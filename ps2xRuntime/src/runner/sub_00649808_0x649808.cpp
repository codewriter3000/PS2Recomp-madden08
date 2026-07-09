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

// Function: sub_00649808
// Address: 0x649808 - 0x64a5f8
void sub_00649808_0x649808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00649808_0x649808");
#endif

    switch (ctx->pc) {
        case 0x649860u: goto label_649860;
        case 0x6498b0u: goto label_6498b0;
        case 0x6498c8u: goto label_6498c8;
        case 0x6498dcu: goto label_6498dc;
        case 0x649900u: goto label_649900;
        case 0x649918u: goto label_649918;
        case 0x649930u: goto label_649930;
        case 0x6499fcu: goto label_6499fc;
        case 0x649a14u: goto label_649a14;
        case 0x649a50u: goto label_649a50;
        case 0x649a68u: goto label_649a68;
        case 0x649a84u: goto label_649a84;
        case 0x649a98u: goto label_649a98;
        case 0x649b28u: goto label_649b28;
        case 0x649b48u: goto label_649b48;
        case 0x649b50u: goto label_649b50;
        case 0x649b8cu: goto label_649b8c;
        case 0x649bc8u: goto label_649bc8;
        case 0x649cb4u: goto label_649cb4;
        case 0x649cccu: goto label_649ccc;
        case 0x649cf0u: goto label_649cf0;
        case 0x649d30u: goto label_649d30;
        case 0x649d78u: goto label_649d78;
        case 0x649e40u: goto label_649e40;
        case 0x649e88u: goto label_649e88;
        case 0x649ed0u: goto label_649ed0;
        case 0x649f98u: goto label_649f98;
        case 0x649fbcu: goto label_649fbc;
        case 0x649ff0u: goto label_649ff0;
        case 0x64a060u: goto label_64a060;
        case 0x64a090u: goto label_64a090;
        case 0x64a0fcu: goto label_64a0fc;
        case 0x64a10cu: goto label_64a10c;
        case 0x64a1a0u: goto label_64a1a0;
        case 0x64a240u: goto label_64a240;
        case 0x64a358u: goto label_64a358;
        case 0x64a360u: goto label_64a360;
        case 0x64a3b4u: goto label_64a3b4;
        case 0x64a3c4u: goto label_64a3c4;
        case 0x64a428u: goto label_64a428;
        case 0x64a4a8u: goto label_64a4a8;
        case 0x64a584u: goto label_64a584;
        case 0x64a5bcu: goto label_64a5bc;
        default: break;
    }

    ctx->pc = 0x649808u;

    // 0x649808: 0x27bdfba0  addiu       $sp, $sp, -0x460
    ctx->pc = 0x649808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966176));
    // 0x64980c: 0xafa40350  sw          $a0, 0x350($sp)
    ctx->pc = 0x64980cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 848), GPR_U32(ctx, 4));
    // 0x649810: 0xafa60354  sw          $a2, 0x354($sp)
    ctx->pc = 0x649810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 852), GPR_U32(ctx, 6));
    // 0x649814: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x649814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649818: 0x7fb603f0  sq          $s6, 0x3F0($sp)
    ctx->pc = 0x649818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1008), GPR_VEC(ctx, 22));
    // 0x64981c: 0x27a60340  addiu       $a2, $sp, 0x340
    ctx->pc = 0x64981cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 832));
    // 0x649820: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x649820u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649824: 0x8fa70354  lw          $a3, 0x354($sp)
    ctx->pc = 0x649824u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 852)));
    // 0x649828: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x649828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64982c: 0x8fa80350  lw          $t0, 0x350($sp)
    ctx->pc = 0x64982cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x649830: 0x7fb40410  sq          $s4, 0x410($sp)
    ctx->pc = 0x649830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 20));
    // 0x649834: 0x24a56480  addiu       $a1, $a1, 0x6480
    ctx->pc = 0x649834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25728));
    // 0x649838: 0x7fb00450  sq          $s0, 0x450($sp)
    ctx->pc = 0x649838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1104), GPR_VEC(ctx, 16));
    // 0x64983c: 0x7fb10440  sq          $s1, 0x440($sp)
    ctx->pc = 0x64983cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 17));
    // 0x649840: 0x7fb20430  sq          $s2, 0x430($sp)
    ctx->pc = 0x649840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 18));
    // 0x649844: 0x7fb30420  sq          $s3, 0x420($sp)
    ctx->pc = 0x649844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 19));
    // 0x649848: 0x7fb50400  sq          $s5, 0x400($sp)
    ctx->pc = 0x649848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1024), GPR_VEC(ctx, 21));
    // 0x64984c: 0x7fb703e0  sq          $s7, 0x3E0($sp)
    ctx->pc = 0x64984cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 992), GPR_VEC(ctx, 23));
    // 0x649850: 0x7fbe03d0  sq          $fp, 0x3D0($sp)
    ctx->pc = 0x649850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 976), GPR_VEC(ctx, 30));
    // 0x649854: 0xffbf03c0  sd          $ra, 0x3C0($sp)
    ctx->pc = 0x649854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 960), GPR_U64(ctx, 31));
    // 0x649858: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x649858u;
    SET_GPR_U32(ctx, 31, 0x649860u);
    ctx->pc = 0x64985Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649858u;
    // 0x64985c: 0xa7a00340  sh          $zero, 0x340($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 832), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x649858u, 0x649860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x649860u;
label_649860:
    // 0x649860: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x649860u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649864: 0x16800356  bnez        $s4, . + 4 + (0x356 << 2)
    ctx->pc = 0x649864u;
    {
        const bool branch_taken_0x649864 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x649868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649864u;
        // 0x649868: 0xafa0035c  sw          $zero, 0x35C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 860), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649864) {
            ctx->pc = 0x64A5C0u;
            goto label_64a5c0;
        }
    }
    ctx->pc = 0x64986Cu;
    // 0x64986c: 0x97a20340  lhu         $v0, 0x340($sp)
    ctx->pc = 0x64986cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x649870: 0x2c42005b  sltiu       $v0, $v0, 0x5B
    ctx->pc = 0x649870u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
    // 0x649874: 0x10400343  beqz        $v0, . + 4 + (0x343 << 2)
    ctx->pc = 0x649874u;
    {
        const bool branch_taken_0x649874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x649878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649874u;
        // 0x649878: 0x27a60120  addiu       $a2, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649874) {
            ctx->pc = 0x64A584u;
            goto label_64a584;
        }
    }
    ctx->pc = 0x64987Cu;
    // 0x64987c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x64987cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x649880: 0x8fa70354  lw          $a3, 0x354($sp)
    ctx->pc = 0x649880u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 852)));
    // 0x649884: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x649884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x649888: 0x8fa80350  lw          $t0, 0x350($sp)
    ctx->pc = 0x649888u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x64988c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64988cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x649890: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x649890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
    // 0x649894: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x649894u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649898: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x649898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x64989c: 0x24a548a8  addiu       $a1, $a1, 0x48A8
    ctx->pc = 0x64989cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18600));
    // 0x6498a0: 0xa7a00124  sh          $zero, 0x124($sp)
    ctx->pc = 0x6498a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 292), (uint16_t)GPR_U32(ctx, 0));
    // 0x6498a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6498a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6498a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6498A8u;
    SET_GPR_U32(ctx, 31, 0x6498B0u);
    ctx->pc = 0x6498ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6498A8u;
    // 0x6498ac: 0xafa0012c  sw          $zero, 0x12C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6498A8u, 0x6498B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6498B0u;
label_6498b0:
    // 0x6498b0: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x6498b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x6498b4: 0x2405003a  addiu       $a1, $zero, 0x3A
    ctx->pc = 0x6498b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x6498b8: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x6498b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6498bc: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x6498bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6498c0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x6498C0u;
    SET_GPR_U32(ctx, 31, 0x6498C8u);
    ctx->pc = 0x6498C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6498C0u;
    // 0x6498c4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x6498C0u, 0x6498C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6498C8u;
label_6498c8:
    // 0x6498c8: 0x27a402b0  addiu       $a0, $sp, 0x2B0
    ctx->pc = 0x6498c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x6498cc: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x6498ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x6498d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6498d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6498d4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x6498D4u;
    SET_GPR_U32(ctx, 31, 0x6498DCu);
    ctx->pc = 0x6498D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6498D4u;
    // 0x6498d8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x6498D4u, 0x6498DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6498DCu;
label_6498dc:
    // 0x6498dc: 0x27a202f0  addiu       $v0, $sp, 0x2F0
    ctx->pc = 0x6498dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x6498e0: 0x16800035  bnez        $s4, . + 4 + (0x35 << 2)
    ctx->pc = 0x6498E0u;
    {
        const bool branch_taken_0x6498e0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x6498E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6498E0u;
        // 0x6498e4: 0xafa20378  sw          $v0, 0x378($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 888), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6498e0) {
            ctx->pc = 0x6499B8u;
            goto label_6499b8;
        }
    }
    ctx->pc = 0x6498E8u;
    // 0x6498e8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6498e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6498ec: 0x3c15008c  lui         $s5, 0x8C
    ctx->pc = 0x6498ecu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)140 << 16));
    // 0x6498f0: 0x24529ec0  addiu       $s2, $v0, -0x6140
    ctx->pc = 0x6498f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942400));
    // 0x6498f4: 0x27b002b0  addiu       $s0, $sp, 0x2B0
    ctx->pc = 0x6498f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x6498f8: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x6498f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6498fc: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x6498fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_649900:
    // 0x649900: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x649900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649904: 0x26a548f8  addiu       $a1, $s5, 0x48F8
    ctx->pc = 0x649904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 18680));
    // 0x649908: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x649908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64990c: 0x27a70344  addiu       $a3, $sp, 0x344
    ctx->pc = 0x64990cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 836));
    // 0x649910: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x649910u;
    SET_GPR_U32(ctx, 31, 0x649918u);
    ctx->pc = 0x649914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649910u;
    // 0x649914: 0x27a80348  addiu       $t0, $sp, 0x348 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x649910u, 0x649918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x649918u;
label_649918:
    // 0x649918: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x649918u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64991c: 0x16800026  bnez        $s4, . + 4 + (0x26 << 2)
    ctx->pc = 0x64991Cu;
    {
        const bool branch_taken_0x64991c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x649920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64991Cu;
        // 0x649920: 0x8fa50348  lw          $a1, 0x348($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 840)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64991c) {
            ctx->pc = 0x6499B8u;
            goto label_6499b8;
        }
    }
    ctx->pc = 0x649924u;
    // 0x649924: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x649924u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649928: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x649928u;
    {
        const bool branch_taken_0x649928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649928u;
        // 0x64992c: 0x27a80170  addiu       $t0, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649928) {
            ctx->pc = 0x649938u;
            goto label_649938;
        }
    }
    ctx->pc = 0x649930u;
label_649930:
    // 0x649930: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x649930u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x649934: 0x2bc03  sra         $s7, $v0, 16
    ctx->pc = 0x649934u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 16));
label_649938:
    // 0x649938: 0x2ae2001d  slti        $v0, $s7, 0x1D
    ctx->pc = 0x649938u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x64993c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x64993Cu;
    {
        const bool branch_taken_0x64993c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x649940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64993Cu;
        // 0x649940: 0x171080  sll         $v0, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64993c) {
            ctx->pc = 0x649974u;
            goto label_649974;
        }
    }
    ctx->pc = 0x649944u;
    // 0x649944: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x649944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x649948: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x649948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64994c: 0x1465fff8  bne         $v1, $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x64994Cu;
    {
        const bool branch_taken_0x64994c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x649950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64994Cu;
        // 0x649950: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64994c) {
            ctx->pc = 0x649930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649930;
        }
    }
    ctx->pc = 0x649954u;
    // 0x649954: 0x171040  sll         $v0, $s7, 1
    ctx->pc = 0x649954u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
    // 0x649958: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x649958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64995c: 0x24440130  addiu       $a0, $v0, 0x130
    ctx->pc = 0x64995cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
    // 0x649960: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x649960u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x649964: 0x1471fff2  bne         $v1, $s1, . + 4 + (-0xE << 2)
    ctx->pc = 0x649964u;
    {
        const bool branch_taken_0x649964 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x649968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649964u;
        // 0x649968: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649964) {
            ctx->pc = 0x649930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649930;
        }
    }
    ctx->pc = 0x64996Cu;
    // 0x64996c: 0x97a20344  lhu         $v0, 0x344($sp)
    ctx->pc = 0x64996cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 836)));
    // 0x649970: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x649970u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_649974:
    // 0x649974: 0x8fa40348  lw          $a0, 0x348($sp)
    ctx->pc = 0x649974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 840)));
    // 0x649978: 0x97a50344  lhu         $a1, 0x344($sp)
    ctx->pc = 0x649978u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 836)));
    // 0x64997c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x64997cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x649980: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x649980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x649984: 0x932018  mult        $a0, $a0, $s3
    ctx->pc = 0x649984u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x649988: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x649988u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64998c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x64998cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x649990: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x649990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x649994: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x649994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x649998: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x649998u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x64999c: 0x8fa30348  lw          $v1, 0x348($sp)
    ctx->pc = 0x64999cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 840)));
    // 0x6499a0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x6499a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x6499a4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x6499a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6499a8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x6499a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6499ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6499acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6499b0: 0x1280ffd3  beqz        $s4, . + 4 + (-0x2D << 2)
    ctx->pc = 0x6499B0u;
    {
        const bool branch_taken_0x6499b0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6499B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6499B0u;
        // 0x6499b4: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6499b0) {
            ctx->pc = 0x649900u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649900;
        }
    }
    ctx->pc = 0x6499B8u;
label_6499b8:
    // 0x6499b8: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x6499B8u;
    {
        const bool branch_taken_0x6499b8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6499BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6499B8u;
        // 0x6499bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6499b8) {
            ctx->pc = 0x6499DCu;
            goto label_6499dc;
        }
    }
    ctx->pc = 0x6499C0u;
    // 0x6499c0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6499c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6499c4: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6499C4u;
    {
        const bool branch_taken_0x6499c4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x6499C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6499C4u;
        // 0x6499c8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6499c4) {
            ctx->pc = 0x6499DCu;
            goto label_6499dc;
        }
    }
    ctx->pc = 0x6499CCu;
    // 0x6499cc: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6499CCu;
    {
        const bool branch_taken_0x6499cc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x6499D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6499CCu;
        // 0x6499d0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6499cc) {
            ctx->pc = 0x6499DCu;
            goto label_6499dc;
        }
    }
    ctx->pc = 0x6499D4u;
    // 0x6499d4: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6499D4u;
    {
        const bool branch_taken_0x6499d4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x6499D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6499D4u;
        // 0x6499d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6499d4) {
            ctx->pc = 0x6499E4u;
            goto label_6499e4;
        }
    }
    ctx->pc = 0x6499DCu;
label_6499dc:
    // 0x6499dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6499dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6499e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6499e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6499e4:
    // 0x6499e4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6499E4u;
    {
        const bool branch_taken_0x6499e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6499E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6499E4u;
        // 0x6499e8: 0x8fa20120  lw          $v0, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6499e4) {
            ctx->pc = 0x649A04u;
            goto label_649a04;
        }
    }
    ctx->pc = 0x6499ECu;
    // 0x6499ec: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6499ECu;
    {
        const bool branch_taken_0x6499ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6499F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6499ECu;
        // 0x6499f0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6499ec) {
            ctx->pc = 0x649A14u;
            goto label_649a14;
        }
    }
    ctx->pc = 0x6499F4u;
    // 0x6499f4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6499F4u;
    SET_GPR_U32(ctx, 31, 0x6499FCu);
    ctx->pc = 0x6499F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6499F4u;
    // 0x6499f8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6499F4u, 0x6499FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6499FCu;
label_6499fc:
    // 0x6499fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6499FCu;
    {
        const bool branch_taken_0x6499fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x649A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6499FCu;
        // 0x649a00: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6499fc) {
            ctx->pc = 0x649A14u;
            goto label_649a14;
        }
    }
    ctx->pc = 0x649A04u;
label_649a04:
    // 0x649a04: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x649A04u;
    {
        const bool branch_taken_0x649a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x649a04) {
            ctx->pc = 0x649A14u;
            goto label_649a14;
        }
    }
    ctx->pc = 0x649A0Cu;
    // 0x649a0c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x649A0Cu;
    SET_GPR_U32(ctx, 31, 0x649A14u);
    ctx->pc = 0x649A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649A0Cu;
    // 0x649a10: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x649A0Cu, 0x649A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x649A14u;
label_649a14:
    // 0x649a14: 0x16800010  bnez        $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x649A14u;
    {
        const bool branch_taken_0x649a14 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x649A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649A14u;
        // 0x649a18: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649a14) {
            ctx->pc = 0x649A58u;
            goto label_649a58;
        }
    }
    ctx->pc = 0x649A1Cu;
    // 0x649a1c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x649a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x649a20: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x649a20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x649a24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x649a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x649a28: 0x8fa80350  lw          $t0, 0x350($sp)
    ctx->pc = 0x649a28u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x649a2c: 0x24a564b8  addiu       $a1, $a1, 0x64B8
    ctx->pc = 0x649a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25784));
    // 0x649a30: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x649a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
    // 0x649a34: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x649a34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649a38: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x649a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x649a3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x649a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649a40: 0xa7a00124  sh          $zero, 0x124($sp)
    ctx->pc = 0x649a40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 292), (uint16_t)GPR_U32(ctx, 0));
    // 0x649a44: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x649a44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649a48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x649A48u;
    SET_GPR_U32(ctx, 31, 0x649A50u);
    ctx->pc = 0x649A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649A48u;
    // 0x649a4c: 0xafa0012c  sw          $zero, 0x12C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x649A48u, 0x649A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x649A50u;
label_649a50:
    // 0x649a50: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x649a50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649a54: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x649a54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_649a58:
    // 0x649a58: 0x24044308  addiu       $a0, $zero, 0x4308
    ctx->pc = 0x649a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17160));
    // 0x649a5c: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x649a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x649a60: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x649A60u;
    SET_GPR_U32(ctx, 31, 0x649A68u);
    ctx->pc = 0x649A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649A60u;
    // 0x649a64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x649A60u, 0x649A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x649A68u;
label_649a68:
    // 0x649a68: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x649a68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649a6c: 0x8fa40378  lw          $a0, 0x378($sp)
    ctx->pc = 0x649a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
    // 0x649a70: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x649a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x649a74: 0xafa20358  sw          $v0, 0x358($sp)
    ctx->pc = 0x649a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 856), GPR_U32(ctx, 2));
    // 0x649a78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x649a78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649a7c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x649A7Cu;
    SET_GPR_U32(ctx, 31, 0x649A84u);
    ctx->pc = 0x649A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649A7Cu;
    // 0x649a80: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x649A7Cu, 0x649A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x649A84u;
label_649a84:
    // 0x649a84: 0x1680007a  bnez        $s4, . + 4 + (0x7A << 2)
    ctx->pc = 0x649A84u;
    {
        const bool branch_taken_0x649a84 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x649A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649A84u;
        // 0x649a88: 0x27a30090  addiu       $v1, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649a84) {
            ctx->pc = 0x649C70u;
            goto label_649c70;
        }
    }
    ctx->pc = 0x649A8Cu;
    // 0x649a8c: 0x27b600c0  addiu       $s6, $sp, 0xC0
    ctx->pc = 0x649a8cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x649a90: 0x27b70080  addiu       $s7, $sp, 0x80
    ctx->pc = 0x649a90u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x649a94: 0x0  nop
    ctx->pc = 0x649a94u;
    // NOP
label_649a98:
    // 0x649a98: 0x27a50094  addiu       $a1, $sp, 0x94
    ctx->pc = 0x649a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x649a9c: 0x27a60098  addiu       $a2, $sp, 0x98
    ctx->pc = 0x649a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x649aa0: 0x27a7009c  addiu       $a3, $sp, 0x9C
    ctx->pc = 0x649aa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x649aa4: 0x27a800a0  addiu       $t0, $sp, 0xA0
    ctx->pc = 0x649aa4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x649aa8: 0x27a900a4  addiu       $t1, $sp, 0xA4
    ctx->pc = 0x649aa8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x649aac: 0x27aa00a8  addiu       $t2, $sp, 0xA8
    ctx->pc = 0x649aacu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x649ab0: 0x27ab00ac  addiu       $t3, $sp, 0xAC
    ctx->pc = 0x649ab0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x649ab4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x649ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x649ab8: 0x27a2008c  addiu       $v0, $sp, 0x8C
    ctx->pc = 0x649ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x649abc: 0x27ac00b0  addiu       $t4, $sp, 0xB0
    ctx->pc = 0x649abcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x649ac0: 0x27ad00b4  addiu       $t5, $sp, 0xB4
    ctx->pc = 0x649ac0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x649ac4: 0x27ae00b8  addiu       $t6, $sp, 0xB8
    ctx->pc = 0x649ac4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x649ac8: 0x27af00bc  addiu       $t7, $sp, 0xBC
    ctx->pc = 0x649ac8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x649acc: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x649accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x649ad0: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x649ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x649ad4: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x649ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x649ad8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x649ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649adc: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x649adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x649ae0: 0x24656508  addiu       $a1, $v1, 0x6508
    ctx->pc = 0x649ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 25864));
    // 0x649ae4: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x649ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x649ae8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x649ae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649aec: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x649aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x649af0: 0x27a70344  addiu       $a3, $sp, 0x344
    ctx->pc = 0x649af0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 836));
    // 0x649af4: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x649af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x649af8: 0x27a8034c  addiu       $t0, $sp, 0x34C
    ctx->pc = 0x649af8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 844));
    // 0x649afc: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x649afcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x649b00: 0x27a90080  addiu       $t1, $sp, 0x80
    ctx->pc = 0x649b00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x649b04: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x649b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x649b08: 0x27aa0084  addiu       $t2, $sp, 0x84
    ctx->pc = 0x649b08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x649b0c: 0x27ab0088  addiu       $t3, $sp, 0x88
    ctx->pc = 0x649b0cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x649b10: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x649b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x649b14: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x649b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x649b18: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x649b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
    // 0x649b1c: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x649b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x649b20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x649B20u;
    SET_GPR_U32(ctx, 31, 0x649B28u);
    ctx->pc = 0x649B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649B20u;
    // 0x649b24: 0xafb60068  sw          $s6, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x649B20u, 0x649B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x649B28u;
label_649b28:
    // 0x649b28: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x649b28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649b2c: 0x16800050  bnez        $s4, . + 4 + (0x50 << 2)
    ctx->pc = 0x649B2Cu;
    {
        const bool branch_taken_0x649b2c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x649b2c) {
            ctx->pc = 0x649C70u;
            goto label_649c70;
        }
    }
    ctx->pc = 0x649B34u;
    // 0x649b34: 0x26150001  addiu       $s5, $s0, 0x1
    ctx->pc = 0x649b34u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x649b38: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x649b38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649b3c: 0x27b100d0  addiu       $s1, $sp, 0xD0
    ctx->pc = 0x649b3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x649b40: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x649b40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649b44: 0x0  nop
    ctx->pc = 0x649b44u;
    // NOP
label_649b48:
    // 0x649b48: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x649b48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649b4c: 0x26720001  addiu       $s2, $s3, 0x1
    ctx->pc = 0x649b4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_649b50:
    // 0x649b50: 0x78440000  lq          $a0, 0x0($v0)
    ctx->pc = 0x649b50u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x649b54: 0x78450010  lq          $a1, 0x10($v0)
    ctx->pc = 0x649b54u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x649b58: 0x7c640000  sq          $a0, 0x0($v1)
    ctx->pc = 0x649b58u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 4));
    // 0x649b5c: 0x7c650010  sq          $a1, 0x10($v1)
    ctx->pc = 0x649b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), GPR_VEC(ctx, 5));
    // 0x649b60: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x649b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x649b64: 0x1456fffa  bne         $v0, $s6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x649B64u;
    {
        const bool branch_taken_0x649b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x649B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649B64u;
        // 0x649b68: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649b64) {
            ctx->pc = 0x649B50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649b50;
        }
    }
    ctx->pc = 0x649B6Cu;
    // 0x649b6c: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x649b6cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x649b70: 0x24070063  addiu       $a3, $zero, 0x63
    ctx->pc = 0x649b70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x649b74: 0xac6a0000  sw          $t2, 0x0($v1)
    ctx->pc = 0x649b74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 10));
    // 0x649b78: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x649b78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649b7c: 0x8fa4034c  lw          $a0, 0x34C($sp)
    ctx->pc = 0x649b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 844)));
    // 0x649b80: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x649b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649b84: 0xc191fe6  jal         func_647F98
    ctx->pc = 0x649B84u;
    SET_GPR_U32(ctx, 31, 0x649B8Cu);
    ctx->pc = 0x649B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649B84u;
    // 0x649b88: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x647F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x647F98u, 0x649B84u, 0x649B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x649B8Cu;
label_649b8c:
    // 0x649b8c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x649b8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649b90: 0x10e0002e  beqz        $a3, . + 4 + (0x2E << 2)
    ctx->pc = 0x649B90u;
    {
        const bool branch_taken_0x649b90 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x649B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649B90u;
        // 0x649b94: 0x121400  sll         $v0, $s2, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649b90) {
            ctx->pc = 0x649C4Cu;
            goto label_649c4c;
        }
    }
    ctx->pc = 0x649B98u;
    // 0x649b98: 0x8784a058  lh          $a0, -0x5FA8($gp)
    ctx->pc = 0x649b98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942808)));
    // 0x649b9c: 0x1880002a  blez        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x649B9Cu;
    {
        const bool branch_taken_0x649b9c = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x649BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649B9Cu;
        // 0x649ba0: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649b9c) {
            ctx->pc = 0x649C48u;
            goto label_649c48;
        }
    }
    ctx->pc = 0x649BA4u;
    // 0x649ba4: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x649ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x649ba8: 0x2625018  mult        $t2, $s3, $v0
    ctx->pc = 0x649ba8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x649bac: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x649bacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649bb0: 0x8fa20378  lw          $v0, 0x378($sp)
    ctx->pc = 0x649bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
    // 0x649bb4: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x649bb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x649bb8: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x649bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x649bbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x649bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649bc0: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x649bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x649bc4: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x649bc4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
label_649bc8:
    // 0x649bc8: 0x8f82a054  lw          $v0, -0x5FAC($gp)
    ctx->pc = 0x649bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
    // 0x649bcc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x649bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x649bd0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x649bd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x649bd4: 0x56630017  bnel        $s3, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x649BD4u;
    {
        const bool branch_taken_0x649bd4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x649bd4) {
            ctx->pc = 0x649BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x649BD4u;
            // 0x649bd8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x649C34u;
            goto label_649c34;
        }
    }
    ctx->pc = 0x649BDCu;
    // 0x649bdc: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x649bdcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x649be0: 0x8fa2034c  lw          $v0, 0x34C($sp)
    ctx->pc = 0x649be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 844)));
    // 0x649be4: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x649BE4u;
    {
        const bool branch_taken_0x649be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x649BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649BE4u;
        // 0x649be8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649be4) {
            ctx->pc = 0x649C34u;
            goto label_649c34;
        }
    }
    ctx->pc = 0x649BECu;
    // 0x649bec: 0x8fa30358  lw          $v1, 0x358($sp)
    ctx->pc = 0x649becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 856)));
    // 0x649bf0: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x649bf0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x649bf4: 0x600013  mtlo        $v1
    ctx->pc = 0x649bf4u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x649bf8: 0x8fa40344  lw          $a0, 0x344($sp)
    ctx->pc = 0x649bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 836)));
    // 0x649bfc: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x649bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x649c00: 0x70498000  madd        $s0, $v0, $t1
    ctx->pc = 0x649c00u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x649c04: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x649c04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x649c08: 0x8fa3034c  lw          $v1, 0x34C($sp)
    ctx->pc = 0x649c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 844)));
    // 0x649c0c: 0xa2070008  sb          $a3, 0x8($s0)
    ctx->pc = 0x649c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x649c10: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x649c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x649c14: 0x8f82a054  lw          $v0, -0x5FAC($gp)
    ctx->pc = 0x649c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
    // 0x649c18: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x649c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x649c1c: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x649c1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x649c20: 0xa2030009  sb          $v1, 0x9($s0)
    ctx->pc = 0x649c20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x649c24: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x649c24u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x649c28: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x649c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x649c2c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x649C2Cu;
    {
        const bool branch_taken_0x649c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x649C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649C2Cu;
        // 0x649c30: 0xa4c20000  sh          $v0, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649c2c) {
            ctx->pc = 0x649C48u;
            goto label_649c48;
        }
    }
    ctx->pc = 0x649C34u;
label_649c34:
    // 0x649c34: 0x24a50009  addiu       $a1, $a1, 0x9
    ctx->pc = 0x649c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9));
    // 0x649c38: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x649c38u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x649c3c: 0x48102a  slt         $v0, $v0, $t0
    ctx->pc = 0x649c3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x649c40: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x649C40u;
    {
        const bool branch_taken_0x649c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x649C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649C40u;
        // 0x649c44: 0x8b2021  addu        $a0, $a0, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649c40) {
            ctx->pc = 0x649BC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649bc8;
        }
    }
    ctx->pc = 0x649C48u;
label_649c48:
    // 0x649c48: 0x121400  sll         $v0, $s2, 16
    ctx->pc = 0x649c48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
label_649c4c:
    // 0x649c4c: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x649c4cu;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x649c50: 0x2a63001a  slti        $v1, $s3, 0x1A
    ctx->pc = 0x649c50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x649c54: 0x5460ffbc  bnel        $v1, $zero, . + 4 + (-0x44 << 2)
    ctx->pc = 0x649C54u;
    {
        const bool branch_taken_0x649c54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x649c54) {
            ctx->pc = 0x649C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x649C54u;
            // 0x649c58: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x649B48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649b48;
        }
    }
    ctx->pc = 0x649C5Cu;
    // 0x649c5c: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x649C5Cu;
    {
        const bool branch_taken_0x649c5c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x649C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649C5Cu;
        // 0x649c60: 0x32b0ffff  andi        $s0, $s5, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x649c5c) {
            ctx->pc = 0x649C70u;
            goto label_649c70;
        }
    }
    ctx->pc = 0x649C64u;
    // 0x649c64: 0x2e020037  sltiu       $v0, $s0, 0x37
    ctx->pc = 0x649c64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
    // 0x649c68: 0x1440ff8b  bnez        $v0, . + 4 + (-0x75 << 2)
    ctx->pc = 0x649C68u;
    {
        const bool branch_taken_0x649c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x649C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649C68u;
        // 0x649c6c: 0x27a30090  addiu       $v1, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649c68) {
            ctx->pc = 0x649A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649a98;
        }
    }
    ctx->pc = 0x649C70u;
label_649c70:
    // 0x649c70: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x649C70u;
    {
        const bool branch_taken_0x649c70 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x649C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649C70u;
        // 0x649c74: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649c70) {
            ctx->pc = 0x649C94u;
            goto label_649c94;
        }
    }
    ctx->pc = 0x649C78u;
    // 0x649c78: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x649c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x649c7c: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x649C7Cu;
    {
        const bool branch_taken_0x649c7c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x649C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649C7Cu;
        // 0x649c80: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649c7c) {
            ctx->pc = 0x649C94u;
            goto label_649c94;
        }
    }
    ctx->pc = 0x649C84u;
    // 0x649c84: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x649C84u;
    {
        const bool branch_taken_0x649c84 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x649C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649C84u;
        // 0x649c88: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649c84) {
            ctx->pc = 0x649C94u;
            goto label_649c94;
        }
    }
    ctx->pc = 0x649C8Cu;
    // 0x649c8c: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x649C8Cu;
    {
        const bool branch_taken_0x649c8c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x649C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649C8Cu;
        // 0x649c90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649c8c) {
            ctx->pc = 0x649C9Cu;
            goto label_649c9c;
        }
    }
    ctx->pc = 0x649C94u;
label_649c94:
    // 0x649c94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x649c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x649c98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x649c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_649c9c:
    // 0x649c9c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x649C9Cu;
    {
        const bool branch_taken_0x649c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x649CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649C9Cu;
        // 0x649ca0: 0x8fa20120  lw          $v0, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649c9c) {
            ctx->pc = 0x649CBCu;
            goto label_649cbc;
        }
    }
    ctx->pc = 0x649CA4u;
    // 0x649ca4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x649CA4u;
    {
        const bool branch_taken_0x649ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x649CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649CA4u;
        // 0x649ca8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649ca4) {
            ctx->pc = 0x649CCCu;
            goto label_649ccc;
        }
    }
    ctx->pc = 0x649CACu;
    // 0x649cac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x649CACu;
    SET_GPR_U32(ctx, 31, 0x649CB4u);
    ctx->pc = 0x649CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649CACu;
    // 0x649cb0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x649CACu, 0x649CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x649CB4u;
label_649cb4:
    // 0x649cb4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x649CB4u;
    {
        const bool branch_taken_0x649cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x649CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649CB4u;
        // 0x649cb8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649cb4) {
            ctx->pc = 0x649CCCu;
            goto label_649ccc;
        }
    }
    ctx->pc = 0x649CBCu;
label_649cbc:
    // 0x649cbc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x649CBCu;
    {
        const bool branch_taken_0x649cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x649cbc) {
            ctx->pc = 0x649CCCu;
            goto label_649ccc;
        }
    }
    ctx->pc = 0x649CC4u;
    // 0x649cc4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x649CC4u;
    SET_GPR_U32(ctx, 31, 0x649CCCu);
    ctx->pc = 0x649CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649CC4u;
    // 0x649cc8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x649CC4u, 0x649CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x649CCCu;
label_649ccc:
    // 0x649ccc: 0x1680022b  bnez        $s4, . + 4 + (0x22B << 2)
    ctx->pc = 0x649CCCu;
    {
        const bool branch_taken_0x649ccc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x649CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649CCCu;
        // 0x649cd0: 0x24190037  addiu       $t9, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649ccc) {
            ctx->pc = 0x64A57Cu;
            goto label_64a57c;
        }
    }
    ctx->pc = 0x649CD4u;
    // 0x649cd4: 0x8fb70378  lw          $s7, 0x378($sp)
    ctx->pc = 0x649cd4u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
    // 0x649cd8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x649cd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649cdc: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x649cdcu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x649ce0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x649ce0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649ce4: 0x2e0682d  daddu       $t5, $s7, $zero
    ctx->pc = 0x649ce4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649ce8: 0x3c180001  lui         $t8, 0x1
    ctx->pc = 0x649ce8u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)1 << 16));
    // 0x649cec: 0x0  nop
    ctx->pc = 0x649cecu;
    // NOP
label_649cf0:
    // 0x649cf0: 0x95a20000  lhu         $v0, 0x0($t5)
    ctx->pc = 0x649cf0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x649cf4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x649cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649cf8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x649cf8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649cfc: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x649CFCu;
    {
        const bool branch_taken_0x649cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x649D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649CFCu;
        // 0x649d00: 0x137840  sll         $t7, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649cfc) {
            ctx->pc = 0x649E10u;
            goto label_649e10;
        }
    }
    ctx->pc = 0x649D04u;
    // 0x649d04: 0x8fa30358  lw          $v1, 0x358($sp)
    ctx->pc = 0x649d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 856)));
    // 0x649d08: 0x2797018  mult        $t6, $s3, $t9
    ctx->pc = 0x649d08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x649d0c: 0x24020294  addiu       $v0, $zero, 0x294
    ctx->pc = 0x649d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 660));
    // 0x649d10: 0x1e0482d  daddu       $t1, $t7, $zero
    ctx->pc = 0x649d10u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649d14: 0x600013  mtlo        $v1
    ctx->pc = 0x649d14u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x649d18: 0x8fab0378  lw          $t3, 0x378($sp)
    ctx->pc = 0x649d18u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
    // 0x649d1c: 0x7262f000  madd        $fp, $s3, $v0
    ctx->pc = 0x649d1cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 30, (int32_t)result); }
    // 0x649d20: 0x120602d  daddu       $t4, $t1, $zero
    ctx->pc = 0x649d20u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649d24: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x649d24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x649d28: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x649d28u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x649d2c: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x649d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_649d30:
    // 0x649d30: 0x25450001  addiu       $a1, $t2, 0x1
    ctx->pc = 0x649d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x649d34: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x649d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x649d38: 0x51c00  sll         $v1, $a1, 16
    ctx->pc = 0x649d38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x649d3c: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x649d3cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x649d40: 0x33403  sra         $a2, $v1, 16
    ctx->pc = 0x649d40u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 16));
    // 0x649d44: 0x1ca1021  addu        $v0, $t6, $t2
    ctx->pc = 0x649d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x649d48: 0x8fa30358  lw          $v1, 0x358($sp)
    ctx->pc = 0x649d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 856)));
    // 0x649d4c: 0xc4202a  slt         $a0, $a2, $a0
    ctx->pc = 0x649d4cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x649d50: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x649d50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649d54: 0x600013  mtlo        $v1
    ctx->pc = 0x649d54u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x649d58: 0x10800025  beqz        $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x649D58u;
    {
        const bool branch_taken_0x649d58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x649D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649D58u;
        // 0x649d5c: 0x70538000  madd        $s0, $v0, $s3 (Delay Slot)
        { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x649d58) {
            ctx->pc = 0x649DF0u;
            goto label_649df0;
        }
    }
    ctx->pc = 0x649D60u;
    // 0x649d60: 0xcf1018  mult        $v0, $a2, $t7
    ctx->pc = 0x649d60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x649d64: 0x1693821  addu        $a3, $t3, $t1
    ctx->pc = 0x649d64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x649d68: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x649d68u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x649d6c: 0x5e2821  addu        $a1, $v0, $fp
    ctx->pc = 0x649d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x649d70: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x649d70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x649d74: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x649d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_649d78:
    // 0x649d78: 0x90a30008  lbu         $v1, 0x8($a1)
    ctx->pc = 0x649d78u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x649d7c: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x649d7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x649d80: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x649d80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x649d84: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x649D84u;
    {
        const bool branch_taken_0x649d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x649D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649D84u;
        // 0x649d88: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649d84) {
            ctx->pc = 0x649DD8u;
            goto label_649dd8;
        }
    }
    ctx->pc = 0x649D8Cu;
    // 0x649d8c: 0x6a030007  ldl         $v1, 0x7($s0)
    ctx->pc = 0x649d8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x649d90: 0x6e030000  ldr         $v1, 0x0($s0)
    ctx->pc = 0x649d90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x649d94: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x649d94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x649d98: 0xb3a30077  sdl         $v1, 0x77($sp)
    ctx->pc = 0x649d98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x649d9c: 0xb7a30070  sdr         $v1, 0x70($sp)
    ctx->pc = 0x649d9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x649da0: 0xafa60078  sw          $a2, 0x78($sp)
    ctx->pc = 0x649da0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 6));
    // 0x649da4: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x649da4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x649da8: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x649da8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x649dac: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x649dacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x649db0: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x649db0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x649db4: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x649db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x649db8: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x649db8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
    // 0x649dbc: 0x6ba30077  ldl         $v1, 0x77($sp)
    ctx->pc = 0x649dbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x649dc0: 0x6fa30070  ldr         $v1, 0x70($sp)
    ctx->pc = 0x649dc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x649dc4: 0x8fa60078  lw          $a2, 0x78($sp)
    ctx->pc = 0x649dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x649dc8: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x649dc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x649dcc: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x649dccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x649dd0: 0xaca60008  sw          $a2, 0x8($a1)
    ctx->pc = 0x649dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 6));
    // 0x649dd4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x649dd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_649dd8:
    // 0x649dd8: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x649dd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x649ddc: 0x33403  sra         $a2, $v1, 16
    ctx->pc = 0x649ddcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 16));
    // 0x649de0: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x649de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x649de4: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x649de4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x649de8: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x649DE8u;
    {
        const bool branch_taken_0x649de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x649DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649DE8u;
        // 0x649dec: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649de8) {
            ctx->pc = 0x649D78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649d78;
        }
    }
    ctx->pc = 0x649DF0u;
label_649df0:
    // 0x649df0: 0x8fa30378  lw          $v1, 0x378($sp)
    ctx->pc = 0x649df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
    // 0x649df4: 0x152400  sll         $a0, $s5, 16
    ctx->pc = 0x649df4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 16));
    // 0x649df8: 0x45403  sra         $t2, $a0, 16
    ctx->pc = 0x649df8u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 4), 16));
    // 0x649dfc: 0x6c1021  addu        $v0, $v1, $t4
    ctx->pc = 0x649dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x649e00: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x649e00u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x649e04: 0x143182a  slt         $v1, $t2, $v1
    ctx->pc = 0x649e04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x649e08: 0x1460ffc9  bnez        $v1, . + 4 + (-0x37 << 2)
    ctx->pc = 0x649E08u;
    {
        const bool branch_taken_0x649e08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x649E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649E08u;
        // 0x649e0c: 0x8fa40378  lw          $a0, 0x378($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649e08) {
            ctx->pc = 0x649D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649d30;
        }
    }
    ctx->pc = 0x649E10u;
label_649e10:
    // 0x649e10: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x649e10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649e14: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x649e14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x649e18: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x649e18u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x649e1c: 0x2d8b021  addu        $s6, $s6, $t8
    ctx->pc = 0x649e1cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 24)));
    // 0x649e20: 0x2a62001a  slti        $v0, $s3, 0x1A
    ctx->pc = 0x649e20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x649e24: 0x1440ffb2  bnez        $v0, . + 4 + (-0x4E << 2)
    ctx->pc = 0x649E24u;
    {
        const bool branch_taken_0x649e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x649E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649E24u;
        // 0x649e28: 0x25ad0002  addiu       $t5, $t5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649e24) {
            ctx->pc = 0x649CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649cf0;
        }
    }
    ctx->pc = 0x649E2Cu;
    // 0x649e2c: 0x8fb60378  lw          $s6, 0x378($sp)
    ctx->pc = 0x649e2cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
    // 0x649e30: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x649e30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649e34: 0x24170037  addiu       $s7, $zero, 0x37
    ctx->pc = 0x649e34u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x649e38: 0x132040  sll         $a0, $s3, 1
    ctx->pc = 0x649e38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x649e3c: 0x0  nop
    ctx->pc = 0x649e3cu;
    // NOP
label_649e40:
    // 0x649e40: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x649e40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649e44: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x649e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x649e48: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x649e48u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649e4c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x649e4cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x649e50: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x649e50u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649e54: 0x10600045  beqz        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x649E54u;
    {
        const bool branch_taken_0x649e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x649E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649E54u;
        // 0x649e58: 0x26720001  addiu       $s2, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649e54) {
            ctx->pc = 0x649F6Cu;
            goto label_649f6c;
        }
    }
    ctx->pc = 0x649E5Cu;
    // 0x649e5c: 0x8fa30358  lw          $v1, 0x358($sp)
    ctx->pc = 0x649e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 856)));
    // 0x649e60: 0x2776018  mult        $t4, $s3, $s7
    ctx->pc = 0x649e60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x649e64: 0x24020294  addiu       $v0, $zero, 0x294
    ctx->pc = 0x649e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 660));
    // 0x649e68: 0x8fa90378  lw          $t1, 0x378($sp)
    ctx->pc = 0x649e68u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
    // 0x649e6c: 0x600013  mtlo        $v1
    ctx->pc = 0x649e6cu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x649e70: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x649e70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x649e74: 0x72629800  madd        $s3, $s3, $v0
    ctx->pc = 0x649e74u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x649e78: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x649e78u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649e7c: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x649e7cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x649e80: 0x240d000c  addiu       $t5, $zero, 0xC
    ctx->pc = 0x649e80u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x649e84: 0x0  nop
    ctx->pc = 0x649e84u;
    // NOP
label_649e88:
    // 0x649e88: 0x25450001  addiu       $a1, $t2, 0x1
    ctx->pc = 0x649e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x649e8c: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x649e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x649e90: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x649e90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x649e94: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x649e94u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x649e98: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x649e98u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x649e9c: 0x18a1821  addu        $v1, $t4, $t2
    ctx->pc = 0x649e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
    // 0x649ea0: 0x8fa20358  lw          $v0, 0x358($sp)
    ctx->pc = 0x649ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 856)));
    // 0x649ea4: 0xc4202a  slt         $a0, $a2, $a0
    ctx->pc = 0x649ea4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x649ea8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x649ea8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649eac: 0x400013  mtlo        $v0
    ctx->pc = 0x649eacu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x649eb0: 0x10800025  beqz        $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x649EB0u;
    {
        const bool branch_taken_0x649eb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x649EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649EB0u;
        // 0x649eb4: 0x70718000  madd        $s0, $v1, $s1 (Delay Slot)
        { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x649eb0) {
            ctx->pc = 0x649F48u;
            goto label_649f48;
        }
    }
    ctx->pc = 0x649EB8u;
    // 0x649eb8: 0xcd1018  mult        $v0, $a2, $t5
    ctx->pc = 0x649eb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x649ebc: 0x12b3821  addu        $a3, $t1, $t3
    ctx->pc = 0x649ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x649ec0: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x649ec0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x649ec4: 0x532821  addu        $a1, $v0, $s3
    ctx->pc = 0x649ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x649ec8: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x649ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x649ecc: 0x4e2021  addu        $a0, $v0, $t6
    ctx->pc = 0x649eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
label_649ed0:
    // 0x649ed0: 0x90a30009  lbu         $v1, 0x9($a1)
    ctx->pc = 0x649ed0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x649ed4: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x649ed4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x649ed8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x649ed8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x649edc: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x649EDCu;
    {
        const bool branch_taken_0x649edc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x649EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649EDCu;
        // 0x649ee0: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649edc) {
            ctx->pc = 0x649F30u;
            goto label_649f30;
        }
    }
    ctx->pc = 0x649EE4u;
    // 0x649ee4: 0x6a030007  ldl         $v1, 0x7($s0)
    ctx->pc = 0x649ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x649ee8: 0x6e030000  ldr         $v1, 0x0($s0)
    ctx->pc = 0x649ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x649eec: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x649eecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x649ef0: 0xb3a30077  sdl         $v1, 0x77($sp)
    ctx->pc = 0x649ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x649ef4: 0xb7a30070  sdr         $v1, 0x70($sp)
    ctx->pc = 0x649ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x649ef8: 0xafa60078  sw          $a2, 0x78($sp)
    ctx->pc = 0x649ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 6));
    // 0x649efc: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x649efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x649f00: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x649f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x649f04: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x649f04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x649f08: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x649f08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x649f0c: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x649f0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x649f10: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x649f10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
    // 0x649f14: 0x6ba30077  ldl         $v1, 0x77($sp)
    ctx->pc = 0x649f14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x649f18: 0x6fa30070  ldr         $v1, 0x70($sp)
    ctx->pc = 0x649f18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x649f1c: 0x8fa60078  lw          $a2, 0x78($sp)
    ctx->pc = 0x649f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x649f20: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x649f20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x649f24: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x649f24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x649f28: 0xaca60008  sw          $a2, 0x8($a1)
    ctx->pc = 0x649f28u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 6));
    // 0x649f2c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x649f2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_649f30:
    // 0x649f30: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x649f30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x649f34: 0x33403  sra         $a2, $v1, 16
    ctx->pc = 0x649f34u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 16));
    // 0x649f38: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x649f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x649f3c: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x649f3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x649f40: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x649F40u;
    {
        const bool branch_taken_0x649f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x649F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649F40u;
        // 0x649f44: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649f40) {
            ctx->pc = 0x649ED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649ed0;
        }
    }
    ctx->pc = 0x649F48u;
label_649f48:
    // 0x649f48: 0x8fa30378  lw          $v1, 0x378($sp)
    ctx->pc = 0x649f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
    // 0x649f4c: 0x152400  sll         $a0, $s5, 16
    ctx->pc = 0x649f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 16));
    // 0x649f50: 0x45403  sra         $t2, $a0, 16
    ctx->pc = 0x649f50u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 4), 16));
    // 0x649f54: 0x8fa60378  lw          $a2, 0x378($sp)
    ctx->pc = 0x649f54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
    // 0x649f58: 0x6f1021  addu        $v0, $v1, $t7
    ctx->pc = 0x649f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x649f5c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x649f5cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x649f60: 0x143182a  slt         $v1, $t2, $v1
    ctx->pc = 0x649f60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x649f64: 0x1460ffc8  bnez        $v1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x649F64u;
    {
        const bool branch_taken_0x649f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x649F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649F64u;
        // 0x649f68: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649f64) {
            ctx->pc = 0x649E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649e88;
        }
    }
    ctx->pc = 0x649F6Cu;
label_649f6c:
    // 0x649f6c: 0x121400  sll         $v0, $s2, 16
    ctx->pc = 0x649f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x649f70: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x649f70u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x649f74: 0x2a63001a  slti        $v1, $s3, 0x1A
    ctx->pc = 0x649f74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x649f78: 0x1460ffb1  bnez        $v1, . + 4 + (-0x4F << 2)
    ctx->pc = 0x649F78u;
    {
        const bool branch_taken_0x649f78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x649F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649F78u;
        // 0x649f7c: 0x132040  sll         $a0, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649f78) {
            ctx->pc = 0x649E40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649e40;
        }
    }
    ctx->pc = 0x649F80u;
    // 0x649f80: 0x1680017e  bnez        $s4, . + 4 + (0x17E << 2)
    ctx->pc = 0x649F80u;
    {
        const bool branch_taken_0x649f80 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x649F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649F80u;
        // 0x649f84: 0x27a40130  addiu       $a0, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649f80) {
            ctx->pc = 0x64A57Cu;
            goto label_64a57c;
        }
    }
    ctx->pc = 0x649F88u;
    // 0x649f88: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x649f88u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649f8c: 0xafa40384  sw          $a0, 0x384($sp)
    ctx->pc = 0x649f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 900), GPR_U32(ctx, 4));
    // 0x649f90: 0x8fa50384  lw          $a1, 0x384($sp)
    ctx->pc = 0x649f90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x649f94: 0x0  nop
    ctx->pc = 0x649f94u;
    // NOP
label_649f98:
    // 0x649f98: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x649f98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x649f9c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x649f9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x649fa0: 0x144600d8  bne         $v0, $a2, . + 4 + (0xD8 << 2)
    ctx->pc = 0x649FA0u;
    {
        const bool branch_taken_0x649fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x649FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649FA0u;
        // 0x649fa4: 0x8fa30384  lw          $v1, 0x384($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649fa0) {
            ctx->pc = 0x64A304u;
            goto label_64a304;
        }
    }
    ctx->pc = 0x649FA8u;
    // 0x649fa8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x649fa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x649fac: 0x27a40330  addiu       $a0, $sp, 0x330
    ctx->pc = 0x649facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
    // 0x649fb0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x649fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x649fb4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x649FB4u;
    SET_GPR_U32(ctx, 31, 0x649FBCu);
    ctx->pc = 0x649FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649FB4u;
    // 0x649fb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x649FB4u, 0x649FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x649FBCu;
label_649fbc:
    // 0x649fbc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x649fbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649fc0: 0x3c0a0087  lui         $t2, 0x87
    ctx->pc = 0x649fc0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)135 << 16));
    // 0x649fc4: 0x173880  sll         $a3, $s7, 2
    ctx->pc = 0x649fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x649fc8: 0x254a9ec0  addiu       $t2, $t2, -0x6140
    ctx->pc = 0x649fc8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294942400));
    // 0x649fcc: 0x8fa20384  lw          $v0, 0x384($sp)
    ctx->pc = 0x649fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x649fd0: 0xea5021  addu        $t2, $a3, $t2
    ctx->pc = 0x649fd0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x649fd4: 0x27a302b0  addiu       $v1, $sp, 0x2B0
    ctx->pc = 0x649fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x649fd8: 0xafa70374  sw          $a3, 0x374($sp)
    ctx->pc = 0x649fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 884), GPR_U32(ctx, 7));
    // 0x649fdc: 0xafaa0360  sw          $t2, 0x360($sp)
    ctx->pc = 0x649fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 864), GPR_U32(ctx, 10));
    // 0x649fe0: 0xafa2036c  sw          $v0, 0x36C($sp)
    ctx->pc = 0x649fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 876), GPR_U32(ctx, 2));
    // 0x649fe4: 0xafa3037c  sw          $v1, 0x37C($sp)
    ctx->pc = 0x649fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 892), GPR_U32(ctx, 3));
    // 0x649fe8: 0xafa00380  sw          $zero, 0x380($sp)
    ctx->pc = 0x649fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 896), GPR_U32(ctx, 0));
    // 0x649fec: 0x0  nop
    ctx->pc = 0x649fecu;
    // NOP
label_649ff0:
    // 0x649ff0: 0x8fa40360  lw          $a0, 0x360($sp)
    ctx->pc = 0x649ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x649ff4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x649ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x649ff8: 0x145300b6  bne         $v0, $s3, . + 4 + (0xB6 << 2)
    ctx->pc = 0x649FF8u;
    {
        const bool branch_taken_0x649ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x649FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649FF8u;
        // 0x649ffc: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649ff8) {
            ctx->pc = 0x64A2D4u;
            goto label_64a2d4;
        }
    }
    ctx->pc = 0x64A000u;
    // 0x64a000: 0x8fa60380  lw          $a2, 0x380($sp)
    ctx->pc = 0x64a000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x64a004: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x64a004u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a008: 0x8fa50378  lw          $a1, 0x378($sp)
    ctx->pc = 0x64a008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
    // 0x64a00c: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x64a00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x64a010: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x64a010u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64a014: 0x104000a9  beqz        $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x64A014u;
    {
        const bool branch_taken_0x64a014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A014u;
        // 0x64a018: 0xc0782d  daddu       $t7, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a014) {
            ctx->pc = 0x64A2BCu;
            goto label_64a2bc;
        }
    }
    ctx->pc = 0x64A01Cu;
    // 0x64a01c: 0x8fa40358  lw          $a0, 0x358($sp)
    ctx->pc = 0x64a01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 856)));
    // 0x64a020: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x64a020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x64a024: 0x8fa50374  lw          $a1, 0x374($sp)
    ctx->pc = 0x64a024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 884)));
    // 0x64a028: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x64a028u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x64a02c: 0x800013  mtlo        $a0
    ctx->pc = 0x64a02cu;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x64a030: 0x27be0170  addiu       $fp, $sp, 0x170
    ctx->pc = 0x64a030u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x64a034: 0x24040294  addiu       $a0, $zero, 0x294
    ctx->pc = 0x64a034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 660));
    // 0x64a038: 0x24c69ec0  addiu       $a2, $a2, -0x6140
    ctx->pc = 0x64a038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942400));
    // 0x64a03c: 0x72648800  madd        $s1, $s3, $a0
    ctx->pc = 0x64a03cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x64a040: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x64a040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x64a044: 0x262b018  mult        $s6, $s3, $v0
    ctx->pc = 0x64a044u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 22, (int32_t)result); }
    // 0x64a048: 0xafa50368  sw          $a1, 0x368($sp)
    ctx->pc = 0x64a048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 872), GPR_U32(ctx, 5));
    // 0x64a04c: 0xafa30364  sw          $v1, 0x364($sp)
    ctx->pc = 0x64a04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 868), GPR_U32(ctx, 3));
    // 0x64a050: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x64a050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64a054: 0x3d63821  addu        $a3, $fp, $s6
    ctx->pc = 0x64a054u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 22)));
    // 0x64a058: 0xafa70370  sw          $a3, 0x370($sp)
    ctx->pc = 0x64a058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 880), GPR_U32(ctx, 7));
    // 0x64a05c: 0x0  nop
    ctx->pc = 0x64a05cu;
    // NOP
label_64a060:
    // 0x64a060: 0x8fa3037c  lw          $v1, 0x37C($sp)
    ctx->pc = 0x64a060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 892)));
    // 0x64a064: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x64a064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a068: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x64a068u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64a06c: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x64a06cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64a070: 0x18400015  blez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x64A070u;
    {
        const bool branch_taken_0x64a070 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x64A074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A070u;
        // 0x64a074: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a070) {
            ctx->pc = 0x64A0C8u;
            goto label_64a0c8;
        }
    }
    ctx->pc = 0x64A078u;
    // 0x64a078: 0x8fa40370  lw          $a0, 0x370($sp)
    ctx->pc = 0x64a078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x64a07c: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x64a07cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x64a080: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x64a080u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64a084: 0x1047000f  beq         $v0, $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x64A084u;
    {
        const bool branch_taken_0x64a084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x64A088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A084u;
        // 0x64a088: 0x27a80170  addiu       $t0, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a084) {
            ctx->pc = 0x64A0C4u;
            goto label_64a0c4;
        }
    }
    ctx->pc = 0x64A08Cu;
    // 0x64a08c: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x64a08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_64a090:
    // 0x64a090: 0x3af3021  addu        $a2, $sp, $t7
    ctx->pc = 0x64a090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x64a094: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x64a094u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64a098: 0x24c402b0  addiu       $a0, $a2, 0x2B0
    ctx->pc = 0x64a098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 688));
    // 0x64a09c: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x64a09cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64a0a0: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x64a0a0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64a0a4: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x64a0a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64a0a8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x64A0A8u;
    {
        const bool branch_taken_0x64a0a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A0A8u;
        // 0x64a0ac: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a0a8) {
            ctx->pc = 0x64A0C8u;
            goto label_64a0c8;
        }
    }
    ctx->pc = 0x64A0B0u;
    // 0x64a0b0: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x64a0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x64a0b4: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x64a0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x64a0b8: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x64a0b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64a0bc: 0x1467fff4  bne         $v1, $a3, . + 4 + (-0xC << 2)
    ctx->pc = 0x64A0BCu;
    {
        const bool branch_taken_0x64a0bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x64A0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A0BCu;
        // 0x64a0c0: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a0bc) {
            ctx->pc = 0x64A090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64a090;
        }
    }
    ctx->pc = 0x64A0C4u;
label_64a0c4:
    // 0x64a0c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x64a0c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64a0c8:
    // 0x64a0c8: 0x16450075  bne         $s2, $a1, . + 4 + (0x75 << 2)
    ctx->pc = 0x64A0C8u;
    {
        const bool branch_taken_0x64a0c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 5));
        ctx->pc = 0x64A0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A0C8u;
        // 0x64a0cc: 0x8fa40364  lw          $a0, 0x364($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 868)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a0c8) {
            ctx->pc = 0x64A2A0u;
            goto label_64a2a0;
        }
    }
    ctx->pc = 0x64A0D0u;
    // 0x64a0d0: 0x3c070087  lui         $a3, 0x87
    ctx->pc = 0x64a0d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)135 << 16));
    // 0x64a0d4: 0x8ce29ec0  lw          $v0, -0x6140($a3)
    ctx->pc = 0x64a0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x869EC0u));
    // 0x64a0d8: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x64a0d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x64a0dc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x64A0DCu;
    {
        const bool branch_taken_0x64a0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A0DCu;
        // 0x64a0e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a0dc) {
            ctx->pc = 0x64A108u;
            goto label_64a108;
        }
    }
    ctx->pc = 0x64A0E4u;
    // 0x64a0e4: 0x97a30130  lhu         $v1, 0x130($sp)
    ctx->pc = 0x64a0e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x64a0e8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x64a0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x64a0ec: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64A0ECu;
    {
        const bool branch_taken_0x64a0ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64A0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A0ECu;
        // 0x64a0f0: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a0ec) {
            ctx->pc = 0x64A10Cu;
            goto label_64a10c;
        }
    }
    ctx->pc = 0x64A0F4u;
    // 0x64a0f4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x64A0F4u;
    {
        const bool branch_taken_0x64a0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A0F4u;
        // 0x64a0f8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a0f4) {
            ctx->pc = 0x64A15Cu;
            goto label_64a15c;
        }
    }
    ctx->pc = 0x64A0FCu;
label_64a0fc:
    // 0x64a0fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x64a0fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a100: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x64A100u;
    {
        const bool branch_taken_0x64a100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A100u;
        // 0x64a104: 0xa1020000  sb          $v0, 0x0($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a100) {
            ctx->pc = 0x64A20Cu;
            goto label_64a20c;
        }
    }
    ctx->pc = 0x64A108u;
label_64a108:
    // 0x64a108: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x64a108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_64a10c:
    // 0x64a10c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x64a10cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64a110: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x64a110u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64a114: 0x28c3001d  slti        $v1, $a2, 0x1D
    ctx->pc = 0x64a114u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x64a118: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x64A118u;
    {
        const bool branch_taken_0x64a118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A118u;
        // 0x64a11c: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a118) {
            ctx->pc = 0x64A15Cu;
            goto label_64a15c;
        }
    }
    ctx->pc = 0x64A120u;
    // 0x64a120: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x64a120u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x64a124: 0x24639ec0  addiu       $v1, $v1, -0x6140
    ctx->pc = 0x64a124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942400));
    // 0x64a128: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x64a128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64a12c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x64a12cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64a130: 0x2c630015  sltiu       $v1, $v1, 0x15
    ctx->pc = 0x64a130u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x64a134: 0x1060fff5  beqz        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x64A134u;
    {
        const bool branch_taken_0x64a134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A134u;
        // 0x64a138: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a134) {
            ctx->pc = 0x64A10Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64a10c;
        }
    }
    ctx->pc = 0x64A13Cu;
    // 0x64a13c: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x64a13cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x64a140: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x64a140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x64a144: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64a144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64a148: 0x24420130  addiu       $v0, $v0, 0x130
    ctx->pc = 0x64a148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
    // 0x64a14c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x64a14cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64a150: 0x1464ffee  bne         $v1, $a0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x64A150u;
    {
        const bool branch_taken_0x64a150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x64A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A150u;
        // 0x64a154: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a150) {
            ctx->pc = 0x64A10Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64a10c;
        }
    }
    ctx->pc = 0x64A158u;
    // 0x64a158: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x64a158u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64a15c:
    // 0x64a15c: 0x16450050  bne         $s2, $a1, . + 4 + (0x50 << 2)
    ctx->pc = 0x64A15Cu;
    {
        const bool branch_taken_0x64a15c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 5));
        ctx->pc = 0x64A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A15Cu;
        // 0x64a160: 0x8fa40364  lw          $a0, 0x364($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 868)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a15c) {
            ctx->pc = 0x64A2A0u;
            goto label_64a2a0;
        }
    }
    ctx->pc = 0x64A164u;
    // 0x64a164: 0x8fa40368  lw          $a0, 0x368($sp)
    ctx->pc = 0x64a164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 872)));
    // 0x64a168: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x64a168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x64a16c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x64a16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64a170: 0x10430026  beq         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x64A170u;
    {
        const bool branch_taken_0x64a170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x64A174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A170u;
        // 0x64a174: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a170) {
            ctx->pc = 0x64A20Cu;
            goto label_64a20c;
        }
    }
    ctx->pc = 0x64A178u;
    // 0x64a178: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x64a178u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a17c: 0x244c9ec0  addiu       $t4, $v0, -0x6140
    ctx->pc = 0x64a17cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942400));
    // 0x64a180: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64a180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a184: 0x24197fff  addiu       $t9, $zero, 0x7FFF
    ctx->pc = 0x64a184u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x64a188: 0x2418ffff  addiu       $t8, $zero, -0x1
    ctx->pc = 0x64a188u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x64a18c: 0x27ad0330  addiu       $t5, $sp, 0x330
    ctx->pc = 0x64a18cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
    // 0x64a190: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x64a190u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64a194: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x64a194u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
    // 0x64a198: 0x27a90130  addiu       $t1, $sp, 0x130
    ctx->pc = 0x64a198u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x64a19c: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x64a19cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
label_64a1a0:
    // 0x64a1a0: 0x95220000  lhu         $v0, 0x0($t1)
    ctx->pc = 0x64a1a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x64a1a4: 0x14590013  bne         $v0, $t9, . + 4 + (0x13 << 2)
    ctx->pc = 0x64A1A4u;
    {
        const bool branch_taken_0x64a1a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 25));
        ctx->pc = 0x64A1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A1A4u;
        // 0x64a1a8: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a1a4) {
            ctx->pc = 0x64A1F4u;
            goto label_64a1f4;
        }
    }
    ctx->pc = 0x64A1ACu;
    // 0x64a1ac: 0x306182a  slt         $v1, $t8, $a2
    ctx->pc = 0x64a1acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x64a1b0: 0x24c20007  addiu       $v0, $a2, 0x7
    ctx->pc = 0x64a1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x64a1b4: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x64a1b4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x64a1b8: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x64a1b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x64a1bc: 0x1a24021  addu        $t0, $t5, $v0
    ctx->pc = 0x64a1bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x64a1c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x64a1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x64a1c4: 0x91070000  lbu         $a3, 0x0($t0)
    ctx->pc = 0x64a1c4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x64a1c8: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x64a1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x64a1cc: 0x552004  sllv        $a0, $s5, $v0
    ctx->pc = 0x64a1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 2) & 0x1F));
    // 0x64a1d0: 0xe41824  and         $v1, $a3, $a0
    ctx->pc = 0x64a1d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 4));
    // 0x64a1d4: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64A1D4u;
    {
        const bool branch_taken_0x64a1d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x64A1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A1D4u;
        // 0x64a1d8: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a1d4) {
            ctx->pc = 0x64A1F4u;
            goto label_64a1f4;
        }
    }
    ctx->pc = 0x64A1DCu;
    // 0x64a1dc: 0x8d830000  lw          $v1, 0x0($t4)
    ctx->pc = 0x64a1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x64a1e0: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x64a1e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x64a1e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64A1E4u;
    {
        const bool branch_taken_0x64a1e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A1E4u;
        // 0x64a1e8: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a1e4) {
            ctx->pc = 0x64A1F4u;
            goto label_64a1f4;
        }
    }
    ctx->pc = 0x64A1ECu;
    // 0x64a1ec: 0x506effc3  beql        $v1, $t6, . + 4 + (-0x3D << 2)
    ctx->pc = 0x64A1ECu;
    {
        const bool branch_taken_0x64a1ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 14));
        if (branch_taken_0x64a1ec) {
            ctx->pc = 0x64A1F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64A1ECu;
            // 0x64a1f0: 0xe41025  or          $v0, $a3, $a0 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64A0FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64a0fc;
        }
    }
    ctx->pc = 0x64A1F4u;
label_64a1f4:
    // 0x64a1f4: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x64a1f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x64a1f8: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x64a1f8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64a1fc: 0x1705821  addu        $t3, $t3, $s0
    ctx->pc = 0x64a1fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 16)));
    // 0x64a200: 0x28c2001d  slti        $v0, $a2, 0x1D
    ctx->pc = 0x64a200u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x64a204: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x64A204u;
    {
        const bool branch_taken_0x64a204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A204u;
        // 0x64a208: 0x25290002  addiu       $t1, $t1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a204) {
            ctx->pc = 0x64A1A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64a1a0;
        }
    }
    ctx->pc = 0x64A20Cu;
label_64a20c:
    // 0x64a20c: 0x16450024  bne         $s2, $a1, . + 4 + (0x24 << 2)
    ctx->pc = 0x64A20Cu;
    {
        const bool branch_taken_0x64a20c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 5));
        ctx->pc = 0x64A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A20Cu;
        // 0x64a210: 0x8fa40364  lw          $a0, 0x364($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 868)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a20c) {
            ctx->pc = 0x64A2A0u;
            goto label_64a2a0;
        }
    }
    ctx->pc = 0x64A214u;
    // 0x64a214: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x64a214u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x64a218: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x64a218u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x64a21c: 0x25f002b0  addiu       $s0, $t7, 0x2B0
    ctx->pc = 0x64a21cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 688));
    // 0x64a220: 0x24c56668  addiu       $a1, $a2, 0x6668
    ctx->pc = 0x64a220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 26216));
    // 0x64a224: 0x8e290000  lw          $t1, 0x0($s1)
    ctx->pc = 0x64a224u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x64a228: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64a228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a22c: 0x960a0000  lhu         $t2, 0x0($s0)
    ctx->pc = 0x64a22cu;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x64a230: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x64a230u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a234: 0x8fa60354  lw          $a2, 0x354($sp)
    ctx->pc = 0x64a234u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 852)));
    // 0x64a238: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64A238u;
    SET_GPR_U32(ctx, 31, 0x64A240u);
    ctx->pc = 0x64A23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64A238u;
    // 0x64a23c: 0x8fa70350  lw          $a3, 0x350($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64A238u, 0x64A240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64A240u;
label_64a240:
    // 0x64a240: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x64a240u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a244: 0x168000cd  bnez        $s4, . + 4 + (0xCD << 2)
    ctx->pc = 0x64A244u;
    {
        const bool branch_taken_0x64a244 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A244u;
        // 0x64a248: 0x8fa7036c  lw          $a3, 0x36C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 876)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a244) {
            ctx->pc = 0x64A57Cu;
            goto label_64a57c;
        }
    }
    ctx->pc = 0x64A24Cu;
    // 0x64a24c: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x64a24cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x64a250: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x64a250u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x64a254: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x64a254u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x64a258: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x64a258u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x64a25c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x64a25cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x64a260: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x64a260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x64a264: 0x3c31821  addu        $v1, $fp, $v1
    ctx->pc = 0x64a264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x64a268: 0x16720006  bne         $s3, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x64A268u;
    {
        const bool branch_taken_0x64a268 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        ctx->pc = 0x64A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A268u;
        // 0x64a26c: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a268) {
            ctx->pc = 0x64A284u;
            goto label_64a284;
        }
    }
    ctx->pc = 0x64A270u;
    // 0x64a270: 0x97a202b2  lhu         $v0, 0x2B2($sp)
    ctx->pc = 0x64a270u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 690)));
    // 0x64a274: 0x8faa035c  lw          $t2, 0x35C($sp)
    ctx->pc = 0x64a274u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 860)));
    // 0x64a278: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x64a278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64a27c: 0x262500a  movz        $t2, $s3, $v0
    ctx->pc = 0x64a27cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 19));
    // 0x64a280: 0xafaa035c  sw          $t2, 0x35C($sp)
    ctx->pc = 0x64a280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 860), GPR_U32(ctx, 10));
label_64a284:
    // 0x64a284: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x64a284u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x64a288: 0x97a30340  lhu         $v1, 0x340($sp)
    ctx->pc = 0x64a288u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x64a28c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x64a28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x64a290: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x64a290u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x64a294: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x64a294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x64a298: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x64A298u;
    {
        const bool branch_taken_0x64a298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A298u;
        // 0x64a29c: 0xa7a30340  sh          $v1, 0x340($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 832), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a298) {
            ctx->pc = 0x64A2BCu;
            goto label_64a2bc;
        }
    }
    ctx->pc = 0x64A2A0u;
label_64a2a0:
    // 0x64a2a0: 0x25420001  addiu       $v0, $t2, 0x1
    ctx->pc = 0x64a2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x64a2a4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x64a2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64a2a8: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x64a2a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64a2ac: 0x25403  sra         $t2, $v0, 16
    ctx->pc = 0x64a2acu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64a2b0: 0x143182a  slt         $v1, $t2, $v1
    ctx->pc = 0x64a2b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64a2b4: 0x1460ff6a  bnez        $v1, . + 4 + (-0x96 << 2)
    ctx->pc = 0x64A2B4u;
    {
        const bool branch_taken_0x64a2b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A2B4u;
        // 0x64a2b8: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a2b4) {
            ctx->pc = 0x64A060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64a060;
        }
    }
    ctx->pc = 0x64A2BCu;
label_64a2bc:
    // 0x64a2bc: 0x168000af  bnez        $s4, . + 4 + (0xAF << 2)
    ctx->pc = 0x64A2BCu;
    {
        const bool branch_taken_0x64a2bc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A2BCu;
        // 0x64a2c0: 0x8fa5036c  lw          $a1, 0x36C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 876)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a2bc) {
            ctx->pc = 0x64A57Cu;
            goto label_64a57c;
        }
    }
    ctx->pc = 0x64A2C4u;
    // 0x64a2c4: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x64a2c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x64a2c8: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x64a2c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64a2cc: 0x1446000b  bne         $v0, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x64A2CCu;
    {
        const bool branch_taken_0x64a2cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x64A2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A2CCu;
        // 0x64a2d0: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a2cc) {
            ctx->pc = 0x64A2FCu;
            goto label_64a2fc;
        }
    }
    ctx->pc = 0x64A2D4u;
label_64a2d4:
    // 0x64a2d4: 0x8fa7037c  lw          $a3, 0x37C($sp)
    ctx->pc = 0x64a2d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 892)));
    // 0x64a2d8: 0x8faa0380  lw          $t2, 0x380($sp)
    ctx->pc = 0x64a2d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x64a2dc: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x64a2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x64a2e0: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x64a2e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x64a2e4: 0x39c03  sra         $s3, $v1, 16
    ctx->pc = 0x64a2e4u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 3), 16));
    // 0x64a2e8: 0x254a0002  addiu       $t2, $t2, 0x2
    ctx->pc = 0x64a2e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
    // 0x64a2ec: 0xafa7037c  sw          $a3, 0x37C($sp)
    ctx->pc = 0x64a2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 892), GPR_U32(ctx, 7));
    // 0x64a2f0: 0x2a620015  slti        $v0, $s3, 0x15
    ctx->pc = 0x64a2f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x64a2f4: 0x1440ff3e  bnez        $v0, . + 4 + (-0xC2 << 2)
    ctx->pc = 0x64A2F4u;
    {
        const bool branch_taken_0x64a2f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A2F4u;
        // 0x64a2f8: 0xafaa0380  sw          $t2, 0x380($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 896), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a2f4) {
            ctx->pc = 0x649FF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649ff0;
        }
    }
    ctx->pc = 0x64A2FCu;
label_64a2fc:
    // 0x64a2fc: 0x1680009f  bnez        $s4, . + 4 + (0x9F << 2)
    ctx->pc = 0x64A2FCu;
    {
        const bool branch_taken_0x64a2fc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A2FCu;
        // 0x64a300: 0x8fa30384  lw          $v1, 0x384($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a2fc) {
            ctx->pc = 0x64A57Cu;
            goto label_64a57c;
        }
    }
    ctx->pc = 0x64A304u;
label_64a304:
    // 0x64a304: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x64a304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x64a308: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x64a308u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64a30c: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x64a30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x64a310: 0x2bc03  sra         $s7, $v0, 16
    ctx->pc = 0x64a310u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64a314: 0xafa30384  sw          $v1, 0x384($sp)
    ctx->pc = 0x64a314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 900), GPR_U32(ctx, 3));
    // 0x64a318: 0x2ae3001d  slti        $v1, $s7, 0x1D
    ctx->pc = 0x64a318u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x64a31c: 0x1460ff1e  bnez        $v1, . + 4 + (-0xE2 << 2)
    ctx->pc = 0x64A31Cu;
    {
        const bool branch_taken_0x64a31c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A31Cu;
        // 0x64a320: 0x8fa50384  lw          $a1, 0x384($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a31c) {
            ctx->pc = 0x649F98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_649f98;
        }
    }
    ctx->pc = 0x64A324u;
    // 0x64a324: 0x16800095  bnez        $s4, . + 4 + (0x95 << 2)
    ctx->pc = 0x64A324u;
    {
        const bool branch_taken_0x64a324 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A324u;
        // 0x64a328: 0x97a20340  lhu         $v0, 0x340($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 832)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a324) {
            ctx->pc = 0x64A57Cu;
            goto label_64a57c;
        }
    }
    ctx->pc = 0x64A32Cu;
    // 0x64a32c: 0x2c42005b  sltiu       $v0, $v0, 0x5B
    ctx->pc = 0x64a32cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
    // 0x64a330: 0x10400092  beqz        $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x64A330u;
    {
        const bool branch_taken_0x64a330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A330u;
        // 0x64a334: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a330) {
            ctx->pc = 0x64A57Cu;
            goto label_64a57c;
        }
    }
    ctx->pc = 0x64A338u;
    // 0x64a338: 0x8fb60378  lw          $s6, 0x378($sp)
    ctx->pc = 0x64a338u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
    // 0x64a33c: 0x244c9e88  addiu       $t4, $v0, -0x6178
    ctx->pc = 0x64a33cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942344));
    // 0x64a340: 0x27b102b0  addiu       $s1, $sp, 0x2B0
    ctx->pc = 0x64a340u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x64a344: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x64a344u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a348: 0x27b70170  addiu       $s7, $sp, 0x170
    ctx->pc = 0x64a348u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x64a34c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x64a34cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64a350: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x64a350u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a354: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x64a354u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64a358:
    // 0x64a358: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x64A358u;
    {
        const bool branch_taken_0x64a358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A358u;
        // 0x64a35c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a358) {
            ctx->pc = 0x64A50Cu;
            goto label_64a50c;
        }
    }
    ctx->pc = 0x64A360u;
label_64a360:
    // 0x64a360: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x64a360u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x64a364: 0x2632018  mult        $a0, $s3, $v1
    ctx->pc = 0x64a364u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x64a368: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x64a368u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64a36c: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x64a36cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x64a370: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x64a370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x64a374: 0x25550001  addiu       $s5, $t2, 0x1
    ctx->pc = 0x64a374u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x64a378: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x64a378u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64a37c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64a37cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a380: 0x8a1821  addu        $v1, $a0, $t2
    ctx->pc = 0x64a380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x64a384: 0x8fa40358  lw          $a0, 0x358($sp)
    ctx->pc = 0x64a384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 856)));
    // 0x64a388: 0x800013  mtlo        $a0
    ctx->pc = 0x64a388u;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x64a38c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x64A38Cu;
    {
        const bool branch_taken_0x64a38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A38Cu;
        // 0x64a390: 0x70678000  madd        $s0, $v1, $a3 (Delay Slot)
        { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a38c) {
            ctx->pc = 0x64A3F4u;
            goto label_64a3f4;
        }
    }
    ctx->pc = 0x64A394u;
    // 0x64a394: 0x2671018  mult        $v0, $s3, $a3
    ctx->pc = 0x64a394u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x64a398: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x64a398u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x64a39c: 0x571821  addu        $v1, $v0, $s7
    ctx->pc = 0x64a39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x64a3a0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x64a3a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64a3a4: 0x14470006  bne         $v0, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x64A3A4u;
    {
        const bool branch_taken_0x64a3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x64A3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A3A4u;
        // 0x64a3a8: 0x27a80170  addiu       $t0, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a3a4) {
            ctx->pc = 0x64A3C0u;
            goto label_64a3c0;
        }
    }
    ctx->pc = 0x64A3ACu;
    // 0x64a3ac: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x64A3ACu;
    {
        const bool branch_taken_0x64a3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A3ACu;
        // 0x64a3b0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a3ac) {
            ctx->pc = 0x64A3F4u;
            goto label_64a3f4;
        }
    }
    ctx->pc = 0x64A3B4u;
label_64a3b4:
    // 0x64a3b4: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x64A3B4u;
    {
        const bool branch_taken_0x64a3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A3B4u;
        // 0x64a3b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a3b4) {
            ctx->pc = 0x64A470u;
            goto label_64a470;
        }
    }
    ctx->pc = 0x64A3BCu;
    // 0x64a3bc: 0x0  nop
    ctx->pc = 0x64a3bcu;
    // NOP
label_64a3c0:
    // 0x64a3c0: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x64a3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_64a3c4:
    // 0x64a3c4: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x64a3c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x64a3c8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x64a3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64a3cc: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x64a3ccu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64a3d0: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x64a3d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64a3d4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x64A3D4u;
    {
        const bool branch_taken_0x64a3d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A3D4u;
        // 0x64a3d8: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a3d4) {
            ctx->pc = 0x64A3F4u;
            goto label_64a3f4;
        }
    }
    ctx->pc = 0x64A3DCu;
    // 0x64a3dc: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x64a3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x64a3e0: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x64a3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x64a3e4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x64a3e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64a3e8: 0x1467fff6  bne         $v1, $a3, . + 4 + (-0xA << 2)
    ctx->pc = 0x64A3E8u;
    {
        const bool branch_taken_0x64a3e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x64A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A3E8u;
        // 0x64a3ec: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a3e8) {
            ctx->pc = 0x64A3C4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64a3c4;
        }
    }
    ctx->pc = 0x64A3F0u;
    // 0x64a3f0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x64a3f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64a3f4:
    // 0x64a3f4: 0x164d0044  bne         $s2, $t5, . + 4 + (0x44 << 2)
    ctx->pc = 0x64A3F4u;
    {
        const bool branch_taken_0x64a3f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 13));
        ctx->pc = 0x64A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A3F4u;
        // 0x64a3f8: 0x151400  sll         $v0, $s5, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a3f4) {
            ctx->pc = 0x64A508u;
            goto label_64a508;
        }
    }
    ctx->pc = 0x64A3FCu;
    // 0x64a3fc: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x64a3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x64a400: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x64a400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x64a404: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x64A404u;
    {
        const bool branch_taken_0x64a404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A404u;
        // 0x64a408: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a404) {
            ctx->pc = 0x64A470u;
            goto label_64a470;
        }
    }
    ctx->pc = 0x64A40Cu;
    // 0x64a40c: 0x240a0013  addiu       $t2, $zero, 0x13
    ctx->pc = 0x64a40cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x64a410: 0x24679ec0  addiu       $a3, $v1, -0x6140
    ctx->pc = 0x64a410u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942400));
    // 0x64a414: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x64a414u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x64a418: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x64a418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x64a41c: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x64a41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x64a420: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x64a420u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x64a424: 0x0  nop
    ctx->pc = 0x64a424u;
    // NOP
label_64a428:
    // 0x64a428: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x64a428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x64a42c: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x64a42cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x64a430: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64A430u;
    {
        const bool branch_taken_0x64a430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A430u;
        // 0x64a434: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a430) {
            ctx->pc = 0x64A458u;
            goto label_64a458;
        }
    }
    ctx->pc = 0x64A438u;
    // 0x64a438: 0x506a0008  beql        $v1, $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x64A438u;
    {
        const bool branch_taken_0x64a438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        if (branch_taken_0x64a438) {
            ctx->pc = 0x64A43Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64A438u;
            // 0x64a43c: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64A45Cu;
            goto label_64a45c;
        }
    }
    ctx->pc = 0x64A440u;
    // 0x64a440: 0x50690006  beql        $v1, $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x64A440u;
    {
        const bool branch_taken_0x64a440 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x64a440) {
            ctx->pc = 0x64A444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64A440u;
            // 0x64a444: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64A45Cu;
            goto label_64a45c;
        }
    }
    ctx->pc = 0x64A448u;
    // 0x64a448: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x64a448u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64a44c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x64a44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x64a450: 0x1062ffd8  beq         $v1, $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x64A450u;
    {
        const bool branch_taken_0x64a450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x64A454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A450u;
        // 0x64a454: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a450) {
            ctx->pc = 0x64A3B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64a3b4;
        }
    }
    ctx->pc = 0x64A458u;
label_64a458:
    // 0x64a458: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x64a458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
label_64a45c:
    // 0x64a45c: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x64a45cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64a460: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x64a460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x64a464: 0x28c2001d  slti        $v0, $a2, 0x1D
    ctx->pc = 0x64a464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x64a468: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x64A468u;
    {
        const bool branch_taken_0x64a468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A468u;
        // 0x64a46c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a468) {
            ctx->pc = 0x64A428u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64a428;
        }
    }
    ctx->pc = 0x64A470u;
label_64a470:
    // 0x64a470: 0x164d0025  bne         $s2, $t5, . + 4 + (0x25 << 2)
    ctx->pc = 0x64A470u;
    {
        const bool branch_taken_0x64a470 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 13));
        ctx->pc = 0x64A474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A470u;
        // 0x64a474: 0x151400  sll         $v0, $s5, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a470) {
            ctx->pc = 0x64A508u;
            goto label_64a508;
        }
    }
    ctx->pc = 0x64A478u;
    // 0x64a478: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x64a478u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x64a47c: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x64a47cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x64a480: 0x24c56668  addiu       $a1, $a2, 0x6668
    ctx->pc = 0x64a480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 26216));
    // 0x64a484: 0x962a0000  lhu         $t2, 0x0($s1)
    ctx->pc = 0x64a484u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x64a488: 0x8fa60354  lw          $a2, 0x354($sp)
    ctx->pc = 0x64a488u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 852)));
    // 0x64a48c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64a48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a490: 0x8fa70350  lw          $a3, 0x350($sp)
    ctx->pc = 0x64a490u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x64a494: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x64a494u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a498: 0x7fab0390  sq          $t3, 0x390($sp)
    ctx->pc = 0x64a498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 11));
    // 0x64a49c: 0x7fac03a0  sq          $t4, 0x3A0($sp)
    ctx->pc = 0x64a49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 928), GPR_VEC(ctx, 12));
    // 0x64a4a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64A4A0u;
    SET_GPR_U32(ctx, 31, 0x64A4A8u);
    ctx->pc = 0x64A4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64A4A0u;
    // 0x64a4a4: 0x7fad03b0  sq          $t5, 0x3B0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 944), GPR_VEC(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64A4A0u, 0x64A4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64A4A8u;
label_64a4a8:
    // 0x64a4a8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x64a4a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a4ac: 0x7bab0390  lq          $t3, 0x390($sp)
    ctx->pc = 0x64a4acu;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x64a4b0: 0x7bac03a0  lq          $t4, 0x3A0($sp)
    ctx->pc = 0x64a4b0u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x64a4b4: 0x16800013  bnez        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x64A4B4u;
    {
        const bool branch_taken_0x64a4b4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A4B4u;
        // 0x64a4b8: 0x7bad03b0  lq          $t5, 0x3B0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 29), 944)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a4b4) {
            ctx->pc = 0x64A504u;
            goto label_64a504;
        }
    }
    ctx->pc = 0x64A4BCu;
    // 0x64a4bc: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x64a4bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x64a4c0: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x64a4c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x64a4c4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x64a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x64a4c8: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x64a4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x64a4cc: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x64a4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x64a4d0: 0x16720006  bne         $s3, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x64A4D0u;
    {
        const bool branch_taken_0x64a4d0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        ctx->pc = 0x64A4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A4D0u;
        // 0x64a4d4: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a4d0) {
            ctx->pc = 0x64A4ECu;
            goto label_64a4ec;
        }
    }
    ctx->pc = 0x64A4D8u;
    // 0x64a4d8: 0x97a202b2  lhu         $v0, 0x2B2($sp)
    ctx->pc = 0x64a4d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 690)));
    // 0x64a4dc: 0x8fa7035c  lw          $a3, 0x35C($sp)
    ctx->pc = 0x64a4dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 860)));
    // 0x64a4e0: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x64a4e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64a4e4: 0x262380a  movz        $a3, $s3, $v0
    ctx->pc = 0x64a4e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 19));
    // 0x64a4e8: 0xafa7035c  sw          $a3, 0x35C($sp)
    ctx->pc = 0x64a4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 860), GPR_U32(ctx, 7));
label_64a4ec:
    // 0x64a4ec: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x64a4ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x64a4f0: 0x97a30340  lhu         $v1, 0x340($sp)
    ctx->pc = 0x64a4f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x64a4f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x64a4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x64a4f8: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x64a4f8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x64a4fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x64a4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x64a500: 0xa7a30340  sh          $v1, 0x340($sp)
    ctx->pc = 0x64a500u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 832), (uint16_t)GPR_U32(ctx, 3));
label_64a504:
    // 0x64a504: 0x151400  sll         $v0, $s5, 16
    ctx->pc = 0x64a504u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 16));
label_64a508:
    // 0x64a508: 0x25403  sra         $t2, $v0, 16
    ctx->pc = 0x64a508u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 16));
label_64a50c:
    // 0x64a50c: 0x96c20000  lhu         $v0, 0x0($s6)
    ctx->pc = 0x64a50cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x64a510: 0x142102a  slt         $v0, $t2, $v0
    ctx->pc = 0x64a510u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x64a514: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x64A514u;
    {
        const bool branch_taken_0x64a514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x64a514) {
            ctx->pc = 0x64A544u;
            goto label_64a544;
        }
    }
    ctx->pc = 0x64A51Cu;
    // 0x64a51c: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x64a51cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x64a520: 0x95820000  lhu         $v0, 0x0($t4)
    ctx->pc = 0x64a520u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x64a524: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x64a524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64a528: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x64A528u;
    {
        const bool branch_taken_0x64a528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A528u;
        // 0x64a52c: 0x97a20340  lhu         $v0, 0x340($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 832)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a528) {
            ctx->pc = 0x64A544u;
            goto label_64a544;
        }
    }
    ctx->pc = 0x64A530u;
    // 0x64a530: 0x2c42005b  sltiu       $v0, $v0, 0x5B
    ctx->pc = 0x64a530u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
    // 0x64a534: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64A534u;
    {
        const bool branch_taken_0x64a534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x64a534) {
            ctx->pc = 0x64A544u;
            goto label_64a544;
        }
    }
    ctx->pc = 0x64A53Cu;
    // 0x64a53c: 0x1280ff88  beqz        $s4, . + 4 + (-0x78 << 2)
    ctx->pc = 0x64A53Cu;
    {
        const bool branch_taken_0x64a53c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A53Cu;
        // 0x64a540: 0x24030037  addiu       $v1, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a53c) {
            ctx->pc = 0x64A360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64a360;
        }
    }
    ctx->pc = 0x64A544u;
label_64a544:
    // 0x64a544: 0x1680000d  bnez        $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x64A544u;
    {
        const bool branch_taken_0x64a544 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A544u;
        // 0x64a548: 0x97a20340  lhu         $v0, 0x340($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 832)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a544) {
            ctx->pc = 0x64A57Cu;
            goto label_64a57c;
        }
    }
    ctx->pc = 0x64A54Cu;
    // 0x64a54c: 0x2c42005b  sltiu       $v0, $v0, 0x5B
    ctx->pc = 0x64a54cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
    // 0x64a550: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x64A550u;
    {
        const bool branch_taken_0x64a550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A550u;
        // 0x64a554: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a550) {
            ctx->pc = 0x64A57Cu;
            goto label_64a57c;
        }
    }
    ctx->pc = 0x64A558u;
    // 0x64a558: 0x258c0002  addiu       $t4, $t4, 0x2
    ctx->pc = 0x64a558u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 2));
    // 0x64a55c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x64a55cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64a560: 0x26d60002  addiu       $s6, $s6, 0x2
    ctx->pc = 0x64a560u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 2));
    // 0x64a564: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x64a564u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64a568: 0x256b000c  addiu       $t3, $t3, 0xC
    ctx->pc = 0x64a568u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 12));
    // 0x64a56c: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x64a56cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x64a570: 0x2a62001a  slti        $v0, $s3, 0x1A
    ctx->pc = 0x64a570u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x64a574: 0x1440ff78  bnez        $v0, . + 4 + (-0x88 << 2)
    ctx->pc = 0x64A574u;
    {
        const bool branch_taken_0x64a574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A574u;
        // 0x64a578: 0x27de000c  addiu       $fp, $fp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a574) {
            ctx->pc = 0x64A358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64a358;
        }
    }
    ctx->pc = 0x64A57Cu;
label_64a57c:
    // 0x64a57c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x64A57Cu;
    SET_GPR_U32(ctx, 31, 0x64A584u);
    ctx->pc = 0x64A580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64A57Cu;
    // 0x64a580: 0x8fa40358  lw          $a0, 0x358($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 856)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x64A57Cu, 0x64A584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64A584u;
label_64a584:
    // 0x64a584: 0x1680000f  bnez        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x64A584u;
    {
        const bool branch_taken_0x64a584 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A584u;
        // 0x64a588: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a584) {
            ctx->pc = 0x64A5C4u;
            goto label_64a5c4;
        }
    }
    ctx->pc = 0x64A58Cu;
    // 0x64a58c: 0x3c025448  lui         $v0, 0x5448
    ctx->pc = 0x64a58cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21576 << 16));
    // 0x64a590: 0x8faa0354  lw          $t2, 0x354($sp)
    ctx->pc = 0x64a590u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 852)));
    // 0x64a594: 0x34424344  ori         $v0, $v0, 0x4344
    ctx->pc = 0x64a594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17220);
    // 0x64a598: 0x1542000a  bne         $t2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x64A598u;
    {
        const bool branch_taken_0x64a598 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x64A59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A598u;
        // 0x64a59c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a598) {
            ctx->pc = 0x64A5C4u;
            goto label_64a5c4;
        }
    }
    ctx->pc = 0x64A5A0u;
    // 0x64a5a0: 0x8fa3035c  lw          $v1, 0x35C($sp)
    ctx->pc = 0x64a5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 860)));
    // 0x64a5a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64a5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64a5a8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x64A5A8u;
    {
        const bool branch_taken_0x64a5a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64A5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A5A8u;
        // 0x64a5ac: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a5a8) {
            ctx->pc = 0x64A5C4u;
            goto label_64a5c4;
        }
    }
    ctx->pc = 0x64A5B0u;
    // 0x64a5b0: 0x8fa40350  lw          $a0, 0x350($sp)
    ctx->pc = 0x64a5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x64a5b4: 0xc06793a  jal         func_19E4E8
    ctx->pc = 0x64A5B4u;
    SET_GPR_U32(ctx, 31, 0x64A5BCu);
    ctx->pc = 0x64A5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64A5B4u;
    // 0x64a5b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E4E8u, 0x64A5B4u, 0x64A5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64A5BCu;
label_64a5bc:
    // 0x64a5bc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x64a5bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64a5c0:
    // 0x64a5c0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x64a5c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_64a5c4:
    // 0x64a5c4: 0x7bb00450  lq          $s0, 0x450($sp)
    ctx->pc = 0x64a5c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x64a5c8: 0x7bb10440  lq          $s1, 0x440($sp)
    ctx->pc = 0x64a5c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x64a5cc: 0x7bb20430  lq          $s2, 0x430($sp)
    ctx->pc = 0x64a5ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x64a5d0: 0x7bb30420  lq          $s3, 0x420($sp)
    ctx->pc = 0x64a5d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x64a5d4: 0x7bb40410  lq          $s4, 0x410($sp)
    ctx->pc = 0x64a5d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x64a5d8: 0x7bb50400  lq          $s5, 0x400($sp)
    ctx->pc = 0x64a5d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x64a5dc: 0x7bb603f0  lq          $s6, 0x3F0($sp)
    ctx->pc = 0x64a5dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1008)));
    // 0x64a5e0: 0x7bb703e0  lq          $s7, 0x3E0($sp)
    ctx->pc = 0x64a5e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 992)));
    // 0x64a5e4: 0x7bbe03d0  lq          $fp, 0x3D0($sp)
    ctx->pc = 0x64a5e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 976)));
    // 0x64a5e8: 0xdfbf03c0  ld          $ra, 0x3C0($sp)
    ctx->pc = 0x64a5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x64a5ec: 0x3e00008  jr          $ra
    ctx->pc = 0x64A5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A5ECu;
        // 0x64a5f0: 0x27bd0460  addiu       $sp, $sp, 0x460 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1120));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64A5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64A5F4u;
    // 0x64a5f4: 0x0  nop
    ctx->pc = 0x64a5f4u;
    // NOP
}
