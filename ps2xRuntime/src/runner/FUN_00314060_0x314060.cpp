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

// Function: FUN_00314060
// Address: 0x314060 - 0x314254
void FUN_00314060_0x314060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00314060_0x314060");
#endif

    switch (ctx->pc) {
        case 0x314060u: goto label_314060;
        case 0x314064u: goto label_314064;
        case 0x314068u: goto label_314068;
        case 0x31406cu: goto label_31406c;
        case 0x314070u: goto label_314070;
        case 0x314074u: goto label_314074;
        case 0x314078u: goto label_314078;
        case 0x31407cu: goto label_31407c;
        case 0x314080u: goto label_314080;
        case 0x314084u: goto label_314084;
        case 0x314088u: goto label_314088;
        case 0x31408cu: goto label_31408c;
        case 0x314090u: goto label_314090;
        case 0x314094u: goto label_314094;
        case 0x314098u: goto label_314098;
        case 0x31409cu: goto label_31409c;
        case 0x3140a0u: goto label_3140a0;
        case 0x3140a4u: goto label_3140a4;
        case 0x3140a8u: goto label_3140a8;
        case 0x3140acu: goto label_3140ac;
        case 0x3140b0u: goto label_3140b0;
        case 0x3140b4u: goto label_3140b4;
        case 0x3140b8u: goto label_3140b8;
        case 0x3140bcu: goto label_3140bc;
        case 0x3140c0u: goto label_3140c0;
        case 0x3140c4u: goto label_3140c4;
        case 0x3140c8u: goto label_3140c8;
        case 0x3140ccu: goto label_3140cc;
        case 0x3140d0u: goto label_3140d0;
        case 0x3140d4u: goto label_3140d4;
        case 0x3140d8u: goto label_3140d8;
        case 0x3140dcu: goto label_3140dc;
        case 0x3140e0u: goto label_3140e0;
        case 0x3140e4u: goto label_3140e4;
        case 0x3140e8u: goto label_3140e8;
        case 0x3140ecu: goto label_3140ec;
        case 0x3140f0u: goto label_3140f0;
        case 0x3140f4u: goto label_3140f4;
        case 0x3140f8u: goto label_3140f8;
        case 0x3140fcu: goto label_3140fc;
        case 0x314100u: goto label_314100;
        case 0x314104u: goto label_314104;
        case 0x314108u: goto label_314108;
        case 0x31410cu: goto label_31410c;
        case 0x314110u: goto label_314110;
        case 0x314114u: goto label_314114;
        case 0x314118u: goto label_314118;
        case 0x31411cu: goto label_31411c;
        case 0x314120u: goto label_314120;
        case 0x314124u: goto label_314124;
        case 0x314128u: goto label_314128;
        case 0x31412cu: goto label_31412c;
        case 0x314130u: goto label_314130;
        case 0x314134u: goto label_314134;
        case 0x314138u: goto label_314138;
        case 0x31413cu: goto label_31413c;
        case 0x314140u: goto label_314140;
        case 0x314144u: goto label_314144;
        case 0x314148u: goto label_314148;
        case 0x31414cu: goto label_31414c;
        case 0x314150u: goto label_314150;
        case 0x314154u: goto label_314154;
        case 0x314158u: goto label_314158;
        case 0x31415cu: goto label_31415c;
        case 0x314160u: goto label_314160;
        case 0x314164u: goto label_314164;
        case 0x314168u: goto label_314168;
        case 0x31416cu: goto label_31416c;
        case 0x314170u: goto label_314170;
        case 0x314174u: goto label_314174;
        case 0x314178u: goto label_314178;
        case 0x31417cu: goto label_31417c;
        case 0x314180u: goto label_314180;
        case 0x314184u: goto label_314184;
        case 0x314188u: goto label_314188;
        case 0x31418cu: goto label_31418c;
        case 0x314190u: goto label_314190;
        case 0x314194u: goto label_314194;
        case 0x314198u: goto label_314198;
        case 0x31419cu: goto label_31419c;
        case 0x3141a0u: goto label_3141a0;
        case 0x3141a4u: goto label_3141a4;
        case 0x3141a8u: goto label_3141a8;
        case 0x3141acu: goto label_3141ac;
        case 0x3141b0u: goto label_3141b0;
        case 0x3141b4u: goto label_3141b4;
        case 0x3141b8u: goto label_3141b8;
        case 0x3141bcu: goto label_3141bc;
        case 0x3141c0u: goto label_3141c0;
        case 0x3141c4u: goto label_3141c4;
        case 0x3141c8u: goto label_3141c8;
        case 0x3141ccu: goto label_3141cc;
        case 0x3141d0u: goto label_3141d0;
        case 0x3141d4u: goto label_3141d4;
        case 0x3141d8u: goto label_3141d8;
        case 0x3141dcu: goto label_3141dc;
        case 0x3141e0u: goto label_3141e0;
        case 0x3141e4u: goto label_3141e4;
        case 0x3141e8u: goto label_3141e8;
        case 0x3141ecu: goto label_3141ec;
        case 0x3141f0u: goto label_3141f0;
        case 0x3141f4u: goto label_3141f4;
        case 0x3141f8u: goto label_3141f8;
        case 0x3141fcu: goto label_3141fc;
        case 0x314200u: goto label_314200;
        case 0x314204u: goto label_314204;
        case 0x314208u: goto label_314208;
        case 0x31420cu: goto label_31420c;
        case 0x314210u: goto label_314210;
        case 0x314214u: goto label_314214;
        case 0x314218u: goto label_314218;
        case 0x31421cu: goto label_31421c;
        case 0x314220u: goto label_314220;
        case 0x314224u: goto label_314224;
        case 0x314228u: goto label_314228;
        case 0x31422cu: goto label_31422c;
        case 0x314230u: goto label_314230;
        case 0x314234u: goto label_314234;
        case 0x314238u: goto label_314238;
        case 0x31423cu: goto label_31423c;
        case 0x314240u: goto label_314240;
        case 0x314244u: goto label_314244;
        case 0x314248u: goto label_314248;
        case 0x31424cu: goto label_31424c;
        case 0x314250u: goto label_314250;
        default: break;
    }

    ctx->pc = 0x314060u;

label_314060:
    // 0x314060: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x314060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_314064:
    // 0x314064: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x314064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_314068:
    // 0x314068: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x314068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31406c:
    // 0x31406c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x31406cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_314070:
    // 0x314070: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x314070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_314074:
    // 0x314074: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x314074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_314078:
    // 0x314078: 0x122840  sll         $a1, $s2, 1
    ctx->pc = 0x314078u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_31407c:
    // 0x31407c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x31407cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_314080:
    // 0x314080: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x314080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_314084:
    // 0x314084: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x314084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_314088:
    // 0x314088: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x314088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_31408c:
    // 0x31408c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x31408cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_314090:
    // 0x314090: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x314090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_314094:
    // 0x314094: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x314094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_314098:
    // 0x314098: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x314098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_31409c:
    // 0x31409c: 0xc0c7b44  jal         func_31ED10
label_3140a0:
    if (ctx->pc == 0x3140A0u) {
        ctx->pc = 0x3140A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31409Cu;
        // 0x3140a0: 0x3c1e0089  lui         $fp, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3140A4u;
        goto label_3140a4;
    }
    ctx->pc = 0x31409Cu;
    SET_GPR_U32(ctx, 31, 0x3140A4u);
    ctx->pc = 0x3140A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31409Cu;
    // 0x3140a0: 0x3c1e0089  lui         $fp, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31ED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31ED10u, 0x31409Cu, 0x3140A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3140A4u;
label_3140a4:
    // 0x3140a4: 0x5a400027  blezl       $s2, . + 4 + (0x27 << 2)
label_3140a8:
    if (ctx->pc == 0x3140A8u) {
        ctx->pc = 0x3140A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3140A4u;
        // 0x3140a8: 0x8fd02ce0  lw          $s0, 0x2CE0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11488)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3140ACu;
        goto label_3140ac;
    }
    ctx->pc = 0x3140A4u;
    {
        const bool branch_taken_0x3140a4 = (GPR_S32(ctx, 18) <= 0);
        if (branch_taken_0x3140a4) {
            ctx->pc = 0x3140A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3140A4u;
            // 0x3140a8: 0x8fd02ce0  lw          $s0, 0x2CE0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11488)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314144u;
            goto label_314144;
        }
    }
    ctx->pc = 0x3140ACu;
label_3140ac:
    // 0x3140ac: 0x3c140097  lui         $s4, 0x97
    ctx->pc = 0x3140acu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
label_3140b0:
    // 0x3140b0: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x3140b0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
label_3140b4:
    // 0x3140b4: 0x26973148  addiu       $s7, $s4, 0x3148
    ctx->pc = 0x3140b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 12616));
label_3140b8:
    // 0x3140b8: 0x26762cc8  addiu       $s6, $s3, 0x2CC8
    ctx->pc = 0x3140b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 11464));
label_3140bc:
    // 0x3140bc: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x3140bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3140c0:
    // 0x3140c0: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x3140c0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
label_3140c4:
    // 0x3140c4: 0x8e823148  lw          $v0, 0x3148($s4)
    ctx->pc = 0x3140c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12616)));
label_3140c8:
    // 0x3140c8: 0x8ee30008  lw          $v1, 0x8($s7)
    ctx->pc = 0x3140c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
label_3140cc:
    // 0x3140cc: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x3140ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_3140d0:
    // 0x3140d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3140d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3140d4:
    // 0x3140d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3140d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3140d8:
    // 0x3140d8: 0xc0c5b7a  jal         func_316DE8
label_3140dc:
    if (ctx->pc == 0x3140DCu) {
        ctx->pc = 0x3140DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3140D8u;
        // 0x3140dc: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3140E0u;
        goto label_3140e0;
    }
    ctx->pc = 0x3140D8u;
    SET_GPR_U32(ctx, 31, 0x3140E0u);
    ctx->pc = 0x3140DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3140D8u;
    // 0x3140dc: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x3140D8u, 0x3140E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3140E0u;
label_3140e0:
    // 0x3140e0: 0x96632cc8  lhu         $v1, 0x2CC8($s3)
    ctx->pc = 0x3140e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 11464)));
label_3140e4:
    // 0x3140e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3140e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3140e8:
    // 0x3140e8: 0xafb60010  sw          $s6, 0x10($sp)
    ctx->pc = 0x3140e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
label_3140ec:
    // 0x3140ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3140ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3140f0:
    // 0x3140f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3140f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3140f4:
    // 0x3140f4: 0xc0c8130  jal         func_3204C0
label_3140f8:
    if (ctx->pc == 0x3140F8u) {
        ctx->pc = 0x3140F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3140F4u;
        // 0x3140f8: 0xa6632cc8  sh          $v1, 0x2CC8($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3140FCu;
        goto label_3140fc;
    }
    ctx->pc = 0x3140F4u;
    SET_GPR_U32(ctx, 31, 0x3140FCu);
    ctx->pc = 0x3140F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3140F4u;
    // 0x3140f8: 0xa6632cc8  sh          $v1, 0x2CC8($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3204C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3204C0u, 0x3140F4u, 0x3140FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3140FCu;
label_3140fc:
    // 0x3140fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3140fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_314100:
    // 0x314100: 0xc0c7ba0  jal         func_31EE80
label_314104:
    if (ctx->pc == 0x314104u) {
        ctx->pc = 0x314104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314100u;
        // 0x314104: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314108u;
        goto label_314108;
    }
    ctx->pc = 0x314100u;
    SET_GPR_U32(ctx, 31, 0x314108u);
    ctx->pc = 0x314104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314100u;
    // 0x314104: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x314100u, 0x314108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314108u;
label_314108:
    // 0x314108: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x314108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_31410c:
    // 0x31410c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31410cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314110:
    // 0x314110: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314114:
    // 0x314114: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314118:
    // 0x314118: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_31411c:
    if (ctx->pc == 0x31411Cu) {
        ctx->pc = 0x31411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314118u;
        // 0x31411c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314120u;
        goto label_314120;
    }
    ctx->pc = 0x314118u;
    {
        const bool branch_taken_0x314118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314118u;
        // 0x31411c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314118) {
            ctx->pc = 0x314130u;
            goto label_314130;
        }
    }
    ctx->pc = 0x314120u;
label_314120:
    // 0x314120: 0x8ea32cd4  lw          $v1, 0x2CD4($s5)
    ctx->pc = 0x314120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11476)));
label_314124:
    // 0x314124: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x314124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314128:
    // 0x314128: 0x40f809  jalr        $v0
label_31412c:
    if (ctx->pc == 0x31412Cu) {
        ctx->pc = 0x314130u;
        goto label_314130;
    }
    ctx->pc = 0x314128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x314130u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314128u, 0x314130u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314130u;
label_314130:
    // 0x314130: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x314130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_314134:
    // 0x314134: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x314134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_314138:
    // 0x314138: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
label_31413c:
    if (ctx->pc == 0x31413Cu) {
        ctx->pc = 0x31413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314138u;
        // 0x31413c: 0x8e823148  lw          $v0, 0x3148($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314140u;
        goto label_314140;
    }
    ctx->pc = 0x314138u;
    {
        const bool branch_taken_0x314138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314138u;
        // 0x31413c: 0x8e823148  lw          $v0, 0x3148($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314138) {
            ctx->pc = 0x3140C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3140c8;
        }
    }
    ctx->pc = 0x314140u;
label_314140:
    // 0x314140: 0x8fd02ce0  lw          $s0, 0x2CE0($fp)
    ctx->pc = 0x314140u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11488)));
label_314144:
    // 0x314144: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_314148:
    if (ctx->pc == 0x314148u) {
        ctx->pc = 0x314148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314144u;
        // 0x314148: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31414Cu;
        goto label_31414c;
    }
    ctx->pc = 0x314144u;
    {
        const bool branch_taken_0x314144 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x314148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314144u;
        // 0x314148: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314144) {
            ctx->pc = 0x3141CCu;
            goto label_3141cc;
        }
    }
    ctx->pc = 0x31414Cu;
label_31414c:
    // 0x31414c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31414cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_314150:
    // 0x314150: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x314150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_314154:
    // 0x314154: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x314154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_314158:
    // 0x314158: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x314158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31415c:
    // 0x31415c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31415cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_314160:
    // 0x314160: 0xafc52ce0  sw          $a1, 0x2CE0($fp)
    ctx->pc = 0x314160u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 11488), GPR_U32(ctx, 5));
label_314164:
    // 0x314164: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x314164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_314168:
    // 0x314168: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x314168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31416c:
    // 0x31416c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31416cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_314170:
    // 0x314170: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x314170u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_314174:
    // 0x314174: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_314178:
    if (ctx->pc == 0x314178u) {
        ctx->pc = 0x314178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314174u;
        // 0x314178: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31417Cu;
        goto label_31417c;
    }
    ctx->pc = 0x314174u;
    {
        const bool branch_taken_0x314174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314174) {
            ctx->pc = 0x314178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314174u;
            // 0x314178: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314190u;
            goto label_314190;
        }
    }
    ctx->pc = 0x31417Cu;
label_31417c:
    // 0x31417c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31417cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_314180:
    // 0x314180: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x314180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_314184:
    // 0x314184: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x314184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_314188:
    // 0x314188: 0x10000006  b           . + 4 + (0x6 << 2)
label_31418c:
    if (ctx->pc == 0x31418Cu) {
        ctx->pc = 0x31418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314188u;
        // 0x31418c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314190u;
        goto label_314190;
    }
    ctx->pc = 0x314188u;
    {
        const bool branch_taken_0x314188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314188u;
        // 0x31418c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314188) {
            ctx->pc = 0x3141A4u;
            goto label_3141a4;
        }
    }
    ctx->pc = 0x314190u;
label_314190:
    // 0x314190: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x314190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_314194:
    // 0x314194: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x314194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_314198:
    // 0x314198: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x314198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31419c:
    // 0x31419c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31419cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_3141a0:
    // 0x3141a0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x3141a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_3141a4:
    // 0x3141a4: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3141a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3141a8:
    // 0x3141a8: 0xc0c9d22  jal         func_327488
label_3141ac:
    if (ctx->pc == 0x3141ACu) {
        ctx->pc = 0x3141ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141A8u;
        // 0x3141ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3141B0u;
        goto label_3141b0;
    }
    ctx->pc = 0x3141A8u;
    SET_GPR_U32(ctx, 31, 0x3141B0u);
    ctx->pc = 0x3141ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3141A8u;
    // 0x3141ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x3141A8u, 0x3141B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3141B0u;
label_3141b0:
    // 0x3141b0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_3141b4:
    if (ctx->pc == 0x3141B4u) {
        ctx->pc = 0x3141B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141B0u;
        // 0x3141b4: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3141B8u;
        goto label_3141b8;
    }
    ctx->pc = 0x3141B0u;
    {
        const bool branch_taken_0x3141b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3141B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141B0u;
        // 0x3141b4: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3141b0) {
            ctx->pc = 0x3141ECu;
            goto label_3141ec;
        }
    }
    ctx->pc = 0x3141B8u;
label_3141b8:
    // 0x3141b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3141b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3141bc:
    // 0x3141bc: 0xc0c7c90  jal         func_31F240
label_3141c0:
    if (ctx->pc == 0x3141C0u) {
        ctx->pc = 0x3141C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141BCu;
        // 0x3141c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3141C4u;
        goto label_3141c4;
    }
    ctx->pc = 0x3141BCu;
    SET_GPR_U32(ctx, 31, 0x3141C4u);
    ctx->pc = 0x3141C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3141BCu;
    // 0x3141c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x3141BCu, 0x3141C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3141C4u;
label_3141c4:
    // 0x3141c4: 0x10000009  b           . + 4 + (0x9 << 2)
label_3141c8:
    if (ctx->pc == 0x3141C8u) {
        ctx->pc = 0x3141C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141C4u;
        // 0x3141c8: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3141CCu;
        goto label_3141cc;
    }
    ctx->pc = 0x3141C4u;
    {
        const bool branch_taken_0x3141c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3141C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141C4u;
        // 0x3141c8: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3141c4) {
            ctx->pc = 0x3141ECu;
            goto label_3141ec;
        }
    }
    ctx->pc = 0x3141CCu;
label_3141cc:
    // 0x3141cc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3141ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3141d0:
    // 0x3141d0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3141d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3141d4:
    // 0x3141d4: 0x40f809  jalr        $v0
label_3141d8:
    if (ctx->pc == 0x3141D8u) {
        ctx->pc = 0x3141D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141D4u;
        // 0x3141d8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3141DCu;
        goto label_3141dc;
    }
    ctx->pc = 0x3141D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3141DCu);
        ctx->pc = 0x3141D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141D4u;
        // 0x3141d8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3141D4u, 0x3141DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3141DCu;
label_3141dc:
    // 0x3141dc: 0xc0c4dba  jal         func_3136E8
label_3141e0:
    if (ctx->pc == 0x3141E0u) {
        ctx->pc = 0x3141E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141DCu;
        // 0x3141e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3141E4u;
        goto label_3141e4;
    }
    ctx->pc = 0x3141DCu;
    SET_GPR_U32(ctx, 31, 0x3141E4u);
    ctx->pc = 0x3141E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3141DCu;
    // 0x3141e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x3141DCu, 0x3141E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3141E4u;
label_3141e4:
    // 0x3141e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3141e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3141e8:
    // 0x3141e8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3141e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3141ec:
    // 0x3141ec: 0xc0c9d5e  jal         func_327578
label_3141f0:
    if (ctx->pc == 0x3141F0u) {
        ctx->pc = 0x3141F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141ECu;
        // 0x3141f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3141F4u;
        goto label_3141f4;
    }
    ctx->pc = 0x3141ECu;
    SET_GPR_U32(ctx, 31, 0x3141F4u);
    ctx->pc = 0x3141F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3141ECu;
    // 0x3141f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3141ECu, 0x3141F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3141F4u;
label_3141f4:
    // 0x3141f4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3141f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3141f8:
    // 0x3141f8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3141f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3141fc:
    // 0x3141fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3141fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314200:
    // 0x314200: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314204:
    // 0x314204: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314208:
    if (ctx->pc == 0x314208u) {
        ctx->pc = 0x314208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314204u;
        // 0x314208: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31420Cu;
        goto label_31420c;
    }
    ctx->pc = 0x314204u;
    {
        const bool branch_taken_0x314204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314204u;
        // 0x314208: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314204) {
            ctx->pc = 0x314220u;
            goto label_314220;
        }
    }
    ctx->pc = 0x31420Cu;
label_31420c:
    // 0x31420c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31420cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314210:
    // 0x314210: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314214:
    // 0x314214: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314218:
    // 0x314218: 0xa0f809  jalr        $a1
label_31421c:
    if (ctx->pc == 0x31421Cu) {
        ctx->pc = 0x314220u;
        goto label_314220;
    }
    ctx->pc = 0x314218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314220u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314218u, 0x314220u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314220u;
label_314220:
    // 0x314220: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x314220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_314224:
    // 0x314224: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x314224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_314228:
    // 0x314228: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x314228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_31422c:
    // 0x31422c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x31422cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_314230:
    // 0x314230: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x314230u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_314234:
    // 0x314234: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x314234u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_314238:
    // 0x314238: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x314238u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_31423c:
    // 0x31423c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x31423cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_314240:
    // 0x314240: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x314240u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_314244:
    // 0x314244: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x314244u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_314248:
    // 0x314248: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x314248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_31424c:
    // 0x31424c: 0x3e00008  jr          $ra
label_314250:
    if (ctx->pc == 0x314250u) {
        ctx->pc = 0x314250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31424Cu;
        // 0x314250: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314254u;
        goto label_fallthrough_0x31424c;
    }
    ctx->pc = 0x31424Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x314250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31424Cu;
        // 0x314250: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31424Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31424c:
    ctx->pc = 0x314254u;
}
