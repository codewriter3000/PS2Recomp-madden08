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

// Function: sub_00417E28
// Address: 0x417e28 - 0x418378
void sub_00417E28_0x417e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00417E28_0x417e28");
#endif

    switch (ctx->pc) {
        case 0x417e28u: goto label_417e28;
        case 0x417e2cu: goto label_417e2c;
        case 0x417e30u: goto label_417e30;
        case 0x417e34u: goto label_417e34;
        case 0x417e38u: goto label_417e38;
        case 0x417e3cu: goto label_417e3c;
        case 0x417e40u: goto label_417e40;
        case 0x417e44u: goto label_417e44;
        case 0x417e48u: goto label_417e48;
        case 0x417e4cu: goto label_417e4c;
        case 0x417e50u: goto label_417e50;
        case 0x417e54u: goto label_417e54;
        case 0x417e58u: goto label_417e58;
        case 0x417e5cu: goto label_417e5c;
        case 0x417e60u: goto label_417e60;
        case 0x417e64u: goto label_417e64;
        case 0x417e68u: goto label_417e68;
        case 0x417e6cu: goto label_417e6c;
        case 0x417e70u: goto label_417e70;
        case 0x417e74u: goto label_417e74;
        case 0x417e78u: goto label_417e78;
        case 0x417e7cu: goto label_417e7c;
        case 0x417e80u: goto label_417e80;
        case 0x417e84u: goto label_417e84;
        case 0x417e88u: goto label_417e88;
        case 0x417e8cu: goto label_417e8c;
        case 0x417e90u: goto label_417e90;
        case 0x417e94u: goto label_417e94;
        case 0x417e98u: goto label_417e98;
        case 0x417e9cu: goto label_417e9c;
        case 0x417ea0u: goto label_417ea0;
        case 0x417ea4u: goto label_417ea4;
        case 0x417ea8u: goto label_417ea8;
        case 0x417eacu: goto label_417eac;
        case 0x417eb0u: goto label_417eb0;
        case 0x417eb4u: goto label_417eb4;
        case 0x417eb8u: goto label_417eb8;
        case 0x417ebcu: goto label_417ebc;
        case 0x417ec0u: goto label_417ec0;
        case 0x417ec4u: goto label_417ec4;
        case 0x417ec8u: goto label_417ec8;
        case 0x417eccu: goto label_417ecc;
        case 0x417ed0u: goto label_417ed0;
        case 0x417ed4u: goto label_417ed4;
        case 0x417ed8u: goto label_417ed8;
        case 0x417edcu: goto label_417edc;
        case 0x417ee0u: goto label_417ee0;
        case 0x417ee4u: goto label_417ee4;
        case 0x417ee8u: goto label_417ee8;
        case 0x417eecu: goto label_417eec;
        case 0x417ef0u: goto label_417ef0;
        case 0x417ef4u: goto label_417ef4;
        case 0x417ef8u: goto label_417ef8;
        case 0x417efcu: goto label_417efc;
        case 0x417f00u: goto label_417f00;
        case 0x417f04u: goto label_417f04;
        case 0x417f08u: goto label_417f08;
        case 0x417f0cu: goto label_417f0c;
        case 0x417f10u: goto label_417f10;
        case 0x417f14u: goto label_417f14;
        case 0x417f18u: goto label_417f18;
        case 0x417f1cu: goto label_417f1c;
        case 0x417f20u: goto label_417f20;
        case 0x417f24u: goto label_417f24;
        case 0x417f28u: goto label_417f28;
        case 0x417f2cu: goto label_417f2c;
        case 0x417f30u: goto label_417f30;
        case 0x417f34u: goto label_417f34;
        case 0x417f38u: goto label_417f38;
        case 0x417f3cu: goto label_417f3c;
        case 0x417f40u: goto label_417f40;
        case 0x417f44u: goto label_417f44;
        case 0x417f48u: goto label_417f48;
        case 0x417f4cu: goto label_417f4c;
        case 0x417f50u: goto label_417f50;
        case 0x417f54u: goto label_417f54;
        case 0x417f58u: goto label_417f58;
        case 0x417f5cu: goto label_417f5c;
        case 0x417f60u: goto label_417f60;
        case 0x417f64u: goto label_417f64;
        case 0x417f68u: goto label_417f68;
        case 0x417f6cu: goto label_417f6c;
        case 0x417f70u: goto label_417f70;
        case 0x417f74u: goto label_417f74;
        case 0x417f78u: goto label_417f78;
        case 0x417f7cu: goto label_417f7c;
        case 0x417f80u: goto label_417f80;
        case 0x417f84u: goto label_417f84;
        case 0x417f88u: goto label_417f88;
        case 0x417f8cu: goto label_417f8c;
        case 0x417f90u: goto label_417f90;
        case 0x417f94u: goto label_417f94;
        case 0x417f98u: goto label_417f98;
        case 0x417f9cu: goto label_417f9c;
        case 0x417fa0u: goto label_417fa0;
        case 0x417fa4u: goto label_417fa4;
        case 0x417fa8u: goto label_417fa8;
        case 0x417facu: goto label_417fac;
        case 0x417fb0u: goto label_417fb0;
        case 0x417fb4u: goto label_417fb4;
        case 0x417fb8u: goto label_417fb8;
        case 0x417fbcu: goto label_417fbc;
        case 0x417fc0u: goto label_417fc0;
        case 0x417fc4u: goto label_417fc4;
        case 0x417fc8u: goto label_417fc8;
        case 0x417fccu: goto label_417fcc;
        case 0x417fd0u: goto label_417fd0;
        case 0x417fd4u: goto label_417fd4;
        case 0x417fd8u: goto label_417fd8;
        case 0x417fdcu: goto label_417fdc;
        case 0x417fe0u: goto label_417fe0;
        case 0x417fe4u: goto label_417fe4;
        case 0x417fe8u: goto label_417fe8;
        case 0x417fecu: goto label_417fec;
        case 0x417ff0u: goto label_417ff0;
        case 0x417ff4u: goto label_417ff4;
        case 0x417ff8u: goto label_417ff8;
        case 0x417ffcu: goto label_417ffc;
        case 0x418000u: goto label_418000;
        case 0x418004u: goto label_418004;
        case 0x418008u: goto label_418008;
        case 0x41800cu: goto label_41800c;
        case 0x418010u: goto label_418010;
        case 0x418014u: goto label_418014;
        case 0x418018u: goto label_418018;
        case 0x41801cu: goto label_41801c;
        case 0x418020u: goto label_418020;
        case 0x418024u: goto label_418024;
        case 0x418028u: goto label_418028;
        case 0x41802cu: goto label_41802c;
        case 0x418030u: goto label_418030;
        case 0x418034u: goto label_418034;
        case 0x418038u: goto label_418038;
        case 0x41803cu: goto label_41803c;
        case 0x418040u: goto label_418040;
        case 0x418044u: goto label_418044;
        case 0x418048u: goto label_418048;
        case 0x41804cu: goto label_41804c;
        case 0x418050u: goto label_418050;
        case 0x418054u: goto label_418054;
        case 0x418058u: goto label_418058;
        case 0x41805cu: goto label_41805c;
        case 0x418060u: goto label_418060;
        case 0x418064u: goto label_418064;
        case 0x418068u: goto label_418068;
        case 0x41806cu: goto label_41806c;
        case 0x418070u: goto label_418070;
        case 0x418074u: goto label_418074;
        case 0x418078u: goto label_418078;
        case 0x41807cu: goto label_41807c;
        case 0x418080u: goto label_418080;
        case 0x418084u: goto label_418084;
        case 0x418088u: goto label_418088;
        case 0x41808cu: goto label_41808c;
        case 0x418090u: goto label_418090;
        case 0x418094u: goto label_418094;
        case 0x418098u: goto label_418098;
        case 0x41809cu: goto label_41809c;
        case 0x4180a0u: goto label_4180a0;
        case 0x4180a4u: goto label_4180a4;
        case 0x4180a8u: goto label_4180a8;
        case 0x4180acu: goto label_4180ac;
        case 0x4180b0u: goto label_4180b0;
        case 0x4180b4u: goto label_4180b4;
        case 0x4180b8u: goto label_4180b8;
        case 0x4180bcu: goto label_4180bc;
        case 0x4180c0u: goto label_4180c0;
        case 0x4180c4u: goto label_4180c4;
        case 0x4180c8u: goto label_4180c8;
        case 0x4180ccu: goto label_4180cc;
        case 0x4180d0u: goto label_4180d0;
        case 0x4180d4u: goto label_4180d4;
        case 0x4180d8u: goto label_4180d8;
        case 0x4180dcu: goto label_4180dc;
        case 0x4180e0u: goto label_4180e0;
        case 0x4180e4u: goto label_4180e4;
        case 0x4180e8u: goto label_4180e8;
        case 0x4180ecu: goto label_4180ec;
        case 0x4180f0u: goto label_4180f0;
        case 0x4180f4u: goto label_4180f4;
        case 0x4180f8u: goto label_4180f8;
        case 0x4180fcu: goto label_4180fc;
        case 0x418100u: goto label_418100;
        case 0x418104u: goto label_418104;
        case 0x418108u: goto label_418108;
        case 0x41810cu: goto label_41810c;
        case 0x418110u: goto label_418110;
        case 0x418114u: goto label_418114;
        case 0x418118u: goto label_418118;
        case 0x41811cu: goto label_41811c;
        case 0x418120u: goto label_418120;
        case 0x418124u: goto label_418124;
        case 0x418128u: goto label_418128;
        case 0x41812cu: goto label_41812c;
        case 0x418130u: goto label_418130;
        case 0x418134u: goto label_418134;
        case 0x418138u: goto label_418138;
        case 0x41813cu: goto label_41813c;
        case 0x418140u: goto label_418140;
        case 0x418144u: goto label_418144;
        case 0x418148u: goto label_418148;
        case 0x41814cu: goto label_41814c;
        case 0x418150u: goto label_418150;
        case 0x418154u: goto label_418154;
        case 0x418158u: goto label_418158;
        case 0x41815cu: goto label_41815c;
        case 0x418160u: goto label_418160;
        case 0x418164u: goto label_418164;
        case 0x418168u: goto label_418168;
        case 0x41816cu: goto label_41816c;
        case 0x418170u: goto label_418170;
        case 0x418174u: goto label_418174;
        case 0x418178u: goto label_418178;
        case 0x41817cu: goto label_41817c;
        case 0x418180u: goto label_418180;
        case 0x418184u: goto label_418184;
        case 0x418188u: goto label_418188;
        case 0x41818cu: goto label_41818c;
        case 0x418190u: goto label_418190;
        case 0x418194u: goto label_418194;
        case 0x418198u: goto label_418198;
        case 0x41819cu: goto label_41819c;
        case 0x4181a0u: goto label_4181a0;
        case 0x4181a4u: goto label_4181a4;
        case 0x4181a8u: goto label_4181a8;
        case 0x4181acu: goto label_4181ac;
        case 0x4181b0u: goto label_4181b0;
        case 0x4181b4u: goto label_4181b4;
        case 0x4181b8u: goto label_4181b8;
        case 0x4181bcu: goto label_4181bc;
        case 0x4181c0u: goto label_4181c0;
        case 0x4181c4u: goto label_4181c4;
        case 0x4181c8u: goto label_4181c8;
        case 0x4181ccu: goto label_4181cc;
        case 0x4181d0u: goto label_4181d0;
        case 0x4181d4u: goto label_4181d4;
        case 0x4181d8u: goto label_4181d8;
        case 0x4181dcu: goto label_4181dc;
        case 0x4181e0u: goto label_4181e0;
        case 0x4181e4u: goto label_4181e4;
        case 0x4181e8u: goto label_4181e8;
        case 0x4181ecu: goto label_4181ec;
        case 0x4181f0u: goto label_4181f0;
        case 0x4181f4u: goto label_4181f4;
        case 0x4181f8u: goto label_4181f8;
        case 0x4181fcu: goto label_4181fc;
        case 0x418200u: goto label_418200;
        case 0x418204u: goto label_418204;
        case 0x418208u: goto label_418208;
        case 0x41820cu: goto label_41820c;
        case 0x418210u: goto label_418210;
        case 0x418214u: goto label_418214;
        case 0x418218u: goto label_418218;
        case 0x41821cu: goto label_41821c;
        case 0x418220u: goto label_418220;
        case 0x418224u: goto label_418224;
        case 0x418228u: goto label_418228;
        case 0x41822cu: goto label_41822c;
        case 0x418230u: goto label_418230;
        case 0x418234u: goto label_418234;
        case 0x418238u: goto label_418238;
        case 0x41823cu: goto label_41823c;
        case 0x418240u: goto label_418240;
        case 0x418244u: goto label_418244;
        case 0x418248u: goto label_418248;
        case 0x41824cu: goto label_41824c;
        case 0x418250u: goto label_418250;
        case 0x418254u: goto label_418254;
        case 0x418258u: goto label_418258;
        case 0x41825cu: goto label_41825c;
        case 0x418260u: goto label_418260;
        case 0x418264u: goto label_418264;
        case 0x418268u: goto label_418268;
        case 0x41826cu: goto label_41826c;
        case 0x418270u: goto label_418270;
        case 0x418274u: goto label_418274;
        case 0x418278u: goto label_418278;
        case 0x41827cu: goto label_41827c;
        case 0x418280u: goto label_418280;
        case 0x418284u: goto label_418284;
        case 0x418288u: goto label_418288;
        case 0x41828cu: goto label_41828c;
        case 0x418290u: goto label_418290;
        case 0x418294u: goto label_418294;
        case 0x418298u: goto label_418298;
        case 0x41829cu: goto label_41829c;
        case 0x4182a0u: goto label_4182a0;
        case 0x4182a4u: goto label_4182a4;
        case 0x4182a8u: goto label_4182a8;
        case 0x4182acu: goto label_4182ac;
        case 0x4182b0u: goto label_4182b0;
        case 0x4182b4u: goto label_4182b4;
        case 0x4182b8u: goto label_4182b8;
        case 0x4182bcu: goto label_4182bc;
        case 0x4182c0u: goto label_4182c0;
        case 0x4182c4u: goto label_4182c4;
        case 0x4182c8u: goto label_4182c8;
        case 0x4182ccu: goto label_4182cc;
        case 0x4182d0u: goto label_4182d0;
        case 0x4182d4u: goto label_4182d4;
        case 0x4182d8u: goto label_4182d8;
        case 0x4182dcu: goto label_4182dc;
        case 0x4182e0u: goto label_4182e0;
        case 0x4182e4u: goto label_4182e4;
        case 0x4182e8u: goto label_4182e8;
        case 0x4182ecu: goto label_4182ec;
        case 0x4182f0u: goto label_4182f0;
        case 0x4182f4u: goto label_4182f4;
        case 0x4182f8u: goto label_4182f8;
        case 0x4182fcu: goto label_4182fc;
        case 0x418300u: goto label_418300;
        case 0x418304u: goto label_418304;
        case 0x418308u: goto label_418308;
        case 0x41830cu: goto label_41830c;
        case 0x418310u: goto label_418310;
        case 0x418314u: goto label_418314;
        case 0x418318u: goto label_418318;
        case 0x41831cu: goto label_41831c;
        case 0x418320u: goto label_418320;
        case 0x418324u: goto label_418324;
        case 0x418328u: goto label_418328;
        case 0x41832cu: goto label_41832c;
        case 0x418330u: goto label_418330;
        case 0x418334u: goto label_418334;
        case 0x418338u: goto label_418338;
        case 0x41833cu: goto label_41833c;
        case 0x418340u: goto label_418340;
        case 0x418344u: goto label_418344;
        case 0x418348u: goto label_418348;
        case 0x41834cu: goto label_41834c;
        case 0x418350u: goto label_418350;
        case 0x418354u: goto label_418354;
        case 0x418358u: goto label_418358;
        case 0x41835cu: goto label_41835c;
        case 0x418360u: goto label_418360;
        case 0x418364u: goto label_418364;
        case 0x418368u: goto label_418368;
        case 0x41836cu: goto label_41836c;
        case 0x418370u: goto label_418370;
        case 0x418374u: goto label_418374;
        default: break;
    }

    ctx->pc = 0x417e28u;

label_417e28:
    // 0x417e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x417e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_417e2c:
    // 0x417e2c: 0x10000004  b           . + 4 + (0x4 << 2)
label_417e30:
    if (ctx->pc == 0x417E30u) {
        ctx->pc = 0x417E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417E2Cu;
        // 0x417e30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417E34u;
        goto label_417e34;
    }
    ctx->pc = 0x417E2Cu;
    {
        const bool branch_taken_0x417e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x417E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417E2Cu;
        // 0x417e30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417e2c) {
            ctx->pc = 0x417E40u;
            goto label_417e40;
        }
    }
    ctx->pc = 0x417E34u;
label_417e34:
    // 0x417e34: 0x0  nop
    ctx->pc = 0x417e34u;
    // NOP
label_417e38:
    // 0x417e38: 0xc19f6c4  jal         func_67DB10
label_417e3c:
    if (ctx->pc == 0x417E3Cu) {
        ctx->pc = 0x417E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417E38u;
        // 0x417e3c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417E40u;
        goto label_417e40;
    }
    ctx->pc = 0x417E38u;
    SET_GPR_U32(ctx, 31, 0x417E40u);
    ctx->pc = 0x417E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417E38u;
    // 0x417e3c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x417E38u, 0x417E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417E40u;
label_417e40:
    // 0x417e40: 0xc19f746  jal         func_67DD18
label_417e44:
    if (ctx->pc == 0x417E44u) {
        ctx->pc = 0x417E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417E40u;
        // 0x417e44: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417E48u;
        goto label_417e48;
    }
    ctx->pc = 0x417E40u;
    SET_GPR_U32(ctx, 31, 0x417E48u);
    ctx->pc = 0x417E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417E40u;
    // 0x417e44: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x417E40u, 0x417E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417E48u;
label_417e48:
    // 0x417e48: 0x0  nop
    ctx->pc = 0x417e48u;
    // NOP
label_417e4c:
    // 0x417e4c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_417e50:
    if (ctx->pc == 0x417E50u) {
        ctx->pc = 0x417E54u;
        goto label_417e54;
    }
    ctx->pc = 0x417E4Cu;
    {
        const bool branch_taken_0x417e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x417e4c) {
            ctx->pc = 0x417E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_417e38;
        }
    }
    ctx->pc = 0x417E54u;
label_417e54:
    // 0x417e54: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x417e54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_417e58:
    // 0x417e58: 0xc157072  jal         func_55C1C8
label_417e5c:
    if (ctx->pc == 0x417E5Cu) {
        ctx->pc = 0x417E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417E58u;
        // 0x417e5c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417E60u;
        goto label_417e60;
    }
    ctx->pc = 0x417E58u;
    SET_GPR_U32(ctx, 31, 0x417E60u);
    ctx->pc = 0x417E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417E58u;
    // 0x417e5c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x417E58u, 0x417E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417E60u;
label_417e60:
    // 0x417e60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x417e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_417e64:
    // 0x417e64: 0x3e00008  jr          $ra
label_417e68:
    if (ctx->pc == 0x417E68u) {
        ctx->pc = 0x417E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417E64u;
        // 0x417e68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417E6Cu;
        goto label_417e6c;
    }
    ctx->pc = 0x417E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x417E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417E64u;
        // 0x417e68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x417E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x417E6Cu;
label_417e6c:
    // 0x417e6c: 0x0  nop
    ctx->pc = 0x417e6cu;
    // NOP
label_417e70:
    // 0x417e70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x417e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_417e74:
    // 0x417e74: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x417e74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_417e78:
    // 0x417e78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x417e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_417e7c:
    // 0x417e7c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x417e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_417e80:
    // 0x417e80: 0xc1badfa  jal         func_6EB7E8
label_417e84:
    if (ctx->pc == 0x417E84u) {
        ctx->pc = 0x417E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417E80u;
        // 0x417e84: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x417E88u;
        goto label_417e88;
    }
    ctx->pc = 0x417E80u;
    SET_GPR_U32(ctx, 31, 0x417E88u);
    ctx->pc = 0x417E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417E80u;
    // 0x417e84: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x417E80u, 0x417E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417E88u;
label_417e88:
    // 0x417e88: 0xc16348c  jal         func_58D230
label_417e8c:
    if (ctx->pc == 0x417E8Cu) {
        ctx->pc = 0x417E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417E88u;
        // 0x417e8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417E90u;
        goto label_417e90;
    }
    ctx->pc = 0x417E88u;
    SET_GPR_U32(ctx, 31, 0x417E90u);
    ctx->pc = 0x417E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417E88u;
    // 0x417e8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D230u, 0x417E88u, 0x417E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417E90u;
label_417e90:
    // 0x417e90: 0xc175776  jal         func_5D5DD8
label_417e94:
    if (ctx->pc == 0x417E94u) {
        ctx->pc = 0x417E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417E90u;
        // 0x417e94: 0x24040258  addiu       $a0, $zero, 0x258 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417E98u;
        goto label_417e98;
    }
    ctx->pc = 0x417E90u;
    SET_GPR_U32(ctx, 31, 0x417E98u);
    ctx->pc = 0x417E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417E90u;
    // 0x417e94: 0x24040258  addiu       $a0, $zero, 0x258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DD8u, 0x417E90u, 0x417E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417E98u;
label_417e98:
    // 0x417e98: 0x24050258  addiu       $a1, $zero, 0x258
    ctx->pc = 0x417e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
label_417e9c:
    // 0x417e9c: 0xc17576c  jal         func_5D5DB0
label_417ea0:
    if (ctx->pc == 0x417EA0u) {
        ctx->pc = 0x417EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417E9Cu;
        // 0x417ea0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417EA4u;
        goto label_417ea4;
    }
    ctx->pc = 0x417E9Cu;
    SET_GPR_U32(ctx, 31, 0x417EA4u);
    ctx->pc = 0x417EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417E9Cu;
    // 0x417ea0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x417E9Cu, 0x417EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417EA4u;
label_417ea4:
    // 0x417ea4: 0xc175710  jal         func_5D5C40
label_417ea8:
    if (ctx->pc == 0x417EA8u) {
        ctx->pc = 0x417EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417EA4u;
        // 0x417ea8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417EACu;
        goto label_417eac;
    }
    ctx->pc = 0x417EA4u;
    SET_GPR_U32(ctx, 31, 0x417EACu);
    ctx->pc = 0x417EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417EA4u;
    // 0x417ea8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5C40u, 0x417EA4u, 0x417EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417EACu;
label_417eac:
    // 0x417eac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x417eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_417eb0:
    // 0x417eb0: 0xc17573c  jal         func_5D5CF0
label_417eb4:
    if (ctx->pc == 0x417EB4u) {
        ctx->pc = 0x417EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417EB0u;
        // 0x417eb4: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417EB8u;
        goto label_417eb8;
    }
    ctx->pc = 0x417EB0u;
    SET_GPR_U32(ctx, 31, 0x417EB8u);
    ctx->pc = 0x417EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417EB0u;
    // 0x417eb4: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x417EB0u, 0x417EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417EB8u;
label_417eb8:
    // 0x417eb8: 0xc175e50  jal         func_5D7940
label_417ebc:
    if (ctx->pc == 0x417EBCu) {
        ctx->pc = 0x417EC0u;
        goto label_417ec0;
    }
    ctx->pc = 0x417EB8u;
    SET_GPR_U32(ctx, 31, 0x417EC0u);
    ctx->pc = 0x5D7940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7940u, 0x417EB8u, 0x417EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417EC0u;
label_417ec0:
    // 0x417ec0: 0xc170ddc  jal         func_5C3770
label_417ec4:
    if (ctx->pc == 0x417EC4u) {
        ctx->pc = 0x417EC8u;
        goto label_417ec8;
    }
    ctx->pc = 0x417EC0u;
    SET_GPR_U32(ctx, 31, 0x417EC8u);
    ctx->pc = 0x5C3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3770u, 0x417EC0u, 0x417EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417EC8u;
label_417ec8:
    // 0x417ec8: 0x93820acc  lbu         $v0, 0xACC($gp)
    ctx->pc = 0x417ec8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2764)));
label_417ecc:
    // 0x417ecc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_417ed0:
    if (ctx->pc == 0x417ED0u) {
        ctx->pc = 0x417ED4u;
        goto label_417ed4;
    }
    ctx->pc = 0x417ECCu;
    {
        const bool branch_taken_0x417ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x417ecc) {
            ctx->pc = 0x417EDCu;
            goto label_417edc;
        }
    }
    ctx->pc = 0x417ED4u;
label_417ed4:
    // 0x417ed4: 0xc12538a  jal         func_494E28
label_417ed8:
    if (ctx->pc == 0x417ED8u) {
        ctx->pc = 0x417EDCu;
        goto label_417edc;
    }
    ctx->pc = 0x417ED4u;
    SET_GPR_U32(ctx, 31, 0x417EDCu);
    ctx->pc = 0x494E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494E28u, 0x417ED4u, 0x417EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417EDCu;
label_417edc:
    // 0x417edc: 0xc1660cc  jal         func_598330
label_417ee0:
    if (ctx->pc == 0x417EE0u) {
        ctx->pc = 0x417EE4u;
        goto label_417ee4;
    }
    ctx->pc = 0x417EDCu;
    SET_GPR_U32(ctx, 31, 0x417EE4u);
    ctx->pc = 0x598330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598330u, 0x417EDCu, 0x417EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417EE4u;
label_417ee4:
    // 0x417ee4: 0xc1a005e  jal         func_680178
label_417ee8:
    if (ctx->pc == 0x417EE8u) {
        ctx->pc = 0x417EECu;
        goto label_417eec;
    }
    ctx->pc = 0x417EE4u;
    SET_GPR_U32(ctx, 31, 0x417EECu);
    ctx->pc = 0x680178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680178u, 0x417EE4u, 0x417EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417EECu;
label_417eec:
    // 0x417eec: 0xc1a003a  jal         func_6800E8
label_417ef0:
    if (ctx->pc == 0x417EF0u) {
        ctx->pc = 0x417EF4u;
        goto label_417ef4;
    }
    ctx->pc = 0x417EECu;
    SET_GPR_U32(ctx, 31, 0x417EF4u);
    ctx->pc = 0x6800E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6800E8u, 0x417EECu, 0x417EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417EF4u;
label_417ef4:
    // 0x417ef4: 0xc1a09a4  jal         func_682690
label_417ef8:
    if (ctx->pc == 0x417EF8u) {
        ctx->pc = 0x417EFCu;
        goto label_417efc;
    }
    ctx->pc = 0x417EF4u;
    SET_GPR_U32(ctx, 31, 0x417EFCu);
    ctx->pc = 0x682690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682690u, 0x417EF4u, 0x417EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417EFCu;
label_417efc:
    // 0x417efc: 0xc1a099c  jal         func_682670
label_417f00:
    if (ctx->pc == 0x417F00u) {
        ctx->pc = 0x417F04u;
        goto label_417f04;
    }
    ctx->pc = 0x417EFCu;
    SET_GPR_U32(ctx, 31, 0x417F04u);
    ctx->pc = 0x682670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682670u, 0x417EFCu, 0x417F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417F04u;
label_417f04:
    // 0x417f04: 0xc1bae40  jal         func_6EB900
label_417f08:
    if (ctx->pc == 0x417F08u) {
        ctx->pc = 0x417F0Cu;
        goto label_417f0c;
    }
    ctx->pc = 0x417F04u;
    SET_GPR_U32(ctx, 31, 0x417F0Cu);
    ctx->pc = 0x6EB900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB900u, 0x417F04u, 0x417F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417F0Cu;
label_417f0c:
    // 0x417f0c: 0xc12fe8c  jal         func_4BFA30
label_417f10:
    if (ctx->pc == 0x417F10u) {
        ctx->pc = 0x417F14u;
        goto label_417f14;
    }
    ctx->pc = 0x417F0Cu;
    SET_GPR_U32(ctx, 31, 0x417F14u);
    ctx->pc = 0x4BFA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA30u, 0x417F0Cu, 0x417F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417F14u;
label_417f14:
    // 0x417f14: 0xc1782b0  jal         func_5E0AC0
label_417f18:
    if (ctx->pc == 0x417F18u) {
        ctx->pc = 0x417F1Cu;
        goto label_417f1c;
    }
    ctx->pc = 0x417F14u;
    SET_GPR_U32(ctx, 31, 0x417F1Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x417F14u, 0x417F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417F1Cu;
label_417f1c:
    // 0x417f1c: 0xc105b5a  jal         func_416D68
label_417f20:
    if (ctx->pc == 0x417F20u) {
        ctx->pc = 0x417F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417F1Cu;
        // 0x417f20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417F24u;
        goto label_417f24;
    }
    ctx->pc = 0x417F1Cu;
    SET_GPR_U32(ctx, 31, 0x417F24u);
    ctx->pc = 0x417F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417F1Cu;
    // 0x417f20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x417F1Cu, 0x417F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417F24u;
label_417f24:
    // 0x417f24: 0xc1782b6  jal         func_5E0AD8
label_417f28:
    if (ctx->pc == 0x417F28u) {
        ctx->pc = 0x417F2Cu;
        goto label_417f2c;
    }
    ctx->pc = 0x417F24u;
    SET_GPR_U32(ctx, 31, 0x417F2Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x417F24u, 0x417F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417F2Cu;
label_417f2c:
    // 0x417f2c: 0xc105b5a  jal         func_416D68
label_417f30:
    if (ctx->pc == 0x417F30u) {
        ctx->pc = 0x417F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417F2Cu;
        // 0x417f30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417F34u;
        goto label_417f34;
    }
    ctx->pc = 0x417F2Cu;
    SET_GPR_U32(ctx, 31, 0x417F34u);
    ctx->pc = 0x417F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417F2Cu;
    // 0x417f30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x417F2Cu, 0x417F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417F34u;
label_417f34:
    // 0x417f34: 0xc105b70  jal         func_416DC0
label_417f38:
    if (ctx->pc == 0x417F38u) {
        ctx->pc = 0x417F3Cu;
        goto label_417f3c;
    }
    ctx->pc = 0x417F34u;
    SET_GPR_U32(ctx, 31, 0x417F3Cu);
    ctx->pc = 0x416DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DC0u, 0x417F34u, 0x417F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417F3Cu;
label_417f3c:
    // 0x417f3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x417f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_417f40:
    // 0x417f40: 0xc16496e  jal         func_5925B8
label_417f44:
    if (ctx->pc == 0x417F44u) {
        ctx->pc = 0x417F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417F40u;
        // 0x417f44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417F48u;
        goto label_417f48;
    }
    ctx->pc = 0x417F40u;
    SET_GPR_U32(ctx, 31, 0x417F48u);
    ctx->pc = 0x417F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417F40u;
    // 0x417f44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x417F40u, 0x417F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417F48u;
label_417f48:
    // 0x417f48: 0xc1472da  jal         func_51CB68
label_417f4c:
    if (ctx->pc == 0x417F4Cu) {
        ctx->pc = 0x417F50u;
        goto label_417f50;
    }
    ctx->pc = 0x417F48u;
    SET_GPR_U32(ctx, 31, 0x417F50u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x417F48u, 0x417F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417F50u;
label_417f50:
    // 0x417f50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x417f50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_417f54:
    // 0x417f54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x417f54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_417f58:
    // 0x417f58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x417f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_417f5c:
    // 0x417f5c: 0xc147406  jal         func_51D018
label_417f60:
    if (ctx->pc == 0x417F60u) {
        ctx->pc = 0x417F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417F5Cu;
        // 0x417f60: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417F64u;
        goto label_417f64;
    }
    ctx->pc = 0x417F5Cu;
    SET_GPR_U32(ctx, 31, 0x417F64u);
    ctx->pc = 0x417F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417F5Cu;
    // 0x417f60: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x417F5Cu, 0x417F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417F64u;
label_417f64:
    // 0x417f64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x417f64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_417f68:
    // 0x417f68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x417f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_417f6c:
    // 0x417f6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x417f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_417f70:
    // 0x417f70: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x417f70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_417f74:
    // 0x417f74: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x417f74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_417f78:
    // 0x417f78: 0xc147514  jal         func_51D450
label_417f7c:
    if (ctx->pc == 0x417F7Cu) {
        ctx->pc = 0x417F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417F78u;
        // 0x417f7c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x417F80u;
        goto label_417f80;
    }
    ctx->pc = 0x417F78u;
    SET_GPR_U32(ctx, 31, 0x417F80u);
    ctx->pc = 0x417F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417F78u;
    // 0x417f7c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x417F78u, 0x417F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417F80u;
label_417f80:
    // 0x417f80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x417f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_417f84:
    // 0x417f84: 0xc14755a  jal         func_51D568
label_417f88:
    if (ctx->pc == 0x417F88u) {
        ctx->pc = 0x417F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417F84u;
        // 0x417f88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417F8Cu;
        goto label_417f8c;
    }
    ctx->pc = 0x417F84u;
    SET_GPR_U32(ctx, 31, 0x417F8Cu);
    ctx->pc = 0x417F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417F84u;
    // 0x417f88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x417F84u, 0x417F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417F8Cu;
label_417f8c:
    // 0x417f8c: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x417f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
label_417f90:
    // 0x417f90: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x417f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_417f94:
    // 0x417f94: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x417f94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_417f98:
    // 0x417f98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x417f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_417f9c:
    // 0x417f9c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x417f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_417fa0:
    // 0x417fa0: 0xc148036  jal         func_5200D8
label_417fa4:
    if (ctx->pc == 0x417FA4u) {
        ctx->pc = 0x417FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417FA0u;
        // 0x417fa4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417FA8u;
        goto label_417fa8;
    }
    ctx->pc = 0x417FA0u;
    SET_GPR_U32(ctx, 31, 0x417FA8u);
    ctx->pc = 0x417FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417FA0u;
    // 0x417fa4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x417FA0u, 0x417FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417FA8u;
label_417fa8:
    // 0x417fa8: 0xc1476a0  jal         func_51DA80
label_417fac:
    if (ctx->pc == 0x417FACu) {
        ctx->pc = 0x417FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417FA8u;
        // 0x417fac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417FB0u;
        goto label_417fb0;
    }
    ctx->pc = 0x417FA8u;
    SET_GPR_U32(ctx, 31, 0x417FB0u);
    ctx->pc = 0x417FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417FA8u;
    // 0x417fac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x417FA8u, 0x417FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417FB0u;
label_417fb0:
    // 0x417fb0: 0xc105c3e  jal         func_4170F8
label_417fb4:
    if (ctx->pc == 0x417FB4u) {
        ctx->pc = 0x417FB8u;
        goto label_417fb8;
    }
    ctx->pc = 0x417FB0u;
    SET_GPR_U32(ctx, 31, 0x417FB8u);
    ctx->pc = 0x4170F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4170F8u, 0x417FB0u, 0x417FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417FB8u;
label_417fb8:
    // 0x417fb8: 0xc164bdc  jal         func_592F70
label_417fbc:
    if (ctx->pc == 0x417FBCu) {
        ctx->pc = 0x417FC0u;
        goto label_417fc0;
    }
    ctx->pc = 0x417FB8u;
    SET_GPR_U32(ctx, 31, 0x417FC0u);
    ctx->pc = 0x592F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592F70u, 0x417FB8u, 0x417FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417FC0u;
label_417fc0:
    // 0x417fc0: 0xc14af18  jal         func_52BC60
label_417fc4:
    if (ctx->pc == 0x417FC4u) {
        ctx->pc = 0x417FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417FC0u;
        // 0x417fc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417FC8u;
        goto label_417fc8;
    }
    ctx->pc = 0x417FC0u;
    SET_GPR_U32(ctx, 31, 0x417FC8u);
    ctx->pc = 0x417FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417FC0u;
    // 0x417fc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x417FC0u, 0x417FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417FC8u;
label_417fc8:
    // 0x417fc8: 0xc14af5a  jal         func_52BD68
label_417fcc:
    if (ctx->pc == 0x417FCCu) {
        ctx->pc = 0x417FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417FC8u;
        // 0x417fcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417FD0u;
        goto label_417fd0;
    }
    ctx->pc = 0x417FC8u;
    SET_GPR_U32(ctx, 31, 0x417FD0u);
    ctx->pc = 0x417FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417FC8u;
    // 0x417fcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x417FC8u, 0x417FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417FD0u;
label_417fd0:
    // 0x417fd0: 0xc1472e4  jal         func_51CB90
label_417fd4:
    if (ctx->pc == 0x417FD4u) {
        ctx->pc = 0x417FD8u;
        goto label_417fd8;
    }
    ctx->pc = 0x417FD0u;
    SET_GPR_U32(ctx, 31, 0x417FD8u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x417FD0u, 0x417FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417FD8u;
label_417fd8:
    // 0x417fd8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x417fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_417fdc:
    // 0x417fdc: 0xc14af4e  jal         func_52BD38
label_417fe0:
    if (ctx->pc == 0x417FE0u) {
        ctx->pc = 0x417FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417FDCu;
        // 0x417fe0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417FE4u;
        goto label_417fe4;
    }
    ctx->pc = 0x417FDCu;
    SET_GPR_U32(ctx, 31, 0x417FE4u);
    ctx->pc = 0x417FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417FDCu;
    // 0x417fe0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x417FDCu, 0x417FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417FE4u;
label_417fe4:
    // 0x417fe4: 0xc176d4e  jal         func_5DB538
label_417fe8:
    if (ctx->pc == 0x417FE8u) {
        ctx->pc = 0x417FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417FE4u;
        // 0x417fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x417FECu;
        goto label_417fec;
    }
    ctx->pc = 0x417FE4u;
    SET_GPR_U32(ctx, 31, 0x417FECu);
    ctx->pc = 0x417FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417FE4u;
    // 0x417fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB538u, 0x417FE4u, 0x417FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417FECu;
label_417fec:
    // 0x417fec: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x417fecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
label_417ff0:
    // 0x417ff0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x417ff0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_417ff4:
    // 0x417ff4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x417ff4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_417ff8:
    // 0x417ff8: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x417ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
label_417ffc:
    // 0x417ffc: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x417ffcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_418000:
    // 0x418000: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x418000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
label_418004:
    // 0x418004: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x418004u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_418008:
    // 0x418008: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x418008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
label_41800c:
    // 0x41800c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x41800cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_418010:
    // 0x418010: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x418010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_418014:
    // 0x418014: 0xc105be8  jal         func_416FA0
label_418018:
    if (ctx->pc == 0x418018u) {
        ctx->pc = 0x41801Cu;
        goto label_41801c;
    }
    ctx->pc = 0x418014u;
    SET_GPR_U32(ctx, 31, 0x41801Cu);
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x418014u, 0x41801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41801Cu;
label_41801c:
    // 0x41801c: 0xc123814  jal         func_48E050
label_418020:
    if (ctx->pc == 0x418020u) {
        ctx->pc = 0x418020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41801Cu;
        // 0x418020: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418024u;
        goto label_418024;
    }
    ctx->pc = 0x41801Cu;
    SET_GPR_U32(ctx, 31, 0x418024u);
    ctx->pc = 0x418020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41801Cu;
    // 0x418020: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E050u, 0x41801Cu, 0x418024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418024u;
label_418024:
    // 0x418024: 0xc10f4c0  jal         func_43D300
label_418028:
    if (ctx->pc == 0x418028u) {
        ctx->pc = 0x418028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418024u;
        // 0x418028: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41802Cu;
        goto label_41802c;
    }
    ctx->pc = 0x418024u;
    SET_GPR_U32(ctx, 31, 0x41802Cu);
    ctx->pc = 0x418028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418024u;
    // 0x418028: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D300u, 0x418024u, 0x41802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41802Cu;
label_41802c:
    // 0x41802c: 0xc1050ec  jal         func_4143B0
label_418030:
    if (ctx->pc == 0x418030u) {
        ctx->pc = 0x418034u;
        goto label_418034;
    }
    ctx->pc = 0x41802Cu;
    SET_GPR_U32(ctx, 31, 0x418034u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41802Cu, 0x418034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418034u;
label_418034:
    // 0x418034: 0xc1ba576  jal         func_6E95D8
label_418038:
    if (ctx->pc == 0x418038u) {
        ctx->pc = 0x418038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418034u;
        // 0x418038: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41803Cu;
        goto label_41803c;
    }
    ctx->pc = 0x418034u;
    SET_GPR_U32(ctx, 31, 0x41803Cu);
    ctx->pc = 0x418038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418034u;
    // 0x418038: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x418034u, 0x41803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41803Cu;
label_41803c:
    // 0x41803c: 0xc1a0d20  jal         func_683480
label_418040:
    if (ctx->pc == 0x418040u) {
        ctx->pc = 0x418044u;
        goto label_418044;
    }
    ctx->pc = 0x41803Cu;
    SET_GPR_U32(ctx, 31, 0x418044u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x41803Cu, 0x418044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418044u;
label_418044:
    // 0x418044: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x418044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_418048:
    // 0x418048: 0x1443003e  bne         $v0, $v1, . + 4 + (0x3E << 2)
label_41804c:
    if (ctx->pc == 0x41804Cu) {
        ctx->pc = 0x418050u;
        goto label_418050;
    }
    ctx->pc = 0x418048u;
    {
        const bool branch_taken_0x418048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x418048) {
            ctx->pc = 0x418144u;
            goto label_418144;
        }
    }
    ctx->pc = 0x418050u;
label_418050:
    // 0x418050: 0xc179cb4  jal         func_5E72D0
label_418054:
    if (ctx->pc == 0x418054u) {
        ctx->pc = 0x418058u;
        goto label_418058;
    }
    ctx->pc = 0x418050u;
    SET_GPR_U32(ctx, 31, 0x418058u);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x418050u, 0x418058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418058u;
label_418058:
    // 0x418058: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_41805c:
    if (ctx->pc == 0x41805Cu) {
        ctx->pc = 0x418060u;
        goto label_418060;
    }
    ctx->pc = 0x418058u;
    {
        const bool branch_taken_0x418058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x418058) {
            ctx->pc = 0x418070u;
            goto label_418070;
        }
    }
    ctx->pc = 0x418060u;
label_418060:
    // 0x418060: 0xc179cc0  jal         func_5E7300
label_418064:
    if (ctx->pc == 0x418064u) {
        ctx->pc = 0x418068u;
        goto label_418068;
    }
    ctx->pc = 0x418060u;
    SET_GPR_U32(ctx, 31, 0x418068u);
    ctx->pc = 0x5E7300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7300u, 0x418060u, 0x418068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418068u;
label_418068:
    // 0x418068: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
label_41806c:
    if (ctx->pc == 0x41806Cu) {
        ctx->pc = 0x418070u;
        goto label_418070;
    }
    ctx->pc = 0x418068u;
    {
        const bool branch_taken_0x418068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x418068) {
            ctx->pc = 0x418144u;
            goto label_418144;
        }
    }
    ctx->pc = 0x418070u;
label_418070:
    // 0x418070: 0xc17adf6  jal         func_5EB7D8
label_418074:
    if (ctx->pc == 0x418074u) {
        ctx->pc = 0x418078u;
        goto label_418078;
    }
    ctx->pc = 0x418070u;
    SET_GPR_U32(ctx, 31, 0x418078u);
    ctx->pc = 0x5EB7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB7D8u, 0x418070u, 0x418078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418078u;
label_418078:
    // 0x418078: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x418078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_41807c:
    // 0x41807c: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
label_418080:
    if (ctx->pc == 0x418080u) {
        ctx->pc = 0x418084u;
        goto label_418084;
    }
    ctx->pc = 0x41807Cu;
    {
        const bool branch_taken_0x41807c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x41807c) {
            ctx->pc = 0x4180E8u;
            goto label_4180e8;
        }
    }
    ctx->pc = 0x418084u;
label_418084:
    // 0x418084: 0xc179cc0  jal         func_5E7300
label_418088:
    if (ctx->pc == 0x418088u) {
        ctx->pc = 0x418088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418084u;
        // 0x418088: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41808Cu;
        goto label_41808c;
    }
    ctx->pc = 0x418084u;
    SET_GPR_U32(ctx, 31, 0x41808Cu);
    ctx->pc = 0x418088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418084u;
    // 0x418088: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7300u, 0x418084u, 0x41808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41808Cu;
label_41808c:
    // 0x41808c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_418090:
    if (ctx->pc == 0x418090u) {
        ctx->pc = 0x418094u;
        goto label_418094;
    }
    ctx->pc = 0x41808Cu;
    {
        const bool branch_taken_0x41808c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41808c) {
            ctx->pc = 0x41809Cu;
            goto label_41809c;
        }
    }
    ctx->pc = 0x418094u;
label_418094:
    // 0x418094: 0xc179c2a  jal         func_5E70A8
label_418098:
    if (ctx->pc == 0x418098u) {
        ctx->pc = 0x41809Cu;
        goto label_41809c;
    }
    ctx->pc = 0x418094u;
    SET_GPR_U32(ctx, 31, 0x41809Cu);
    ctx->pc = 0x5E70A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E70A8u, 0x418094u, 0x41809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41809Cu;
label_41809c:
    // 0x41809c: 0xc1c0e72  jal         func_7039C8
label_4180a0:
    if (ctx->pc == 0x4180A0u) {
        ctx->pc = 0x4180A4u;
        goto label_4180a4;
    }
    ctx->pc = 0x41809Cu;
    SET_GPR_U32(ctx, 31, 0x4180A4u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x41809Cu, 0x4180A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4180A4u;
label_4180a4:
    // 0x4180a4: 0xc1ba5f4  jal         func_6E97D0
label_4180a8:
    if (ctx->pc == 0x4180A8u) {
        ctx->pc = 0x4180ACu;
        goto label_4180ac;
    }
    ctx->pc = 0x4180A4u;
    SET_GPR_U32(ctx, 31, 0x4180ACu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4180A4u, 0x4180ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4180ACu;
label_4180ac:
    // 0x4180ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4180acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4180b0:
    // 0x4180b0: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x4180b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_4180b4:
    // 0x4180b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4180b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4180b8:
    // 0x4180b8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x4180b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4180bc:
    // 0x4180bc: 0xc1f9206  jal         func_7E4818
label_4180c0:
    if (ctx->pc == 0x4180C0u) {
        ctx->pc = 0x4180C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4180BCu;
        // 0x4180c0: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4180C4u;
        goto label_4180c4;
    }
    ctx->pc = 0x4180BCu;
    SET_GPR_U32(ctx, 31, 0x4180C4u);
    ctx->pc = 0x4180C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4180BCu;
    // 0x4180c0: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x4180BCu, 0x4180C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4180C4u;
label_4180c4:
    // 0x4180c4: 0xc1ba5f4  jal         func_6E97D0
label_4180c8:
    if (ctx->pc == 0x4180C8u) {
        ctx->pc = 0x4180CCu;
        goto label_4180cc;
    }
    ctx->pc = 0x4180C4u;
    SET_GPR_U32(ctx, 31, 0x4180CCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4180C4u, 0x4180CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4180CCu;
label_4180cc:
    // 0x4180cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4180ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4180d0:
    // 0x4180d0: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x4180d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_4180d4:
    // 0x4180d4: 0xc1f93bc  jal         func_7E4EF0
label_4180d8:
    if (ctx->pc == 0x4180D8u) {
        ctx->pc = 0x4180D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4180D4u;
        // 0x4180d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4180DCu;
        goto label_4180dc;
    }
    ctx->pc = 0x4180D4u;
    SET_GPR_U32(ctx, 31, 0x4180DCu);
    ctx->pc = 0x4180D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4180D4u;
    // 0x4180d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x4180D4u, 0x4180DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4180DCu;
label_4180dc:
    // 0x4180dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4180dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4180e0:
    // 0x4180e0: 0x10000018  b           . + 4 + (0x18 << 2)
label_4180e4:
    if (ctx->pc == 0x4180E4u) {
        ctx->pc = 0x4180E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4180E0u;
        // 0x4180e4: 0xa3820acd  sb          $v0, 0xACD($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 2765), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4180E8u;
        goto label_4180e8;
    }
    ctx->pc = 0x4180E0u;
    {
        const bool branch_taken_0x4180e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4180E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4180E0u;
        // 0x4180e4: 0xa3820acd  sb          $v0, 0xACD($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 2765), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4180e0) {
            ctx->pc = 0x418144u;
            goto label_418144;
        }
    }
    ctx->pc = 0x4180E8u;
label_4180e8:
    // 0x4180e8: 0xc17adf6  jal         func_5EB7D8
label_4180ec:
    if (ctx->pc == 0x4180ECu) {
        ctx->pc = 0x4180F0u;
        goto label_4180f0;
    }
    ctx->pc = 0x4180E8u;
    SET_GPR_U32(ctx, 31, 0x4180F0u);
    ctx->pc = 0x5EB7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB7D8u, 0x4180E8u, 0x4180F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4180F0u;
label_4180f0:
    // 0x4180f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4180f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4180f4:
    // 0x4180f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4180f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4180f8:
    // 0x4180f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4180f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4180fc:
    // 0x4180fc: 0xc179bce  jal         func_5E6F38
label_418100:
    if (ctx->pc == 0x418100u) {
        ctx->pc = 0x418100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4180FCu;
        // 0x418100: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418104u;
        goto label_418104;
    }
    ctx->pc = 0x4180FCu;
    SET_GPR_U32(ctx, 31, 0x418104u);
    ctx->pc = 0x418100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4180FCu;
    // 0x418100: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6F38u, 0x4180FCu, 0x418104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418104u;
label_418104:
    // 0x418104: 0xc1c0e72  jal         func_7039C8
label_418108:
    if (ctx->pc == 0x418108u) {
        ctx->pc = 0x41810Cu;
        goto label_41810c;
    }
    ctx->pc = 0x418104u;
    SET_GPR_U32(ctx, 31, 0x41810Cu);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x418104u, 0x41810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41810Cu;
label_41810c:
    // 0x41810c: 0xc1ba5f4  jal         func_6E97D0
label_418110:
    if (ctx->pc == 0x418110u) {
        ctx->pc = 0x418114u;
        goto label_418114;
    }
    ctx->pc = 0x41810Cu;
    SET_GPR_U32(ctx, 31, 0x418114u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41810Cu, 0x418114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418114u;
label_418114:
    // 0x418114: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x418114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_418118:
    // 0x418118: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x418118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_41811c:
    // 0x41811c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x41811cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_418120:
    // 0x418120: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x418120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_418124:
    // 0x418124: 0xc1f9206  jal         func_7E4818
label_418128:
    if (ctx->pc == 0x418128u) {
        ctx->pc = 0x418128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418124u;
        // 0x418128: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41812Cu;
        goto label_41812c;
    }
    ctx->pc = 0x418124u;
    SET_GPR_U32(ctx, 31, 0x41812Cu);
    ctx->pc = 0x418128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418124u;
    // 0x418128: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x418124u, 0x41812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41812Cu;
label_41812c:
    // 0x41812c: 0xc1ba5f4  jal         func_6E97D0
label_418130:
    if (ctx->pc == 0x418130u) {
        ctx->pc = 0x418134u;
        goto label_418134;
    }
    ctx->pc = 0x41812Cu;
    SET_GPR_U32(ctx, 31, 0x418134u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41812Cu, 0x418134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418134u;
label_418134:
    // 0x418134: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x418134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_418138:
    // 0x418138: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x418138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_41813c:
    // 0x41813c: 0xc1f93bc  jal         func_7E4EF0
label_418140:
    if (ctx->pc == 0x418140u) {
        ctx->pc = 0x418140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41813Cu;
        // 0x418140: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418144u;
        goto label_418144;
    }
    ctx->pc = 0x41813Cu;
    SET_GPR_U32(ctx, 31, 0x418144u);
    ctx->pc = 0x418140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41813Cu;
    // 0x418140: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x41813Cu, 0x418144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418144u;
label_418144:
    // 0x418144: 0xc19e43a  jal         func_6790E8
label_418148:
    if (ctx->pc == 0x418148u) {
        ctx->pc = 0x41814Cu;
        goto label_41814c;
    }
    ctx->pc = 0x418144u;
    SET_GPR_U32(ctx, 31, 0x41814Cu);
    ctx->pc = 0x6790E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6790E8u, 0x418144u, 0x41814Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41814Cu;
label_41814c:
    // 0x41814c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_418150:
    if (ctx->pc == 0x418150u) {
        ctx->pc = 0x418150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41814Cu;
        // 0x418150: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418154u;
        goto label_418154;
    }
    ctx->pc = 0x41814Cu;
    {
        const bool branch_taken_0x41814c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x418150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41814Cu;
        // 0x418150: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41814c) {
            ctx->pc = 0x418194u;
            goto label_418194;
        }
    }
    ctx->pc = 0x418154u;
label_418154:
    // 0x418154: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x418154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_418158:
    // 0x418158: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x418158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
label_41815c:
    // 0x41815c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41815cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_418160:
    // 0x418160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x418160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_418164:
    // 0x418164: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x418164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_418168:
    // 0x418168: 0xc19e3ba  jal         func_678EE8
label_41816c:
    if (ctx->pc == 0x41816Cu) {
        ctx->pc = 0x41816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418168u;
        // 0x41816c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418170u;
        goto label_418170;
    }
    ctx->pc = 0x418168u;
    SET_GPR_U32(ctx, 31, 0x418170u);
    ctx->pc = 0x41816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418168u;
    // 0x41816c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678EE8u, 0x418168u, 0x418170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418170u;
label_418170:
    // 0x418170: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x418170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_418174:
    // 0x418174: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x418174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_418178:
    // 0x418178: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x418178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_41817c:
    // 0x41817c: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x41817cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_418180:
    // 0x418180: 0xc19e3ec  jal         func_678FB0
label_418184:
    if (ctx->pc == 0x418184u) {
        ctx->pc = 0x418184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418180u;
        // 0x418184: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418188u;
        goto label_418188;
    }
    ctx->pc = 0x418180u;
    SET_GPR_U32(ctx, 31, 0x418188u);
    ctx->pc = 0x418184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418180u;
    // 0x418184: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678FB0u, 0x418180u, 0x418188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418188u;
label_418188:
    // 0x418188: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x418188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_41818c:
    // 0x41818c: 0xc1b9b94  jal         func_6E6E50
label_418190:
    if (ctx->pc == 0x418190u) {
        ctx->pc = 0x418190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41818Cu;
        // 0x418190: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418194u;
        goto label_418194;
    }
    ctx->pc = 0x41818Cu;
    SET_GPR_U32(ctx, 31, 0x418194u);
    ctx->pc = 0x418190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41818Cu;
    // 0x418190: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6E50u, 0x41818Cu, 0x418194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418194u;
label_418194:
    // 0x418194: 0x8f820ac8  lw          $v0, 0xAC8($gp)
    ctx->pc = 0x418194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2760)));
label_418198:
    // 0x418198: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_41819c:
    if (ctx->pc == 0x41819Cu) {
        ctx->pc = 0x41819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418198u;
        // 0x41819c: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4181A0u;
        goto label_4181a0;
    }
    ctx->pc = 0x418198u;
    {
        const bool branch_taken_0x418198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418198u;
        // 0x41819c: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418198) {
            ctx->pc = 0x4181ACu;
            goto label_4181ac;
        }
    }
    ctx->pc = 0x4181A0u;
label_4181a0:
    // 0x4181a0: 0x8f820abc  lw          $v0, 0xABC($gp)
    ctx->pc = 0x4181a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2748)));
label_4181a4:
    // 0x4181a4: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_4181a8:
    if (ctx->pc == 0x4181A8u) {
        ctx->pc = 0x4181A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4181A4u;
        // 0x4181a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4181ACu;
        goto label_4181ac;
    }
    ctx->pc = 0x4181A4u;
    {
        const bool branch_taken_0x4181a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4181A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4181A4u;
        // 0x4181a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4181a4) {
            ctx->pc = 0x41822Cu;
            goto label_41822c;
        }
    }
    ctx->pc = 0x4181ACu;
label_4181ac:
    // 0x4181ac: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_4181b0:
    if (ctx->pc == 0x4181B0u) {
        ctx->pc = 0x4181B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4181ACu;
        // 0x4181b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4181B4u;
        goto label_4181b4;
    }
    ctx->pc = 0x4181ACu;
    {
        const bool branch_taken_0x4181ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4181B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4181ACu;
        // 0x4181b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4181ac) {
            ctx->pc = 0x4181BCu;
            goto label_4181bc;
        }
    }
    ctx->pc = 0x4181B4u;
label_4181b4:
    // 0x4181b4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x4181b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_4181b8:
    // 0x4181b8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4181b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4181bc:
    // 0x4181bc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_4181c0:
    if (ctx->pc == 0x4181C0u) {
        ctx->pc = 0x4181C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4181BCu;
        // 0x4181c0: 0x8f850ac8  lw          $a1, 0xAC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2760)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4181C4u;
        goto label_4181c4;
    }
    ctx->pc = 0x4181BCu;
    {
        const bool branch_taken_0x4181bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4181C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4181BCu;
        // 0x4181c0: 0x8f850ac8  lw          $a1, 0xAC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4181bc) {
            ctx->pc = 0x4181E8u;
            goto label_4181e8;
        }
    }
    ctx->pc = 0x4181C4u;
label_4181c4:
    // 0x4181c4: 0xc19f9ac  jal         func_67E6B0
label_4181c8:
    if (ctx->pc == 0x4181C8u) {
        ctx->pc = 0x4181C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4181C4u;
        // 0x4181c8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4181CCu;
        goto label_4181cc;
    }
    ctx->pc = 0x4181C4u;
    SET_GPR_U32(ctx, 31, 0x4181CCu);
    ctx->pc = 0x4181C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4181C4u;
    // 0x4181c8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x4181C4u, 0x4181CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4181CCu;
label_4181cc:
    // 0x4181cc: 0xc1050ec  jal         func_4143B0
label_4181d0:
    if (ctx->pc == 0x4181D0u) {
        ctx->pc = 0x4181D4u;
        goto label_4181d4;
    }
    ctx->pc = 0x4181CCu;
    SET_GPR_U32(ctx, 31, 0x4181D4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4181CCu, 0x4181D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4181D4u;
label_4181d4:
    // 0x4181d4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4181d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_4181d8:
    // 0x4181d8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x4181d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_4181dc:
    // 0x4181dc: 0xc19f990  jal         func_67E640
label_4181e0:
    if (ctx->pc == 0x4181E0u) {
        ctx->pc = 0x4181E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4181DCu;
        // 0x4181e0: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4181E4u;
        goto label_4181e4;
    }
    ctx->pc = 0x4181DCu;
    SET_GPR_U32(ctx, 31, 0x4181E4u);
    ctx->pc = 0x4181E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4181DCu;
    // 0x4181e0: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x4181DCu, 0x4181E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4181E4u;
label_4181e4:
    // 0x4181e4: 0x8f850ac8  lw          $a1, 0xAC8($gp)
    ctx->pc = 0x4181e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2760)));
label_4181e8:
    // 0x4181e8: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_4181ec:
    if (ctx->pc == 0x4181ECu) {
        ctx->pc = 0x4181ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4181E8u;
        // 0x4181ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4181F0u;
        goto label_4181f0;
    }
    ctx->pc = 0x4181E8u;
    {
        const bool branch_taken_0x4181e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4181ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4181E8u;
        // 0x4181ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4181e8) {
            ctx->pc = 0x418214u;
            goto label_418214;
        }
    }
    ctx->pc = 0x4181F0u;
label_4181f0:
    // 0x4181f0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x4181f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4181f4:
    // 0x4181f4: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x4181f4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
label_4181f8:
    // 0x4181f8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4181f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_4181fc:
    // 0x4181fc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x4181fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_418200:
    // 0x418200: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x418200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_418204:
    // 0x418204: 0x40f809  jalr        $v0
label_418208:
    if (ctx->pc == 0x418208u) {
        ctx->pc = 0x418208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418204u;
        // 0x418208: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41820Cu;
        goto label_41820c;
    }
    ctx->pc = 0x418204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x41820Cu);
        ctx->pc = 0x418208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418204u;
        // 0x418208: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418204u, 0x41820Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x41820Cu;
label_41820c:
    // 0x41820c: 0x10000007  b           . + 4 + (0x7 << 2)
label_418210:
    if (ctx->pc == 0x418210u) {
        ctx->pc = 0x418210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41820Cu;
        // 0x418210: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418214u;
        goto label_418214;
    }
    ctx->pc = 0x41820Cu;
    {
        const bool branch_taken_0x41820c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41820Cu;
        // 0x418210: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41820c) {
            ctx->pc = 0x41822Cu;
            goto label_41822c;
        }
    }
    ctx->pc = 0x418214u;
label_418214:
    // 0x418214: 0x8f820abc  lw          $v0, 0xABC($gp)
    ctx->pc = 0x418214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2748)));
label_418218:
    // 0x418218: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_41821c:
    if (ctx->pc == 0x41821Cu) {
        ctx->pc = 0x41821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418218u;
        // 0x41821c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418220u;
        goto label_418220;
    }
    ctx->pc = 0x418218u;
    {
        const bool branch_taken_0x418218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418218u;
        // 0x41821c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418218) {
            ctx->pc = 0x41822Cu;
            goto label_41822c;
        }
    }
    ctx->pc = 0x418220u;
label_418220:
    // 0x418220: 0x40f809  jalr        $v0
label_418224:
    if (ctx->pc == 0x418224u) {
        ctx->pc = 0x418224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418220u;
        // 0x418224: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418228u;
        goto label_418228;
    }
    ctx->pc = 0x418220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x418228u);
        ctx->pc = 0x418224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418220u;
        // 0x418224: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418220u, 0x418228u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418228u;
label_418228:
    // 0x418228: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x418228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_41822c:
    // 0x41822c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x41822cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_418230:
    // 0x418230: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x418230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_418234:
    // 0x418234: 0x3e00008  jr          $ra
label_418238:
    if (ctx->pc == 0x418238u) {
        ctx->pc = 0x418238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418234u;
        // 0x418238: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41823Cu;
        goto label_41823c;
    }
    ctx->pc = 0x418234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418234u;
        // 0x418238: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41823Cu;
label_41823c:
    // 0x41823c: 0x0  nop
    ctx->pc = 0x41823cu;
    // NOP
label_418240:
    // 0x418240: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x418240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_418244:
    // 0x418244: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x418244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_418248:
    // 0x418248: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x418248u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_41824c:
    // 0x41824c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41824cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_418250:
    // 0x418250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x418250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_418254:
    // 0x418254: 0xc19f9ac  jal         func_67E6B0
label_418258:
    if (ctx->pc == 0x418258u) {
        ctx->pc = 0x418258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418254u;
        // 0x418258: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x41825Cu;
        goto label_41825c;
    }
    ctx->pc = 0x418254u;
    SET_GPR_U32(ctx, 31, 0x41825Cu);
    ctx->pc = 0x418258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418254u;
    // 0x418258: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x418254u, 0x41825Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41825Cu;
label_41825c:
    // 0x41825c: 0x93820acd  lbu         $v0, 0xACD($gp)
    ctx->pc = 0x41825cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2765)));
label_418260:
    // 0x418260: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_418264:
    if (ctx->pc == 0x418264u) {
        ctx->pc = 0x418268u;
        goto label_418268;
    }
    ctx->pc = 0x418260u;
    {
        const bool branch_taken_0x418260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x418260) {
            ctx->pc = 0x418274u;
            goto label_418274;
        }
    }
    ctx->pc = 0x418268u;
label_418268:
    // 0x418268: 0xc1c0e8a  jal         func_703A28
label_41826c:
    if (ctx->pc == 0x41826Cu) {
        ctx->pc = 0x418270u;
        goto label_418270;
    }
    ctx->pc = 0x418268u;
    SET_GPR_U32(ctx, 31, 0x418270u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x418268u, 0x418270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418270u;
label_418270:
    // 0x418270: 0xa3800acd  sb          $zero, 0xACD($gp)
    ctx->pc = 0x418270u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2765), (uint8_t)GPR_U32(ctx, 0));
label_418274:
    // 0x418274: 0xc1c0a22  jal         func_702888
label_418278:
    if (ctx->pc == 0x418278u) {
        ctx->pc = 0x41827Cu;
        goto label_41827c;
    }
    ctx->pc = 0x418274u;
    SET_GPR_U32(ctx, 31, 0x41827Cu);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x418274u, 0x41827Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41827Cu;
label_41827c:
    // 0x41827c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_418280:
    if (ctx->pc == 0x418280u) {
        ctx->pc = 0x418284u;
        goto label_418284;
    }
    ctx->pc = 0x41827Cu;
    {
        const bool branch_taken_0x41827c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41827c) {
            ctx->pc = 0x418294u;
            goto label_418294;
        }
    }
    ctx->pc = 0x418284u;
label_418284:
    // 0x418284: 0xc1ba580  jal         func_6E9600
label_418288:
    if (ctx->pc == 0x418288u) {
        ctx->pc = 0x41828Cu;
        goto label_41828c;
    }
    ctx->pc = 0x418284u;
    SET_GPR_U32(ctx, 31, 0x41828Cu);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x418284u, 0x41828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41828Cu;
label_41828c:
    // 0x41828c: 0x1000001b  b           . + 4 + (0x1B << 2)
label_418290:
    if (ctx->pc == 0x418290u) {
        ctx->pc = 0x418290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41828Cu;
        // 0x418290: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418294u;
        goto label_418294;
    }
    ctx->pc = 0x41828Cu;
    {
        const bool branch_taken_0x41828c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41828Cu;
        // 0x418290: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41828c) {
            ctx->pc = 0x4182FCu;
            goto label_4182fc;
        }
    }
    ctx->pc = 0x418294u;
label_418294:
    // 0x418294: 0xc14af26  jal         func_52BC98
label_418298:
    if (ctx->pc == 0x418298u) {
        ctx->pc = 0x41829Cu;
        goto label_41829c;
    }
    ctx->pc = 0x418294u;
    SET_GPR_U32(ctx, 31, 0x41829Cu);
    ctx->pc = 0x52BC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC98u, 0x418294u, 0x41829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41829Cu;
label_41829c:
    // 0x41829c: 0xc1476a0  jal         func_51DA80
label_4182a0:
    if (ctx->pc == 0x4182A0u) {
        ctx->pc = 0x4182A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41829Cu;
        // 0x4182a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4182A4u;
        goto label_4182a4;
    }
    ctx->pc = 0x41829Cu;
    SET_GPR_U32(ctx, 31, 0x4182A4u);
    ctx->pc = 0x4182A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41829Cu;
    // 0x4182a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x41829Cu, 0x4182A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4182A4u;
label_4182a4:
    // 0x4182a4: 0xc10f4c0  jal         func_43D300
label_4182a8:
    if (ctx->pc == 0x4182A8u) {
        ctx->pc = 0x4182A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182A4u;
        // 0x4182a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4182ACu;
        goto label_4182ac;
    }
    ctx->pc = 0x4182A4u;
    SET_GPR_U32(ctx, 31, 0x4182ACu);
    ctx->pc = 0x4182A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4182A4u;
    // 0x4182a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D300u, 0x4182A4u, 0x4182ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4182ACu;
label_4182ac:
    // 0x4182ac: 0xc1ba580  jal         func_6E9600
label_4182b0:
    if (ctx->pc == 0x4182B0u) {
        ctx->pc = 0x4182B4u;
        goto label_4182b4;
    }
    ctx->pc = 0x4182ACu;
    SET_GPR_U32(ctx, 31, 0x4182B4u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x4182ACu, 0x4182B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4182B4u;
label_4182b4:
    // 0x4182b4: 0x8f900ac8  lw          $s0, 0xAC8($gp)
    ctx->pc = 0x4182b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2760)));
label_4182b8:
    // 0x4182b8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_4182bc:
    if (ctx->pc == 0x4182BCu) {
        ctx->pc = 0x4182BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182B8u;
        // 0x4182bc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4182C0u;
        goto label_4182c0;
    }
    ctx->pc = 0x4182B8u;
    {
        const bool branch_taken_0x4182b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4182BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182B8u;
        // 0x4182bc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4182b8) {
            ctx->pc = 0x4182DCu;
            goto label_4182dc;
        }
    }
    ctx->pc = 0x4182C0u;
label_4182c0:
    // 0x4182c0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4182c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4182c4:
    // 0x4182c4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4182c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4182c8:
    // 0x4182c8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4182c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4182cc:
    // 0x4182cc: 0x60f809  jalr        $v1
label_4182d0:
    if (ctx->pc == 0x4182D0u) {
        ctx->pc = 0x4182D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182CCu;
        // 0x4182d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4182D4u;
        goto label_4182d4;
    }
    ctx->pc = 0x4182CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4182D4u);
        ctx->pc = 0x4182D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182CCu;
        // 0x4182d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4182CCu, 0x4182D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4182D4u;
label_4182d4:
    // 0x4182d4: 0x10000006  b           . + 4 + (0x6 << 2)
label_4182d8:
    if (ctx->pc == 0x4182D8u) {
        ctx->pc = 0x4182D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182D4u;
        // 0x4182d8: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4182DCu;
        goto label_4182dc;
    }
    ctx->pc = 0x4182D4u;
    {
        const bool branch_taken_0x4182d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4182D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182D4u;
        // 0x4182d8: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4182d4) {
            ctx->pc = 0x4182F0u;
            goto label_4182f0;
        }
    }
    ctx->pc = 0x4182DCu;
label_4182dc:
    // 0x4182dc: 0x8f820ac0  lw          $v0, 0xAC0($gp)
    ctx->pc = 0x4182dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2752)));
label_4182e0:
    // 0x4182e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_4182e4:
    if (ctx->pc == 0x4182E4u) {
        ctx->pc = 0x4182E8u;
        goto label_4182e8;
    }
    ctx->pc = 0x4182E0u;
    {
        const bool branch_taken_0x4182e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4182e0) {
            ctx->pc = 0x4182F0u;
            goto label_4182f0;
        }
    }
    ctx->pc = 0x4182E8u;
label_4182e8:
    // 0x4182e8: 0x40f809  jalr        $v0
label_4182ec:
    if (ctx->pc == 0x4182ECu) {
        ctx->pc = 0x4182ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182E8u;
        // 0x4182ec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4182F0u;
        goto label_4182f0;
    }
    ctx->pc = 0x4182E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4182F0u);
        ctx->pc = 0x4182ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182E8u;
        // 0x4182ec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4182E8u, 0x4182F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4182F0u;
label_4182f0:
    // 0x4182f0: 0xc1bae00  jal         func_6EB800
label_4182f4:
    if (ctx->pc == 0x4182F4u) {
        ctx->pc = 0x4182F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182F0u;
        // 0x4182f4: 0xa3800acc  sb          $zero, 0xACC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 2764), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4182F8u;
        goto label_4182f8;
    }
    ctx->pc = 0x4182F0u;
    SET_GPR_U32(ctx, 31, 0x4182F8u);
    ctx->pc = 0x4182F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4182F0u;
    // 0x4182f4: 0xa3800acc  sb          $zero, 0xACC($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 2764), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x4182F0u, 0x4182F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4182F8u;
label_4182f8:
    // 0x4182f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4182f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4182fc:
    // 0x4182fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4182fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_418300:
    // 0x418300: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x418300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_418304:
    // 0x418304: 0x3e00008  jr          $ra
label_418308:
    if (ctx->pc == 0x418308u) {
        ctx->pc = 0x418308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418304u;
        // 0x418308: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41830Cu;
        goto label_41830c;
    }
    ctx->pc = 0x418304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418304u;
        // 0x418308: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41830Cu;
label_41830c:
    // 0x41830c: 0x0  nop
    ctx->pc = 0x41830cu;
    // NOP
label_418310:
    // 0x418310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x418310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_418314:
    // 0x418314: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x418314u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_418318:
    // 0x418318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x418318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_41831c:
    // 0x41831c: 0xc105bf6  jal         func_416FD8
label_418320:
    if (ctx->pc == 0x418320u) {
        ctx->pc = 0x418320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41831Cu;
        // 0x418320: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418324u;
        goto label_418324;
    }
    ctx->pc = 0x41831Cu;
    SET_GPR_U32(ctx, 31, 0x418324u);
    ctx->pc = 0x418320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41831Cu;
    // 0x418320: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FD8u, 0x41831Cu, 0x418324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418324u;
label_418324:
    // 0x418324: 0xc162cc6  jal         func_58B318
label_418328:
    if (ctx->pc == 0x418328u) {
        ctx->pc = 0x418328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418324u;
        // 0x418328: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41832Cu;
        goto label_41832c;
    }
    ctx->pc = 0x418324u;
    SET_GPR_U32(ctx, 31, 0x41832Cu);
    ctx->pc = 0x418328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418324u;
    // 0x418328: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B318u, 0x418324u, 0x41832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41832Cu;
label_41832c:
    // 0x41832c: 0x8f850ac8  lw          $a1, 0xAC8($gp)
    ctx->pc = 0x41832cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2760)));
label_418330:
    // 0x418330: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_418334:
    if (ctx->pc == 0x418334u) {
        ctx->pc = 0x418334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418330u;
        // 0x418334: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418338u;
        goto label_418338;
    }
    ctx->pc = 0x418330u;
    {
        const bool branch_taken_0x418330 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x418334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418330u;
        // 0x418334: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x418330) {
            ctx->pc = 0x418354u;
            goto label_418354;
        }
    }
    ctx->pc = 0x418338u;
label_418338:
    // 0x418338: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x418338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_41833c:
    // 0x41833c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x41833cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_418340:
    // 0x418340: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x418340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_418344:
    // 0x418344: 0x60f809  jalr        $v1
label_418348:
    if (ctx->pc == 0x418348u) {
        ctx->pc = 0x418348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418344u;
        // 0x418348: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41834Cu;
        goto label_41834c;
    }
    ctx->pc = 0x418344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x41834Cu);
        ctx->pc = 0x418348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418344u;
        // 0x418348: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418344u, 0x41834Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x41834Cu;
label_41834c:
    // 0x41834c: 0x10000007  b           . + 4 + (0x7 << 2)
label_418350:
    if (ctx->pc == 0x418350u) {
        ctx->pc = 0x418350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41834Cu;
        // 0x418350: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418354u;
        goto label_418354;
    }
    ctx->pc = 0x41834Cu;
    {
        const bool branch_taken_0x41834c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41834Cu;
        // 0x418350: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41834c) {
            ctx->pc = 0x41836Cu;
            goto label_41836c;
        }
    }
    ctx->pc = 0x418354u;
label_418354:
    // 0x418354: 0x8f820ac4  lw          $v0, 0xAC4($gp)
    ctx->pc = 0x418354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2756)));
label_418358:
    // 0x418358: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_41835c:
    if (ctx->pc == 0x41835Cu) {
        ctx->pc = 0x41835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418358u;
        // 0x41835c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418360u;
        goto label_418360;
    }
    ctx->pc = 0x418358u;
    {
        const bool branch_taken_0x418358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418358u;
        // 0x41835c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418358) {
            ctx->pc = 0x41836Cu;
            goto label_41836c;
        }
    }
    ctx->pc = 0x418360u;
label_418360:
    // 0x418360: 0x40f809  jalr        $v0
label_418364:
    if (ctx->pc == 0x418364u) {
        ctx->pc = 0x418364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418360u;
        // 0x418364: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418368u;
        goto label_418368;
    }
    ctx->pc = 0x418360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x418368u);
        ctx->pc = 0x418364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418360u;
        // 0x418364: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418360u, 0x418368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418368u;
label_418368:
    // 0x418368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41836c:
    // 0x41836c: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x41836cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_418370:
    // 0x418370: 0x3e00008  jr          $ra
label_418374:
    if (ctx->pc == 0x418374u) {
        ctx->pc = 0x418374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418370u;
        // 0x418374: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418378u;
        goto label_fallthrough_0x418370;
    }
    ctx->pc = 0x418370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418370u;
        // 0x418374: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x418370:
    ctx->pc = 0x418378u;
}
