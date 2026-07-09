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

// Function: sub_0033E0E8
// Address: 0x33e0e8 - 0x33e240
void sub_0033E0E8_0x33e0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033E0E8_0x33e0e8");
#endif

    switch (ctx->pc) {
        case 0x33e0e8u: goto label_33e0e8;
        case 0x33e0ecu: goto label_33e0ec;
        case 0x33e0f0u: goto label_33e0f0;
        case 0x33e0f4u: goto label_33e0f4;
        case 0x33e0f8u: goto label_33e0f8;
        case 0x33e0fcu: goto label_33e0fc;
        case 0x33e100u: goto label_33e100;
        case 0x33e104u: goto label_33e104;
        case 0x33e108u: goto label_33e108;
        case 0x33e10cu: goto label_33e10c;
        case 0x33e110u: goto label_33e110;
        case 0x33e114u: goto label_33e114;
        case 0x33e118u: goto label_33e118;
        case 0x33e11cu: goto label_33e11c;
        case 0x33e120u: goto label_33e120;
        case 0x33e124u: goto label_33e124;
        case 0x33e128u: goto label_33e128;
        case 0x33e12cu: goto label_33e12c;
        case 0x33e130u: goto label_33e130;
        case 0x33e134u: goto label_33e134;
        case 0x33e138u: goto label_33e138;
        case 0x33e13cu: goto label_33e13c;
        case 0x33e140u: goto label_33e140;
        case 0x33e144u: goto label_33e144;
        case 0x33e148u: goto label_33e148;
        case 0x33e14cu: goto label_33e14c;
        case 0x33e150u: goto label_33e150;
        case 0x33e154u: goto label_33e154;
        case 0x33e158u: goto label_33e158;
        case 0x33e15cu: goto label_33e15c;
        case 0x33e160u: goto label_33e160;
        case 0x33e164u: goto label_33e164;
        case 0x33e168u: goto label_33e168;
        case 0x33e16cu: goto label_33e16c;
        case 0x33e170u: goto label_33e170;
        case 0x33e174u: goto label_33e174;
        case 0x33e178u: goto label_33e178;
        case 0x33e17cu: goto label_33e17c;
        case 0x33e180u: goto label_33e180;
        case 0x33e184u: goto label_33e184;
        case 0x33e188u: goto label_33e188;
        case 0x33e18cu: goto label_33e18c;
        case 0x33e190u: goto label_33e190;
        case 0x33e194u: goto label_33e194;
        case 0x33e198u: goto label_33e198;
        case 0x33e19cu: goto label_33e19c;
        case 0x33e1a0u: goto label_33e1a0;
        case 0x33e1a4u: goto label_33e1a4;
        case 0x33e1a8u: goto label_33e1a8;
        case 0x33e1acu: goto label_33e1ac;
        case 0x33e1b0u: goto label_33e1b0;
        case 0x33e1b4u: goto label_33e1b4;
        case 0x33e1b8u: goto label_33e1b8;
        case 0x33e1bcu: goto label_33e1bc;
        case 0x33e1c0u: goto label_33e1c0;
        case 0x33e1c4u: goto label_33e1c4;
        case 0x33e1c8u: goto label_33e1c8;
        case 0x33e1ccu: goto label_33e1cc;
        case 0x33e1d0u: goto label_33e1d0;
        case 0x33e1d4u: goto label_33e1d4;
        case 0x33e1d8u: goto label_33e1d8;
        case 0x33e1dcu: goto label_33e1dc;
        case 0x33e1e0u: goto label_33e1e0;
        case 0x33e1e4u: goto label_33e1e4;
        case 0x33e1e8u: goto label_33e1e8;
        case 0x33e1ecu: goto label_33e1ec;
        case 0x33e1f0u: goto label_33e1f0;
        case 0x33e1f4u: goto label_33e1f4;
        case 0x33e1f8u: goto label_33e1f8;
        case 0x33e1fcu: goto label_33e1fc;
        case 0x33e200u: goto label_33e200;
        case 0x33e204u: goto label_33e204;
        case 0x33e208u: goto label_33e208;
        case 0x33e20cu: goto label_33e20c;
        case 0x33e210u: goto label_33e210;
        case 0x33e214u: goto label_33e214;
        case 0x33e218u: goto label_33e218;
        case 0x33e21cu: goto label_33e21c;
        case 0x33e220u: goto label_33e220;
        case 0x33e224u: goto label_33e224;
        case 0x33e228u: goto label_33e228;
        case 0x33e22cu: goto label_33e22c;
        case 0x33e230u: goto label_33e230;
        case 0x33e234u: goto label_33e234;
        case 0x33e238u: goto label_33e238;
        case 0x33e23cu: goto label_33e23c;
        default: break;
    }

    ctx->pc = 0x33e0e8u;

label_33e0e8:
    // 0x33e0e8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x33e0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_33e0ec:
    // 0x33e0ec: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x33e0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_33e0f0:
    // 0x33e0f0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x33e0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_33e0f4:
    // 0x33e0f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x33e0f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33e0f8:
    // 0x33e0f8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x33e0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_33e0fc:
    // 0x33e0fc: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x33e0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_33e100:
    // 0x33e100: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x33e100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_33e104:
    // 0x33e104: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x33e104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_33e108:
    // 0x33e108: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x33e108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_33e10c:
    // 0x33e10c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_33e110:
    if (ctx->pc == 0x33E110u) {
        ctx->pc = 0x33E110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E10Cu;
        // 0x33e110: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E114u;
        goto label_33e114;
    }
    ctx->pc = 0x33E10Cu;
    {
        const bool branch_taken_0x33e10c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E10Cu;
        // 0x33e110: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e10c) {
            ctx->pc = 0x33E124u;
            goto label_33e124;
        }
    }
    ctx->pc = 0x33E114u;
label_33e114:
    // 0x33e114: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
label_33e118:
    if (ctx->pc == 0x33E118u) {
        ctx->pc = 0x33E118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E114u;
        // 0x33e118: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E11Cu;
        goto label_33e11c;
    }
    ctx->pc = 0x33E114u;
    {
        const bool branch_taken_0x33e114 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33E118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E114u;
        // 0x33e118: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e114) {
            ctx->pc = 0x33E1B8u;
            goto label_33e1b8;
        }
    }
    ctx->pc = 0x33E11Cu;
label_33e11c:
    // 0x33e11c: 0x10000042  b           . + 4 + (0x42 << 2)
label_33e120:
    if (ctx->pc == 0x33E120u) {
        ctx->pc = 0x33E120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E11Cu;
        // 0x33e120: 0x7bb100b0  lq          $s1, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E124u;
        goto label_33e124;
    }
    ctx->pc = 0x33E11Cu;
    {
        const bool branch_taken_0x33e11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E11Cu;
        // 0x33e120: 0x7bb100b0  lq          $s1, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e11c) {
            ctx->pc = 0x33E228u;
            goto label_33e228;
        }
    }
    ctx->pc = 0x33E124u;
label_33e124:
    // 0x33e124: 0x26510798  addiu       $s1, $s2, 0x798
    ctx->pc = 0x33e124u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1944));
label_33e128:
    // 0x33e128: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33e128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33e12c:
    // 0x33e12c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33e12cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33e130:
    // 0x33e130: 0xc0ce8c8  jal         func_33A320
label_33e134:
    if (ctx->pc == 0x33E134u) {
        ctx->pc = 0x33E134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E130u;
        // 0x33e134: 0x265007bc  addiu       $s0, $s2, 0x7BC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1980));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E138u;
        goto label_33e138;
    }
    ctx->pc = 0x33E130u;
    SET_GPR_U32(ctx, 31, 0x33E138u);
    ctx->pc = 0x33E134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E130u;
    // 0x33e134: 0x265007bc  addiu       $s0, $s2, 0x7BC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1980));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A320u, 0x33E130u, 0x33E138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E138u;
label_33e138:
    // 0x33e138: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33e138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33e13c:
    // 0x33e13c: 0xc0ce8c8  jal         func_33A320
label_33e140:
    if (ctx->pc == 0x33E140u) {
        ctx->pc = 0x33E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E13Cu;
        // 0x33e140: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E144u;
        goto label_33e144;
    }
    ctx->pc = 0x33E13Cu;
    SET_GPR_U32(ctx, 31, 0x33E144u);
    ctx->pc = 0x33E140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E13Cu;
    // 0x33e140: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A320u, 0x33E13Cu, 0x33E144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E144u;
label_33e144:
    // 0x33e144: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33e144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33e148:
    // 0x33e148: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x33e148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33e14c:
    // 0x33e14c: 0x24a5dc30  addiu       $a1, $a1, -0x23D0
    ctx->pc = 0x33e14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958128));
label_33e150:
    // 0x33e150: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x33e150u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33e154:
    // 0x33e154: 0xc1eb8be  jal         func_7AE2F8
label_33e158:
    if (ctx->pc == 0x33E158u) {
        ctx->pc = 0x33E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E154u;
        // 0x33e158: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E15Cu;
        goto label_33e15c;
    }
    ctx->pc = 0x33E154u;
    SET_GPR_U32(ctx, 31, 0x33E15Cu);
    ctx->pc = 0x33E158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E154u;
    // 0x33e158: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x33E154u, 0x33E15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E15Cu;
label_33e15c:
    // 0x33e15c: 0x8e4307e0  lw          $v1, 0x7E0($s2)
    ctx->pc = 0x33e15cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2016)));
label_33e160:
    // 0x33e160: 0x24070200  addiu       $a3, $zero, 0x200
    ctx->pc = 0x33e160u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_33e164:
    // 0x33e164: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33e164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33e168:
    // 0x33e168: 0xae40078c  sw          $zero, 0x78C($s2)
    ctx->pc = 0x33e168u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1932), GPR_U32(ctx, 0));
label_33e16c:
    // 0x33e16c: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x33e16cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
label_33e170:
    // 0x33e170: 0x30650001  andi        $a1, $v1, 0x1
    ctx->pc = 0x33e170u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_33e174:
    // 0x33e174: 0x4380a  movz        $a3, $zero, $a0
    ctx->pc = 0x33e174u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
label_33e178:
    // 0x33e178: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x33e178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_33e17c:
    // 0x33e17c: 0xe53825  or          $a3, $a3, $a1
    ctx->pc = 0x33e17cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
label_33e180:
    // 0x33e180: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33e180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33e184:
    // 0x33e184: 0x673825  or          $a3, $v1, $a3
    ctx->pc = 0x33e184u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
label_33e188:
    // 0x33e188: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33e188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33e18c:
    // 0x33e18c: 0xae420790  sw          $v0, 0x790($s2)
    ctx->pc = 0x33e18cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1936), GPR_U32(ctx, 2));
label_33e190:
    // 0x33e190: 0x26450788  addiu       $a1, $s2, 0x788
    ctx->pc = 0x33e190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1928));
label_33e194:
    // 0x33e194: 0xae420f3c  sw          $v0, 0xF3C($s2)
    ctx->pc = 0x33e194u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3900), GPR_U32(ctx, 2));
label_33e198:
    // 0x33e198: 0xc0cea52  jal         func_33A948
label_33e19c:
    if (ctx->pc == 0x33E19Cu) {
        ctx->pc = 0x33E19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E198u;
        // 0x33e19c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E1A0u;
        goto label_33e1a0;
    }
    ctx->pc = 0x33E198u;
    SET_GPR_U32(ctx, 31, 0x33E1A0u);
    ctx->pc = 0x33E19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E198u;
    // 0x33e19c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A948u, 0x33E198u, 0x33E1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E1A0u;
label_33e1a0:
    // 0x33e1a0: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x33e1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_33e1a4:
    // 0x33e1a4: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x33e1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33e1a8:
    // 0x33e1a8: 0xae4207e8  sw          $v0, 0x7E8($s2)
    ctx->pc = 0x33e1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2024), GPR_U32(ctx, 2));
label_33e1ac:
    // 0x33e1ac: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x33e1acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_33e1b0:
    // 0x33e1b0: 0x1000001b  b           . + 4 + (0x1B << 2)
label_33e1b4:
    if (ctx->pc == 0x33E1B4u) {
        ctx->pc = 0x33E1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E1B0u;
        // 0x33e1b4: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E1B8u;
        goto label_33e1b8;
    }
    ctx->pc = 0x33E1B0u;
    {
        const bool branch_taken_0x33e1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E1B0u;
        // 0x33e1b4: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e1b0) {
            ctx->pc = 0x33E220u;
            goto label_33e220;
        }
    }
    ctx->pc = 0x33E1B8u;
label_33e1b8:
    // 0x33e1b8: 0x8e510f3c  lw          $s1, 0xF3C($s2)
    ctx->pc = 0x33e1b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3900)));
label_33e1bc:
    // 0x33e1bc: 0x8e420794  lw          $v0, 0x794($s2)
    ctx->pc = 0x33e1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1940)));
label_33e1c0:
    // 0x33e1c0: 0x11982b  sltu        $s3, $zero, $s1
    ctx->pc = 0x33e1c0u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_33e1c4:
    // 0x33e1c4: 0xae510790  sw          $s1, 0x790($s2)
    ctx->pc = 0x33e1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1936), GPR_U32(ctx, 17));
label_33e1c8:
    // 0x33e1c8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_33e1cc:
    if (ctx->pc == 0x33E1CCu) {
        ctx->pc = 0x33E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E1C8u;
        // 0x33e1cc: 0xae53078c  sw          $s3, 0x78C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1932), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E1D0u;
        goto label_33e1d0;
    }
    ctx->pc = 0x33E1C8u;
    {
        const bool branch_taken_0x33e1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E1C8u;
        // 0x33e1cc: 0xae53078c  sw          $s3, 0x78C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1932), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e1c8) {
            ctx->pc = 0x33E204u;
            goto label_33e204;
        }
    }
    ctx->pc = 0x33E1D0u;
label_33e1d0:
    // 0x33e1d0: 0x26500df4  addiu       $s0, $s2, 0xDF4
    ctx->pc = 0x33e1d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3572));
label_33e1d4:
    // 0x33e1d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e1d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33e1d8:
    // 0x33e1d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33e1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33e1dc:
    // 0x33e1dc: 0xc1eb53a  jal         func_7AD4E8
label_33e1e0:
    if (ctx->pc == 0x33E1E0u) {
        ctx->pc = 0x33E1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E1DCu;
        // 0x33e1e0: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E1E4u;
        goto label_33e1e4;
    }
    ctx->pc = 0x33E1DCu;
    SET_GPR_U32(ctx, 31, 0x33E1E4u);
    ctx->pc = 0x33E1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E1DCu;
    // 0x33e1e0: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33E1DCu, 0x33E1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E1E4u;
label_33e1e4:
    // 0x33e1e4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x33e1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_33e1e8:
    // 0x33e1e8: 0x264407bc  addiu       $a0, $s2, 0x7BC
    ctx->pc = 0x33e1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1980));
label_33e1ec:
    // 0x33e1ec: 0xae430df4  sw          $v1, 0xDF4($s2)
    ctx->pc = 0x33e1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3572), GPR_U32(ctx, 3));
label_33e1f0:
    // 0x33e1f0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x33e1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_33e1f4:
    // 0x33e1f4: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x33e1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
label_33e1f8:
    // 0x33e1f8: 0xae440e50  sw          $a0, 0xE50($s2)
    ctx->pc = 0x33e1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3664), GPR_U32(ctx, 4));
label_33e1fc:
    // 0x33e1fc: 0x8e4207e8  lw          $v0, 0x7E8($s2)
    ctx->pc = 0x33e1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2024)));
label_33e200:
    // 0x33e200: 0xae420e4c  sw          $v0, 0xE4C($s2)
    ctx->pc = 0x33e200u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3660), GPR_U32(ctx, 2));
label_33e204:
    // 0x33e204: 0x8e460774  lw          $a2, 0x774($s2)
    ctx->pc = 0x33e204u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1908)));
label_33e208:
    // 0x33e208: 0x26450774  addiu       $a1, $s2, 0x774
    ctx->pc = 0x33e208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1908));
label_33e20c:
    // 0x33e20c: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33e20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33e210:
    // 0x33e210: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33e210u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33e214:
    // 0x33e214: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33e214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33e218:
    // 0x33e218: 0x60f809  jalr        $v1
label_33e21c:
    if (ctx->pc == 0x33E21Cu) {
        ctx->pc = 0x33E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E218u;
        // 0x33e21c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E220u;
        goto label_33e220;
    }
    ctx->pc = 0x33E218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33E220u);
        ctx->pc = 0x33E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E218u;
        // 0x33e21c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E218u, 0x33E220u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33E220u;
label_33e220:
    // 0x33e220: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x33e220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_33e224:
    // 0x33e224: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x33e224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_33e228:
    // 0x33e228: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x33e228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_33e22c:
    // 0x33e22c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x33e22cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_33e230:
    // 0x33e230: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x33e230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_33e234:
    // 0x33e234: 0x3e00008  jr          $ra
label_33e238:
    if (ctx->pc == 0x33E238u) {
        ctx->pc = 0x33E238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E234u;
        // 0x33e238: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E23Cu;
        goto label_33e23c;
    }
    ctx->pc = 0x33E234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33E238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E234u;
        // 0x33e238: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33E23Cu;
label_33e23c:
    // 0x33e23c: 0x0  nop
    ctx->pc = 0x33e23cu;
    // NOP
}
