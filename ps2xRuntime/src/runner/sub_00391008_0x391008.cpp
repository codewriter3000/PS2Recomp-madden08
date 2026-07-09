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

// Function: sub_00391008
// Address: 0x391008 - 0x391260
void sub_00391008_0x391008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00391008_0x391008");
#endif

    switch (ctx->pc) {
        case 0x391008u: goto label_391008;
        case 0x39100cu: goto label_39100c;
        case 0x391010u: goto label_391010;
        case 0x391014u: goto label_391014;
        case 0x391018u: goto label_391018;
        case 0x39101cu: goto label_39101c;
        case 0x391020u: goto label_391020;
        case 0x391024u: goto label_391024;
        case 0x391028u: goto label_391028;
        case 0x39102cu: goto label_39102c;
        case 0x391030u: goto label_391030;
        case 0x391034u: goto label_391034;
        case 0x391038u: goto label_391038;
        case 0x39103cu: goto label_39103c;
        case 0x391040u: goto label_391040;
        case 0x391044u: goto label_391044;
        case 0x391048u: goto label_391048;
        case 0x39104cu: goto label_39104c;
        case 0x391050u: goto label_391050;
        case 0x391054u: goto label_391054;
        case 0x391058u: goto label_391058;
        case 0x39105cu: goto label_39105c;
        case 0x391060u: goto label_391060;
        case 0x391064u: goto label_391064;
        case 0x391068u: goto label_391068;
        case 0x39106cu: goto label_39106c;
        case 0x391070u: goto label_391070;
        case 0x391074u: goto label_391074;
        case 0x391078u: goto label_391078;
        case 0x39107cu: goto label_39107c;
        case 0x391080u: goto label_391080;
        case 0x391084u: goto label_391084;
        case 0x391088u: goto label_391088;
        case 0x39108cu: goto label_39108c;
        case 0x391090u: goto label_391090;
        case 0x391094u: goto label_391094;
        case 0x391098u: goto label_391098;
        case 0x39109cu: goto label_39109c;
        case 0x3910a0u: goto label_3910a0;
        case 0x3910a4u: goto label_3910a4;
        case 0x3910a8u: goto label_3910a8;
        case 0x3910acu: goto label_3910ac;
        case 0x3910b0u: goto label_3910b0;
        case 0x3910b4u: goto label_3910b4;
        case 0x3910b8u: goto label_3910b8;
        case 0x3910bcu: goto label_3910bc;
        case 0x3910c0u: goto label_3910c0;
        case 0x3910c4u: goto label_3910c4;
        case 0x3910c8u: goto label_3910c8;
        case 0x3910ccu: goto label_3910cc;
        case 0x3910d0u: goto label_3910d0;
        case 0x3910d4u: goto label_3910d4;
        case 0x3910d8u: goto label_3910d8;
        case 0x3910dcu: goto label_3910dc;
        case 0x3910e0u: goto label_3910e0;
        case 0x3910e4u: goto label_3910e4;
        case 0x3910e8u: goto label_3910e8;
        case 0x3910ecu: goto label_3910ec;
        case 0x3910f0u: goto label_3910f0;
        case 0x3910f4u: goto label_3910f4;
        case 0x3910f8u: goto label_3910f8;
        case 0x3910fcu: goto label_3910fc;
        case 0x391100u: goto label_391100;
        case 0x391104u: goto label_391104;
        case 0x391108u: goto label_391108;
        case 0x39110cu: goto label_39110c;
        case 0x391110u: goto label_391110;
        case 0x391114u: goto label_391114;
        case 0x391118u: goto label_391118;
        case 0x39111cu: goto label_39111c;
        case 0x391120u: goto label_391120;
        case 0x391124u: goto label_391124;
        case 0x391128u: goto label_391128;
        case 0x39112cu: goto label_39112c;
        case 0x391130u: goto label_391130;
        case 0x391134u: goto label_391134;
        case 0x391138u: goto label_391138;
        case 0x39113cu: goto label_39113c;
        case 0x391140u: goto label_391140;
        case 0x391144u: goto label_391144;
        case 0x391148u: goto label_391148;
        case 0x39114cu: goto label_39114c;
        case 0x391150u: goto label_391150;
        case 0x391154u: goto label_391154;
        case 0x391158u: goto label_391158;
        case 0x39115cu: goto label_39115c;
        case 0x391160u: goto label_391160;
        case 0x391164u: goto label_391164;
        case 0x391168u: goto label_391168;
        case 0x39116cu: goto label_39116c;
        case 0x391170u: goto label_391170;
        case 0x391174u: goto label_391174;
        case 0x391178u: goto label_391178;
        case 0x39117cu: goto label_39117c;
        case 0x391180u: goto label_391180;
        case 0x391184u: goto label_391184;
        case 0x391188u: goto label_391188;
        case 0x39118cu: goto label_39118c;
        case 0x391190u: goto label_391190;
        case 0x391194u: goto label_391194;
        case 0x391198u: goto label_391198;
        case 0x39119cu: goto label_39119c;
        case 0x3911a0u: goto label_3911a0;
        case 0x3911a4u: goto label_3911a4;
        case 0x3911a8u: goto label_3911a8;
        case 0x3911acu: goto label_3911ac;
        case 0x3911b0u: goto label_3911b0;
        case 0x3911b4u: goto label_3911b4;
        case 0x3911b8u: goto label_3911b8;
        case 0x3911bcu: goto label_3911bc;
        case 0x3911c0u: goto label_3911c0;
        case 0x3911c4u: goto label_3911c4;
        case 0x3911c8u: goto label_3911c8;
        case 0x3911ccu: goto label_3911cc;
        case 0x3911d0u: goto label_3911d0;
        case 0x3911d4u: goto label_3911d4;
        case 0x3911d8u: goto label_3911d8;
        case 0x3911dcu: goto label_3911dc;
        case 0x3911e0u: goto label_3911e0;
        case 0x3911e4u: goto label_3911e4;
        case 0x3911e8u: goto label_3911e8;
        case 0x3911ecu: goto label_3911ec;
        case 0x3911f0u: goto label_3911f0;
        case 0x3911f4u: goto label_3911f4;
        case 0x3911f8u: goto label_3911f8;
        case 0x3911fcu: goto label_3911fc;
        case 0x391200u: goto label_391200;
        case 0x391204u: goto label_391204;
        case 0x391208u: goto label_391208;
        case 0x39120cu: goto label_39120c;
        case 0x391210u: goto label_391210;
        case 0x391214u: goto label_391214;
        case 0x391218u: goto label_391218;
        case 0x39121cu: goto label_39121c;
        case 0x391220u: goto label_391220;
        case 0x391224u: goto label_391224;
        case 0x391228u: goto label_391228;
        case 0x39122cu: goto label_39122c;
        case 0x391230u: goto label_391230;
        case 0x391234u: goto label_391234;
        case 0x391238u: goto label_391238;
        case 0x39123cu: goto label_39123c;
        case 0x391240u: goto label_391240;
        case 0x391244u: goto label_391244;
        case 0x391248u: goto label_391248;
        case 0x39124cu: goto label_39124c;
        case 0x391250u: goto label_391250;
        case 0x391254u: goto label_391254;
        case 0x391258u: goto label_391258;
        case 0x39125cu: goto label_39125c;
        default: break;
    }

    ctx->pc = 0x391008u;

label_391008:
    // 0x391008: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x391008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39100c:
    // 0x39100c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x39100cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_391010:
    // 0x391010: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x391010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_391014:
    // 0x391014: 0x24c61120  addiu       $a2, $a2, 0x1120
    ctx->pc = 0x391014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4384));
label_391018:
    // 0x391018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39101c:
    // 0x39101c: 0xc0e3caa  jal         func_38F2A8
label_391020:
    if (ctx->pc == 0x391020u) {
        ctx->pc = 0x391020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39101Cu;
        // 0x391020: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391024u;
        goto label_391024;
    }
    ctx->pc = 0x39101Cu;
    SET_GPR_U32(ctx, 31, 0x391024u);
    ctx->pc = 0x391020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39101Cu;
    // 0x391020: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x39101Cu, 0x391024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391024u;
label_391024:
    // 0x391024: 0xc0de5e2  jal         func_379788
label_391028:
    if (ctx->pc == 0x391028u) {
        ctx->pc = 0x391028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391024u;
        // 0x391028: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39102Cu;
        goto label_39102c;
    }
    ctx->pc = 0x391024u;
    SET_GPR_U32(ctx, 31, 0x39102Cu);
    ctx->pc = 0x391028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391024u;
    // 0x391028: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379788u, 0x391024u, 0x39102Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39102Cu;
label_39102c:
    // 0x39102c: 0xc0de59a  jal         func_379668
label_391030:
    if (ctx->pc == 0x391030u) {
        ctx->pc = 0x391030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39102Cu;
        // 0x391030: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391034u;
        goto label_391034;
    }
    ctx->pc = 0x39102Cu;
    SET_GPR_U32(ctx, 31, 0x391034u);
    ctx->pc = 0x391030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39102Cu;
    // 0x391030: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379668u, 0x39102Cu, 0x391034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391034u;
label_391034:
    // 0x391034: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x391034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_391038:
    // 0x391038: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x391038u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_39103c:
    // 0x39103c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x39103cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_391040:
    // 0x391040: 0x2463d9b0  addiu       $v1, $v1, -0x2650
    ctx->pc = 0x391040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957488));
label_391044:
    // 0x391044: 0x2484d980  addiu       $a0, $a0, -0x2680
    ctx->pc = 0x391044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957440));
label_391048:
    // 0x391048: 0x24a5d9d0  addiu       $a1, $a1, -0x2630
    ctx->pc = 0x391048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957520));
label_39104c:
    // 0x39104c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x39104cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_391050:
    // 0x391050: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x391050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_391054:
    // 0x391054: 0xae04001c  sw          $a0, 0x1C($s0)
    ctx->pc = 0x391054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
label_391058:
    // 0x391058: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x391058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_39105c:
    // 0x39105c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x39105cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_391060:
    // 0x391060: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x391060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_391064:
    // 0x391064: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x391064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_391068:
    // 0x391068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x391068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39106c:
    // 0x39106c: 0x3e00008  jr          $ra
label_391070:
    if (ctx->pc == 0x391070u) {
        ctx->pc = 0x391070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39106Cu;
        // 0x391070: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391074u;
        goto label_391074;
    }
    ctx->pc = 0x39106Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39106Cu;
        // 0x391070: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39106Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391074u;
label_391074:
    // 0x391074: 0x0  nop
    ctx->pc = 0x391074u;
    // NOP
label_391078:
    // 0x391078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x391078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39107c:
    // 0x39107c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x39107cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_391080:
    // 0x391080: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x391080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_391084:
    // 0x391084: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x391084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_391088:
    // 0x391088: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x391088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39108c:
    // 0x39108c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39108cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_391090:
    // 0x391090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_391094:
    // 0x391094: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x391094u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_391098:
    // 0x391098: 0x2442d9b0  addiu       $v0, $v0, -0x2650
    ctx->pc = 0x391098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957488));
label_39109c:
    // 0x39109c: 0x2463d980  addiu       $v1, $v1, -0x2680
    ctx->pc = 0x39109cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957440));
label_3910a0:
    // 0x3910a0: 0x2484d9d0  addiu       $a0, $a0, -0x2630
    ctx->pc = 0x3910a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957520));
label_3910a4:
    // 0x3910a4: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x3910a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3910a8:
    // 0x3910a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3910a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3910ac:
    // 0x3910ac: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3910acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3910b0:
    // 0x3910b0: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3910b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3910b4:
    // 0x3910b4: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_3910b8:
    if (ctx->pc == 0x3910B8u) {
        ctx->pc = 0x3910B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3910B4u;
        // 0x3910b8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3910BCu;
        goto label_3910bc;
    }
    ctx->pc = 0x3910B4u;
    {
        const bool branch_taken_0x3910b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3910B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3910B4u;
        // 0x3910b8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3910b4) {
            ctx->pc = 0x3910E0u;
            goto label_3910e0;
        }
    }
    ctx->pc = 0x3910BCu;
label_3910bc:
    // 0x3910bc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3910bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3910c0:
    // 0x3910c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3910c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3910c4:
    // 0x3910c4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3910c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3910c8:
    // 0x3910c8: 0x60f809  jalr        $v1
label_3910cc:
    if (ctx->pc == 0x3910CCu) {
        ctx->pc = 0x3910CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3910C8u;
        // 0x3910cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3910D0u;
        goto label_3910d0;
    }
    ctx->pc = 0x3910C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3910D0u);
        ctx->pc = 0x3910CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3910C8u;
        // 0x3910cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3910C8u, 0x3910D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3910D0u;
label_3910d0:
    // 0x3910d0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3910d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3910d4:
    // 0x3910d4: 0xc115d5a  jal         func_457568
label_3910d8:
    if (ctx->pc == 0x3910D8u) {
        ctx->pc = 0x3910D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3910D4u;
        // 0x3910d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3910DCu;
        goto label_3910dc;
    }
    ctx->pc = 0x3910D4u;
    SET_GPR_U32(ctx, 31, 0x3910DCu);
    ctx->pc = 0x3910D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3910D4u;
    // 0x3910d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3910D4u, 0x3910DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3910DCu;
label_3910dc:
    // 0x3910dc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3910dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3910e0:
    // 0x3910e0: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3910e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3910e4:
    // 0x3910e4: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3910e8:
    if (ctx->pc == 0x3910E8u) {
        ctx->pc = 0x3910E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3910E4u;
        // 0x3910e8: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3910ECu;
        goto label_3910ec;
    }
    ctx->pc = 0x3910E4u;
    {
        const bool branch_taken_0x3910e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3910e4) {
            ctx->pc = 0x3910E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3910E4u;
            // 0x3910e8: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x391114u;
            goto label_391114;
        }
    }
    ctx->pc = 0x3910ECu;
label_3910ec:
    // 0x3910ec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3910ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3910f0:
    // 0x3910f0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3910f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3910f4:
    // 0x3910f4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3910f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3910f8:
    // 0x3910f8: 0x60f809  jalr        $v1
label_3910fc:
    if (ctx->pc == 0x3910FCu) {
        ctx->pc = 0x3910FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3910F8u;
        // 0x3910fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391100u;
        goto label_391100;
    }
    ctx->pc = 0x3910F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x391100u);
        ctx->pc = 0x3910FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3910F8u;
        // 0x3910fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3910F8u, 0x391100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x391100u;
label_391100:
    // 0x391100: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x391100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_391104:
    // 0x391104: 0xc115d5a  jal         func_457568
label_391108:
    if (ctx->pc == 0x391108u) {
        ctx->pc = 0x391108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391104u;
        // 0x391108: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39110Cu;
        goto label_39110c;
    }
    ctx->pc = 0x391104u;
    SET_GPR_U32(ctx, 31, 0x39110Cu);
    ctx->pc = 0x391108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391104u;
    // 0x391108: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x391104u, 0x39110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39110Cu;
label_39110c:
    // 0x39110c: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x39110cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_391110:
    // 0x391110: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x391110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_391114:
    // 0x391114: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_391118:
    if (ctx->pc == 0x391118u) {
        ctx->pc = 0x391118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391114u;
        // 0x391118: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39111Cu;
        goto label_39111c;
    }
    ctx->pc = 0x391114u;
    {
        const bool branch_taken_0x391114 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x391114) {
            ctx->pc = 0x391118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x391114u;
            // 0x391118: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x391128u;
            goto label_391128;
        }
    }
    ctx->pc = 0x39111Cu;
label_39111c:
    // 0x39111c: 0xc115d3c  jal         func_4574F0
label_391120:
    if (ctx->pc == 0x391120u) {
        ctx->pc = 0x391124u;
        goto label_391124;
    }
    ctx->pc = 0x39111Cu;
    SET_GPR_U32(ctx, 31, 0x391124u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x39111Cu, 0x391124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391124u;
label_391124:
    // 0x391124: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x391124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_391128:
    // 0x391128: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_39112c:
    if (ctx->pc == 0x39112Cu) {
        ctx->pc = 0x39112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391128u;
        // 0x39112c: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391130u;
        goto label_391130;
    }
    ctx->pc = 0x391128u;
    {
        const bool branch_taken_0x391128 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x391128) {
            ctx->pc = 0x39112Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x391128u;
            // 0x39112c: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39113Cu;
            goto label_39113c;
        }
    }
    ctx->pc = 0x391130u;
label_391130:
    // 0x391130: 0xc115d3c  jal         func_4574F0
label_391134:
    if (ctx->pc == 0x391134u) {
        ctx->pc = 0x391138u;
        goto label_391138;
    }
    ctx->pc = 0x391130u;
    SET_GPR_U32(ctx, 31, 0x391138u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x391130u, 0x391138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391138u;
label_391138:
    // 0x391138: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x391138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_39113c:
    // 0x39113c: 0xc0de5a0  jal         func_379680
label_391140:
    if (ctx->pc == 0x391140u) {
        ctx->pc = 0x391140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39113Cu;
        // 0x391140: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391144u;
        goto label_391144;
    }
    ctx->pc = 0x39113Cu;
    SET_GPR_U32(ctx, 31, 0x391144u);
    ctx->pc = 0x391140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39113Cu;
    // 0x391140: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379680u, 0x39113Cu, 0x391144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391144u;
label_391144:
    // 0x391144: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x391144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_391148:
    // 0x391148: 0xc0de5e8  jal         func_3797A0
label_39114c:
    if (ctx->pc == 0x39114Cu) {
        ctx->pc = 0x39114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391148u;
        // 0x39114c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391150u;
        goto label_391150;
    }
    ctx->pc = 0x391148u;
    SET_GPR_U32(ctx, 31, 0x391150u);
    ctx->pc = 0x39114Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391148u;
    // 0x39114c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3797A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3797A0u, 0x391148u, 0x391150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391150u;
label_391150:
    // 0x391150: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x391150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_391154:
    // 0x391154: 0xc0e3ccc  jal         func_38F330
label_391158:
    if (ctx->pc == 0x391158u) {
        ctx->pc = 0x391158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391154u;
        // 0x391158: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39115Cu;
        goto label_39115c;
    }
    ctx->pc = 0x391154u;
    SET_GPR_U32(ctx, 31, 0x39115Cu);
    ctx->pc = 0x391158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391154u;
    // 0x391158: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x391154u, 0x39115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39115Cu;
label_39115c:
    // 0x39115c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x39115cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_391160:
    // 0x391160: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_391164:
    if (ctx->pc == 0x391164u) {
        ctx->pc = 0x391164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391160u;
        // 0x391164: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391168u;
        goto label_391168;
    }
    ctx->pc = 0x391160u;
    {
        const bool branch_taken_0x391160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x391160) {
            ctx->pc = 0x391164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x391160u;
            // 0x391164: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x391174u;
            goto label_391174;
        }
    }
    ctx->pc = 0x391168u;
label_391168:
    // 0x391168: 0xc115cfa  jal         func_4573E8
label_39116c:
    if (ctx->pc == 0x39116Cu) {
        ctx->pc = 0x39116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391168u;
        // 0x39116c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391170u;
        goto label_391170;
    }
    ctx->pc = 0x391168u;
    SET_GPR_U32(ctx, 31, 0x391170u);
    ctx->pc = 0x39116Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391168u;
    // 0x39116c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x391168u, 0x391170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391170u;
label_391170:
    // 0x391170: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x391170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_391174:
    // 0x391174: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x391174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_391178:
    // 0x391178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x391178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39117c:
    // 0x39117c: 0x3e00008  jr          $ra
label_391180:
    if (ctx->pc == 0x391180u) {
        ctx->pc = 0x391180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39117Cu;
        // 0x391180: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391184u;
        goto label_391184;
    }
    ctx->pc = 0x39117Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39117Cu;
        // 0x391180: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39117Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391184u;
label_391184:
    // 0x391184: 0x0  nop
    ctx->pc = 0x391184u;
    // NOP
label_391188:
    // 0x391188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x391188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39118c:
    // 0x39118c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39118cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_391190:
    // 0x391190: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x391190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_391194:
    // 0x391194: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_391198:
    // 0x391198: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x391198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39119c:
    // 0x39119c: 0xc115d5a  jal         func_457568
label_3911a0:
    if (ctx->pc == 0x3911A0u) {
        ctx->pc = 0x3911A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39119Cu;
        // 0x3911a0: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3911A4u;
        goto label_3911a4;
    }
    ctx->pc = 0x39119Cu;
    SET_GPR_U32(ctx, 31, 0x3911A4u);
    ctx->pc = 0x3911A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39119Cu;
    // 0x3911a0: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39119Cu, 0x3911A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3911A4u;
label_3911a4:
    // 0x3911a4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3911a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3911a8:
    // 0x3911a8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3911a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3911ac:
    // 0x3911ac: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3911acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3911b0:
    // 0x3911b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3911b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3911b4:
    // 0x3911b4: 0x24a51078  addiu       $a1, $a1, 0x1078
    ctx->pc = 0x3911b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4216));
label_3911b8:
    // 0x3911b8: 0xc0e3cea  jal         func_38F3A8
label_3911bc:
    if (ctx->pc == 0x3911BCu) {
        ctx->pc = 0x3911BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3911B8u;
        // 0x3911bc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3911C0u;
        goto label_3911c0;
    }
    ctx->pc = 0x3911B8u;
    SET_GPR_U32(ctx, 31, 0x3911C0u);
    ctx->pc = 0x3911BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3911B8u;
    // 0x3911bc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3911B8u, 0x3911C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3911C0u;
label_3911c0:
    // 0x3911c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3911c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3911c4:
    // 0x3911c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3911c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3911c8:
    // 0x3911c8: 0x3e00008  jr          $ra
label_3911cc:
    if (ctx->pc == 0x3911CCu) {
        ctx->pc = 0x3911CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3911C8u;
        // 0x3911cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3911D0u;
        goto label_3911d0;
    }
    ctx->pc = 0x3911C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3911CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3911C8u;
        // 0x3911cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3911C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3911D0u;
label_3911d0:
    // 0x3911d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3911d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3911d4:
    // 0x3911d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3911d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3911d8:
    // 0x3911d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3911d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3911dc:
    // 0x3911dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3911dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3911e0:
    // 0x3911e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3911e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3911e4:
    // 0x3911e4: 0xc115d5a  jal         func_457568
label_3911e8:
    if (ctx->pc == 0x3911E8u) {
        ctx->pc = 0x3911E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3911E4u;
        // 0x3911e8: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3911ECu;
        goto label_3911ec;
    }
    ctx->pc = 0x3911E4u;
    SET_GPR_U32(ctx, 31, 0x3911ECu);
    ctx->pc = 0x3911E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3911E4u;
    // 0x3911e8: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3911E4u, 0x3911ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3911ECu;
label_3911ec:
    // 0x3911ec: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3911ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3911f0:
    // 0x3911f0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3911f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3911f4:
    // 0x3911f4: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3911f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3911f8:
    // 0x3911f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3911f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3911fc:
    // 0x3911fc: 0x24a51078  addiu       $a1, $a1, 0x1078
    ctx->pc = 0x3911fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4216));
label_391200:
    // 0x391200: 0xc0e3cea  jal         func_38F3A8
label_391204:
    if (ctx->pc == 0x391204u) {
        ctx->pc = 0x391204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391200u;
        // 0x391204: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391208u;
        goto label_391208;
    }
    ctx->pc = 0x391200u;
    SET_GPR_U32(ctx, 31, 0x391208u);
    ctx->pc = 0x391204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391200u;
    // 0x391204: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x391200u, 0x391208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391208u;
label_391208:
    // 0x391208: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x391208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39120c:
    // 0x39120c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39120cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_391210:
    // 0x391210: 0x3e00008  jr          $ra
label_391214:
    if (ctx->pc == 0x391214u) {
        ctx->pc = 0x391214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391210u;
        // 0x391214: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391218u;
        goto label_391218;
    }
    ctx->pc = 0x391210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391210u;
        // 0x391214: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391218u;
label_391218:
    // 0x391218: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x391218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39121c:
    // 0x39121c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39121cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_391220:
    // 0x391220: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x391220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_391224:
    // 0x391224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_391228:
    // 0x391228: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x391228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39122c:
    // 0x39122c: 0xc115d5a  jal         func_457568
label_391230:
    if (ctx->pc == 0x391230u) {
        ctx->pc = 0x391230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39122Cu;
        // 0x391230: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391234u;
        goto label_391234;
    }
    ctx->pc = 0x39122Cu;
    SET_GPR_U32(ctx, 31, 0x391234u);
    ctx->pc = 0x391230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39122Cu;
    // 0x391230: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39122Cu, 0x391234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391234u;
label_391234:
    // 0x391234: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x391234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_391238:
    // 0x391238: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x391238u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_39123c:
    // 0x39123c: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x39123cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_391240:
    // 0x391240: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x391240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_391244:
    // 0x391244: 0x24a51060  addiu       $a1, $a1, 0x1060
    ctx->pc = 0x391244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4192));
label_391248:
    // 0x391248: 0xc0e3cea  jal         func_38F3A8
label_39124c:
    if (ctx->pc == 0x39124Cu) {
        ctx->pc = 0x39124Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391248u;
        // 0x39124c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391250u;
        goto label_391250;
    }
    ctx->pc = 0x391248u;
    SET_GPR_U32(ctx, 31, 0x391250u);
    ctx->pc = 0x39124Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391248u;
    // 0x39124c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x391248u, 0x391250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391250u;
label_391250:
    // 0x391250: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x391250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_391254:
    // 0x391254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x391254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_391258:
    // 0x391258: 0x3e00008  jr          $ra
label_39125c:
    if (ctx->pc == 0x39125Cu) {
        ctx->pc = 0x39125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391258u;
        // 0x39125c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391260u;
        goto label_fallthrough_0x391258;
    }
    ctx->pc = 0x391258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391258u;
        // 0x39125c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x391258:
    ctx->pc = 0x391260u;
}
