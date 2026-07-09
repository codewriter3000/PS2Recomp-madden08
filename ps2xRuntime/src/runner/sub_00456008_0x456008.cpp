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

// Function: sub_00456008
// Address: 0x456008 - 0x456288
void sub_00456008_0x456008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00456008_0x456008");
#endif

    switch (ctx->pc) {
        case 0x456008u: goto label_456008;
        case 0x45600cu: goto label_45600c;
        case 0x456010u: goto label_456010;
        case 0x456014u: goto label_456014;
        case 0x456018u: goto label_456018;
        case 0x45601cu: goto label_45601c;
        case 0x456020u: goto label_456020;
        case 0x456024u: goto label_456024;
        case 0x456028u: goto label_456028;
        case 0x45602cu: goto label_45602c;
        case 0x456030u: goto label_456030;
        case 0x456034u: goto label_456034;
        case 0x456038u: goto label_456038;
        case 0x45603cu: goto label_45603c;
        case 0x456040u: goto label_456040;
        case 0x456044u: goto label_456044;
        case 0x456048u: goto label_456048;
        case 0x45604cu: goto label_45604c;
        case 0x456050u: goto label_456050;
        case 0x456054u: goto label_456054;
        case 0x456058u: goto label_456058;
        case 0x45605cu: goto label_45605c;
        case 0x456060u: goto label_456060;
        case 0x456064u: goto label_456064;
        case 0x456068u: goto label_456068;
        case 0x45606cu: goto label_45606c;
        case 0x456070u: goto label_456070;
        case 0x456074u: goto label_456074;
        case 0x456078u: goto label_456078;
        case 0x45607cu: goto label_45607c;
        case 0x456080u: goto label_456080;
        case 0x456084u: goto label_456084;
        case 0x456088u: goto label_456088;
        case 0x45608cu: goto label_45608c;
        case 0x456090u: goto label_456090;
        case 0x456094u: goto label_456094;
        case 0x456098u: goto label_456098;
        case 0x45609cu: goto label_45609c;
        case 0x4560a0u: goto label_4560a0;
        case 0x4560a4u: goto label_4560a4;
        case 0x4560a8u: goto label_4560a8;
        case 0x4560acu: goto label_4560ac;
        case 0x4560b0u: goto label_4560b0;
        case 0x4560b4u: goto label_4560b4;
        case 0x4560b8u: goto label_4560b8;
        case 0x4560bcu: goto label_4560bc;
        case 0x4560c0u: goto label_4560c0;
        case 0x4560c4u: goto label_4560c4;
        case 0x4560c8u: goto label_4560c8;
        case 0x4560ccu: goto label_4560cc;
        case 0x4560d0u: goto label_4560d0;
        case 0x4560d4u: goto label_4560d4;
        case 0x4560d8u: goto label_4560d8;
        case 0x4560dcu: goto label_4560dc;
        case 0x4560e0u: goto label_4560e0;
        case 0x4560e4u: goto label_4560e4;
        case 0x4560e8u: goto label_4560e8;
        case 0x4560ecu: goto label_4560ec;
        case 0x4560f0u: goto label_4560f0;
        case 0x4560f4u: goto label_4560f4;
        case 0x4560f8u: goto label_4560f8;
        case 0x4560fcu: goto label_4560fc;
        case 0x456100u: goto label_456100;
        case 0x456104u: goto label_456104;
        case 0x456108u: goto label_456108;
        case 0x45610cu: goto label_45610c;
        case 0x456110u: goto label_456110;
        case 0x456114u: goto label_456114;
        case 0x456118u: goto label_456118;
        case 0x45611cu: goto label_45611c;
        case 0x456120u: goto label_456120;
        case 0x456124u: goto label_456124;
        case 0x456128u: goto label_456128;
        case 0x45612cu: goto label_45612c;
        case 0x456130u: goto label_456130;
        case 0x456134u: goto label_456134;
        case 0x456138u: goto label_456138;
        case 0x45613cu: goto label_45613c;
        case 0x456140u: goto label_456140;
        case 0x456144u: goto label_456144;
        case 0x456148u: goto label_456148;
        case 0x45614cu: goto label_45614c;
        case 0x456150u: goto label_456150;
        case 0x456154u: goto label_456154;
        case 0x456158u: goto label_456158;
        case 0x45615cu: goto label_45615c;
        case 0x456160u: goto label_456160;
        case 0x456164u: goto label_456164;
        case 0x456168u: goto label_456168;
        case 0x45616cu: goto label_45616c;
        case 0x456170u: goto label_456170;
        case 0x456174u: goto label_456174;
        case 0x456178u: goto label_456178;
        case 0x45617cu: goto label_45617c;
        case 0x456180u: goto label_456180;
        case 0x456184u: goto label_456184;
        case 0x456188u: goto label_456188;
        case 0x45618cu: goto label_45618c;
        case 0x456190u: goto label_456190;
        case 0x456194u: goto label_456194;
        case 0x456198u: goto label_456198;
        case 0x45619cu: goto label_45619c;
        case 0x4561a0u: goto label_4561a0;
        case 0x4561a4u: goto label_4561a4;
        case 0x4561a8u: goto label_4561a8;
        case 0x4561acu: goto label_4561ac;
        case 0x4561b0u: goto label_4561b0;
        case 0x4561b4u: goto label_4561b4;
        case 0x4561b8u: goto label_4561b8;
        case 0x4561bcu: goto label_4561bc;
        case 0x4561c0u: goto label_4561c0;
        case 0x4561c4u: goto label_4561c4;
        case 0x4561c8u: goto label_4561c8;
        case 0x4561ccu: goto label_4561cc;
        case 0x4561d0u: goto label_4561d0;
        case 0x4561d4u: goto label_4561d4;
        case 0x4561d8u: goto label_4561d8;
        case 0x4561dcu: goto label_4561dc;
        case 0x4561e0u: goto label_4561e0;
        case 0x4561e4u: goto label_4561e4;
        case 0x4561e8u: goto label_4561e8;
        case 0x4561ecu: goto label_4561ec;
        case 0x4561f0u: goto label_4561f0;
        case 0x4561f4u: goto label_4561f4;
        case 0x4561f8u: goto label_4561f8;
        case 0x4561fcu: goto label_4561fc;
        case 0x456200u: goto label_456200;
        case 0x456204u: goto label_456204;
        case 0x456208u: goto label_456208;
        case 0x45620cu: goto label_45620c;
        case 0x456210u: goto label_456210;
        case 0x456214u: goto label_456214;
        case 0x456218u: goto label_456218;
        case 0x45621cu: goto label_45621c;
        case 0x456220u: goto label_456220;
        case 0x456224u: goto label_456224;
        case 0x456228u: goto label_456228;
        case 0x45622cu: goto label_45622c;
        case 0x456230u: goto label_456230;
        case 0x456234u: goto label_456234;
        case 0x456238u: goto label_456238;
        case 0x45623cu: goto label_45623c;
        case 0x456240u: goto label_456240;
        case 0x456244u: goto label_456244;
        case 0x456248u: goto label_456248;
        case 0x45624cu: goto label_45624c;
        case 0x456250u: goto label_456250;
        case 0x456254u: goto label_456254;
        case 0x456258u: goto label_456258;
        case 0x45625cu: goto label_45625c;
        case 0x456260u: goto label_456260;
        case 0x456264u: goto label_456264;
        case 0x456268u: goto label_456268;
        case 0x45626cu: goto label_45626c;
        case 0x456270u: goto label_456270;
        case 0x456274u: goto label_456274;
        case 0x456278u: goto label_456278;
        case 0x45627cu: goto label_45627c;
        case 0x456280u: goto label_456280;
        case 0x456284u: goto label_456284;
        default: break;
    }

    ctx->pc = 0x456008u;

label_456008:
    // 0x456008: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x456008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_45600c:
    // 0x45600c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x45600cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_456010:
    // 0x456010: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x456010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_456014:
    // 0x456014: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x456014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_456018:
    // 0x456018: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x456018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_45601c:
    // 0x45601c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x45601cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_456020:
    // 0x456020: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x456020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_456024:
    // 0x456024: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x456024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_456028:
    // 0x456028: 0xc115d6c  jal         func_4575B0
label_45602c:
    if (ctx->pc == 0x45602Cu) {
        ctx->pc = 0x45602Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456028u;
        // 0x45602c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456030u;
        goto label_456030;
    }
    ctx->pc = 0x456028u;
    SET_GPR_U32(ctx, 31, 0x456030u);
    ctx->pc = 0x45602Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456028u;
    // 0x45602c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575B0u, 0x456028u, 0x456030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456030u;
label_456030:
    // 0x456030: 0x26130020  addiu       $s3, $s0, 0x20
    ctx->pc = 0x456030u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_456034:
    // 0x456034: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x456034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_456038:
    // 0x456038: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x456038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45603c:
    // 0x45603c: 0x246353c8  addiu       $v1, $v1, 0x53C8
    ctx->pc = 0x45603cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21448));
label_456040:
    // 0x456040: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x456040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_456044:
    // 0x456044: 0x24425398  addiu       $v0, $v0, 0x5398
    ctx->pc = 0x456044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21400));
label_456048:
    // 0x456048: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x456048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
label_45604c:
    // 0x45604c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x45604cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_456050:
    // 0x456050: 0x3c04696e  lui         $a0, 0x696E
    ctx->pc = 0x456050u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26990 << 16));
label_456054:
    // 0x456054: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x456054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_456058:
    // 0x456058: 0x3484676d  ori         $a0, $a0, 0x676D
    ctx->pc = 0x456058u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26477);
label_45605c:
    // 0x45605c: 0xae050018  sw          $a1, 0x18($s0)
    ctx->pc = 0x45605cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
label_456060:
    // 0x456060: 0xc0f47c0  jal         func_3D1F00
label_456064:
    if (ctx->pc == 0x456064u) {
        ctx->pc = 0x456064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456060u;
        // 0x456064: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456068u;
        goto label_456068;
    }
    ctx->pc = 0x456060u;
    SET_GPR_U32(ctx, 31, 0x456068u);
    ctx->pc = 0x456064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456060u;
    // 0x456064: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x456060u, 0x456068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456068u;
label_456068:
    // 0x456068: 0xc0f7ec8  jal         func_3DFB20
label_45606c:
    if (ctx->pc == 0x45606Cu) {
        ctx->pc = 0x45606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456068u;
        // 0x45606c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456070u;
        goto label_456070;
    }
    ctx->pc = 0x456068u;
    SET_GPR_U32(ctx, 31, 0x456070u);
    ctx->pc = 0x45606Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456068u;
    // 0x45606c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFB20u, 0x456068u, 0x456070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456070u;
label_456070:
    // 0x456070: 0xc0f47ce  jal         func_3D1F38
label_456074:
    if (ctx->pc == 0x456074u) {
        ctx->pc = 0x456074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456070u;
        // 0x456074: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456078u;
        goto label_456078;
    }
    ctx->pc = 0x456070u;
    SET_GPR_U32(ctx, 31, 0x456078u);
    ctx->pc = 0x456074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456070u;
    // 0x456074: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x456070u, 0x456078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456078u;
label_456078:
    // 0x456078: 0xc0f484c  jal         func_3D2130
label_45607c:
    if (ctx->pc == 0x45607Cu) {
        ctx->pc = 0x456080u;
        goto label_456080;
    }
    ctx->pc = 0x456078u;
    SET_GPR_U32(ctx, 31, 0x456080u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x456078u, 0x456080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456080u;
label_456080:
    // 0x456080: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x456080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_456084:
    // 0x456084: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x456084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_456088:
    // 0x456088: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x456088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_45608c:
    // 0x45608c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x45608cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_456090:
    // 0x456090: 0xc1eb53a  jal         func_7AD4E8
label_456094:
    if (ctx->pc == 0x456094u) {
        ctx->pc = 0x456094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456090u;
        // 0x456094: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456098u;
        goto label_456098;
    }
    ctx->pc = 0x456090u;
    SET_GPR_U32(ctx, 31, 0x456098u);
    ctx->pc = 0x456094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456090u;
    // 0x456094: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x456090u, 0x456098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456098u;
label_456098:
    // 0x456098: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x456098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45609c:
    // 0x45609c: 0x3c05686f  lui         $a1, 0x686F
    ctx->pc = 0x45609cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26735 << 16));
label_4560a0:
    // 0x4560a0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x4560a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_4560a4:
    // 0x4560a4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x4560a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_4560a8:
    // 0x4560a8: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x4560a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_4560ac:
    // 0x4560ac: 0xc0f5892  jal         func_3D6248
label_4560b0:
    if (ctx->pc == 0x4560B0u) {
        ctx->pc = 0x4560B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4560ACu;
        // 0x4560b0: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4560B4u;
        goto label_4560b4;
    }
    ctx->pc = 0x4560ACu;
    SET_GPR_U32(ctx, 31, 0x4560B4u);
    ctx->pc = 0x4560B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4560ACu;
    // 0x4560b0: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6248u, 0x4560ACu, 0x4560B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4560B4u;
label_4560b4:
    // 0x4560b4: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x4560b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_4560b8:
    // 0x4560b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4560b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4560bc:
    // 0x4560bc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4560bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4560c0:
    // 0x4560c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4560c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4560c4:
    // 0x4560c4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x4560c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4560c8:
    // 0x4560c8: 0xc0f7f60  jal         func_3DFD80
label_4560cc:
    if (ctx->pc == 0x4560CCu) {
        ctx->pc = 0x4560CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4560C8u;
        // 0x4560cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4560D0u;
        goto label_4560d0;
    }
    ctx->pc = 0x4560C8u;
    SET_GPR_U32(ctx, 31, 0x4560D0u);
    ctx->pc = 0x4560CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4560C8u;
    // 0x4560cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFD80u, 0x4560C8u, 0x4560D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4560D0u;
label_4560d0:
    // 0x4560d0: 0xc115d28  jal         func_4574A0
label_4560d4:
    if (ctx->pc == 0x4560D4u) {
        ctx->pc = 0x4560D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4560D0u;
        // 0x4560d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4560D8u;
        goto label_4560d8;
    }
    ctx->pc = 0x4560D0u;
    SET_GPR_U32(ctx, 31, 0x4560D8u);
    ctx->pc = 0x4560D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4560D0u;
    // 0x4560d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x4560D0u, 0x4560D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4560D8u;
label_4560d8:
    // 0x4560d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4560d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4560dc:
    // 0x4560dc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4560dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4560e0:
    // 0x4560e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4560e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4560e4:
    // 0x4560e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4560e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4560e8:
    // 0x4560e8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4560e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4560ec:
    // 0x4560ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4560ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4560f0:
    // 0x4560f0: 0x3e00008  jr          $ra
label_4560f4:
    if (ctx->pc == 0x4560F4u) {
        ctx->pc = 0x4560F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4560F0u;
        // 0x4560f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4560F8u;
        goto label_4560f8;
    }
    ctx->pc = 0x4560F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4560F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4560F0u;
        // 0x4560f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4560F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4560F8u;
label_4560f8:
    // 0x4560f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4560f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_4560fc:
    // 0x4560fc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4560fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_456100:
    // 0x456100: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x456100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_456104:
    // 0x456104: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x456104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_456108:
    // 0x456108: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x456108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45610c:
    // 0x45610c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45610cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_456110:
    // 0x456110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x456110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_456114:
    // 0x456114: 0x24425398  addiu       $v0, $v0, 0x5398
    ctx->pc = 0x456114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21400));
label_456118:
    // 0x456118: 0x246353c8  addiu       $v1, $v1, 0x53C8
    ctx->pc = 0x456118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21448));
label_45611c:
    // 0x45611c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x45611cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_456120:
    // 0x456120: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x456120u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_456124:
    // 0x456124: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x456124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_456128:
    // 0x456128: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x456128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_45612c:
    // 0x45612c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x45612cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_456130:
    // 0x456130: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x456130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_456134:
    // 0x456134: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x456134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_456138:
    // 0x456138: 0xc115f0c  jal         func_457C30
label_45613c:
    if (ctx->pc == 0x45613Cu) {
        ctx->pc = 0x45613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456138u;
        // 0x45613c: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456140u;
        goto label_456140;
    }
    ctx->pc = 0x456138u;
    SET_GPR_U32(ctx, 31, 0x456140u);
    ctx->pc = 0x45613Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456138u;
    // 0x45613c: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x456138u, 0x456140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456140u;
label_456140:
    // 0x456140: 0xc0f7efa  jal         func_3DFBE8
label_456144:
    if (ctx->pc == 0x456144u) {
        ctx->pc = 0x456144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456140u;
        // 0x456144: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456148u;
        goto label_456148;
    }
    ctx->pc = 0x456140u;
    SET_GPR_U32(ctx, 31, 0x456148u);
    ctx->pc = 0x456144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456140u;
    // 0x456144: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFBE8u, 0x456140u, 0x456148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456148u;
label_456148:
    // 0x456148: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x456148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45614c:
    // 0x45614c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45614cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_456150:
    // 0x456150: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x456150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_456154:
    // 0x456154: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x456154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456158:
    // 0x456158: 0xc115d7a  jal         func_4575E8
label_45615c:
    if (ctx->pc == 0x45615Cu) {
        ctx->pc = 0x45615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456158u;
        // 0x45615c: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456160u;
        goto label_456160;
    }
    ctx->pc = 0x456158u;
    SET_GPR_U32(ctx, 31, 0x456160u);
    ctx->pc = 0x45615Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456158u;
    // 0x45615c: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x456158u, 0x456160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456160u;
label_456160:
    // 0x456160: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x456160u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_456164:
    // 0x456164: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_456168:
    if (ctx->pc == 0x456168u) {
        ctx->pc = 0x456168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456164u;
        // 0x456168: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45616Cu;
        goto label_45616c;
    }
    ctx->pc = 0x456164u;
    {
        const bool branch_taken_0x456164 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x456168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456164u;
        // 0x456168: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456164) {
            ctx->pc = 0x456178u;
            goto label_456178;
        }
    }
    ctx->pc = 0x45616Cu;
label_45616c:
    // 0x45616c: 0xc115cfa  jal         func_4573E8
label_456170:
    if (ctx->pc == 0x456170u) {
        ctx->pc = 0x456170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45616Cu;
        // 0x456170: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456174u;
        goto label_456174;
    }
    ctx->pc = 0x45616Cu;
    SET_GPR_U32(ctx, 31, 0x456174u);
    ctx->pc = 0x456170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45616Cu;
    // 0x456170: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45616Cu, 0x456174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456174u;
label_456174:
    // 0x456174: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x456174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_456178:
    // 0x456178: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x456178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45617c:
    // 0x45617c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45617cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_456180:
    // 0x456180: 0x3e00008  jr          $ra
label_456184:
    if (ctx->pc == 0x456184u) {
        ctx->pc = 0x456184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456180u;
        // 0x456184: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456188u;
        goto label_456188;
    }
    ctx->pc = 0x456180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456180u;
        // 0x456184: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456188u;
label_456188:
    // 0x456188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x456188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_45618c:
    // 0x45618c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45618cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_456190:
    // 0x456190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x456190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_456194:
    // 0x456194: 0xc0f484c  jal         func_3D2130
label_456198:
    if (ctx->pc == 0x456198u) {
        ctx->pc = 0x456198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456194u;
        // 0x456198: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45619Cu;
        goto label_45619c;
    }
    ctx->pc = 0x456194u;
    SET_GPR_U32(ctx, 31, 0x45619Cu);
    ctx->pc = 0x456198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456194u;
    // 0x456198: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x456194u, 0x45619Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45619Cu;
label_45619c:
    // 0x45619c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x45619cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_4561a0:
    // 0x4561a0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x4561a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_4561a4:
    // 0x4561a4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_4561a8:
    if (ctx->pc == 0x4561A8u) {
        ctx->pc = 0x4561A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561A4u;
        // 0x4561a8: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4561ACu;
        goto label_4561ac;
    }
    ctx->pc = 0x4561A4u;
    {
        const bool branch_taken_0x4561a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4561a4) {
            ctx->pc = 0x4561A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4561A4u;
            // 0x4561a8: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4561C8u;
            goto label_4561c8;
        }
    }
    ctx->pc = 0x4561ACu;
label_4561ac:
    // 0x4561ac: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x4561acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_4561b0:
    // 0x4561b0: 0x10c00014  beqz        $a2, . + 4 + (0x14 << 2)
label_4561b4:
    if (ctx->pc == 0x4561B4u) {
        ctx->pc = 0x4561B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561B0u;
        // 0x4561b4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4561B8u;
        goto label_4561b8;
    }
    ctx->pc = 0x4561B0u;
    {
        const bool branch_taken_0x4561b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4561B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561B0u;
        // 0x4561b4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4561b0) {
            ctx->pc = 0x456204u;
            goto label_456204;
        }
    }
    ctx->pc = 0x4561B8u;
label_4561b8:
    // 0x4561b8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4561b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4561bc:
    // 0x4561bc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x4561bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_4561c0:
    // 0x4561c0: 0x1000000e  b           . + 4 + (0xE << 2)
label_4561c4:
    if (ctx->pc == 0x4561C4u) {
        ctx->pc = 0x4561C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561C0u;
        // 0x4561c4: 0x8c430014  lw          $v1, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4561C8u;
        goto label_4561c8;
    }
    ctx->pc = 0x4561C0u;
    {
        const bool branch_taken_0x4561c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4561C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561C0u;
        // 0x4561c4: 0x8c430014  lw          $v1, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4561c0) {
            ctx->pc = 0x4561FCu;
            goto label_4561fc;
        }
    }
    ctx->pc = 0x4561C8u;
label_4561c8:
    // 0x4561c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4561c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4561cc:
    // 0x4561cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4561ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4561d0:
    // 0x4561d0: 0xc0f7f6e  jal         func_3DFDB8
label_4561d4:
    if (ctx->pc == 0x4561D4u) {
        ctx->pc = 0x4561D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561D0u;
        // 0x4561d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4561D8u;
        goto label_4561d8;
    }
    ctx->pc = 0x4561D0u;
    SET_GPR_U32(ctx, 31, 0x4561D8u);
    ctx->pc = 0x4561D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4561D0u;
    // 0x4561d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFDB8u, 0x4561D0u, 0x4561D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4561D8u;
label_4561d8:
    // 0x4561d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4561d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4561dc:
    // 0x4561dc: 0x58a0000b  blezl       $a1, . + 4 + (0xB << 2)
label_4561e0:
    if (ctx->pc == 0x4561E0u) {
        ctx->pc = 0x4561E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561DCu;
        // 0x4561e0: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4561E4u;
        goto label_4561e4;
    }
    ctx->pc = 0x4561DCu;
    {
        const bool branch_taken_0x4561dc = (GPR_S32(ctx, 5) <= 0);
        if (branch_taken_0x4561dc) {
            ctx->pc = 0x4561E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4561DCu;
            // 0x4561e0: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45620Cu;
            goto label_45620c;
        }
    }
    ctx->pc = 0x4561E4u;
label_4561e4:
    // 0x4561e4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x4561e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_4561e8:
    // 0x4561e8: 0x50c00007  beql        $a2, $zero, . + 4 + (0x7 << 2)
label_4561ec:
    if (ctx->pc == 0x4561ECu) {
        ctx->pc = 0x4561ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561E8u;
        // 0x4561ec: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4561F0u;
        goto label_4561f0;
    }
    ctx->pc = 0x4561E8u;
    {
        const bool branch_taken_0x4561e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x4561e8) {
            ctx->pc = 0x4561ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4561E8u;
            // 0x4561ec: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x456208u;
            goto label_456208;
        }
    }
    ctx->pc = 0x4561F0u;
label_4561f0:
    // 0x4561f0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4561f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4561f4:
    // 0x4561f4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x4561f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_4561f8:
    // 0x4561f8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x4561f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_4561fc:
    // 0x4561fc: 0x60f809  jalr        $v1
label_456200:
    if (ctx->pc == 0x456200u) {
        ctx->pc = 0x456200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561FCu;
        // 0x456200: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456204u;
        goto label_456204;
    }
    ctx->pc = 0x4561FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x456204u);
        ctx->pc = 0x456200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4561FCu;
        // 0x456200: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4561FCu, 0x456204u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x456204u;
label_456204:
    // 0x456204: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x456204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_456208:
    // 0x456208: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x456208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_45620c:
    // 0x45620c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_456210:
    if (ctx->pc == 0x456210u) {
        ctx->pc = 0x456210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45620Cu;
        // 0x456210: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456214u;
        goto label_456214;
    }
    ctx->pc = 0x45620Cu;
    {
        const bool branch_taken_0x45620c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45620c) {
            ctx->pc = 0x456210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45620Cu;
            // 0x456210: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x456220u;
            goto label_456220;
        }
    }
    ctx->pc = 0x456214u;
label_456214:
    // 0x456214: 0xc115d3c  jal         func_4574F0
label_456218:
    if (ctx->pc == 0x456218u) {
        ctx->pc = 0x456218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456214u;
        // 0x456218: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45621Cu;
        goto label_45621c;
    }
    ctx->pc = 0x456214u;
    SET_GPR_U32(ctx, 31, 0x45621Cu);
    ctx->pc = 0x456218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456214u;
    // 0x456218: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x456214u, 0x45621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45621Cu;
label_45621c:
    // 0x45621c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x45621cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_456220:
    // 0x456220: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x456220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_456224:
    // 0x456224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x456224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_456228:
    // 0x456228: 0x3e00008  jr          $ra
label_45622c:
    if (ctx->pc == 0x45622Cu) {
        ctx->pc = 0x45622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456228u;
        // 0x45622c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456230u;
        goto label_456230;
    }
    ctx->pc = 0x456228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456228u;
        // 0x45622c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456230u;
label_456230:
    // 0x456230: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x456230u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
label_456234:
    // 0x456234: 0x3e00008  jr          $ra
label_456238:
    if (ctx->pc == 0x456238u) {
        ctx->pc = 0x456238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456234u;
        // 0x456238: 0xac800010  sw          $zero, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45623Cu;
        goto label_45623c;
    }
    ctx->pc = 0x456234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456234u;
        // 0x456238: 0xac800010  sw          $zero, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45623Cu;
label_45623c:
    // 0x45623c: 0x0  nop
    ctx->pc = 0x45623cu;
    // NOP
label_456240:
    // 0x456240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x456240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_456244:
    // 0x456244: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x456244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_456248:
    // 0x456248: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x456248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_45624c:
    // 0x45624c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45624cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_456250:
    // 0x456250: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x456250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_456254:
    // 0x456254: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x456254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_456258:
    // 0x456258: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x456258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45625c:
    // 0x45625c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45625cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_456260:
    // 0x456260: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x456260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_456264:
    // 0x456264: 0x60f809  jalr        $v1
label_456268:
    if (ctx->pc == 0x456268u) {
        ctx->pc = 0x456268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456264u;
        // 0x456268: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45626Cu;
        goto label_45626c;
    }
    ctx->pc = 0x456264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45626Cu);
        ctx->pc = 0x456268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456264u;
        // 0x456268: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456264u, 0x45626Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45626Cu;
label_45626c:
    // 0x45626c: 0xc115d3c  jal         func_4574F0
label_456270:
    if (ctx->pc == 0x456270u) {
        ctx->pc = 0x456270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45626Cu;
        // 0x456270: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456274u;
        goto label_456274;
    }
    ctx->pc = 0x45626Cu;
    SET_GPR_U32(ctx, 31, 0x456274u);
    ctx->pc = 0x456270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45626Cu;
    // 0x456270: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45626Cu, 0x456274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456274u;
label_456274:
    // 0x456274: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x456274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_456278:
    // 0x456278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x456278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45627c:
    // 0x45627c: 0x3e00008  jr          $ra
label_456280:
    if (ctx->pc == 0x456280u) {
        ctx->pc = 0x456280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45627Cu;
        // 0x456280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456284u;
        goto label_456284;
    }
    ctx->pc = 0x45627Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45627Cu;
        // 0x456280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45627Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456284u;
label_456284:
    // 0x456284: 0x0  nop
    ctx->pc = 0x456284u;
    // NOP
}
