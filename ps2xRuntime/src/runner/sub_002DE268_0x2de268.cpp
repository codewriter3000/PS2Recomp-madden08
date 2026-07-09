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

// Function: sub_002DE268
// Address: 0x2de268 - 0x2de3e8
void sub_002DE268_0x2de268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DE268_0x2de268");
#endif

    switch (ctx->pc) {
        case 0x2de268u: goto label_2de268;
        case 0x2de26cu: goto label_2de26c;
        case 0x2de270u: goto label_2de270;
        case 0x2de274u: goto label_2de274;
        case 0x2de278u: goto label_2de278;
        case 0x2de27cu: goto label_2de27c;
        case 0x2de280u: goto label_2de280;
        case 0x2de284u: goto label_2de284;
        case 0x2de288u: goto label_2de288;
        case 0x2de28cu: goto label_2de28c;
        case 0x2de290u: goto label_2de290;
        case 0x2de294u: goto label_2de294;
        case 0x2de298u: goto label_2de298;
        case 0x2de29cu: goto label_2de29c;
        case 0x2de2a0u: goto label_2de2a0;
        case 0x2de2a4u: goto label_2de2a4;
        case 0x2de2a8u: goto label_2de2a8;
        case 0x2de2acu: goto label_2de2ac;
        case 0x2de2b0u: goto label_2de2b0;
        case 0x2de2b4u: goto label_2de2b4;
        case 0x2de2b8u: goto label_2de2b8;
        case 0x2de2bcu: goto label_2de2bc;
        case 0x2de2c0u: goto label_2de2c0;
        case 0x2de2c4u: goto label_2de2c4;
        case 0x2de2c8u: goto label_2de2c8;
        case 0x2de2ccu: goto label_2de2cc;
        case 0x2de2d0u: goto label_2de2d0;
        case 0x2de2d4u: goto label_2de2d4;
        case 0x2de2d8u: goto label_2de2d8;
        case 0x2de2dcu: goto label_2de2dc;
        case 0x2de2e0u: goto label_2de2e0;
        case 0x2de2e4u: goto label_2de2e4;
        case 0x2de2e8u: goto label_2de2e8;
        case 0x2de2ecu: goto label_2de2ec;
        case 0x2de2f0u: goto label_2de2f0;
        case 0x2de2f4u: goto label_2de2f4;
        case 0x2de2f8u: goto label_2de2f8;
        case 0x2de2fcu: goto label_2de2fc;
        case 0x2de300u: goto label_2de300;
        case 0x2de304u: goto label_2de304;
        case 0x2de308u: goto label_2de308;
        case 0x2de30cu: goto label_2de30c;
        case 0x2de310u: goto label_2de310;
        case 0x2de314u: goto label_2de314;
        case 0x2de318u: goto label_2de318;
        case 0x2de31cu: goto label_2de31c;
        case 0x2de320u: goto label_2de320;
        case 0x2de324u: goto label_2de324;
        case 0x2de328u: goto label_2de328;
        case 0x2de32cu: goto label_2de32c;
        case 0x2de330u: goto label_2de330;
        case 0x2de334u: goto label_2de334;
        case 0x2de338u: goto label_2de338;
        case 0x2de33cu: goto label_2de33c;
        case 0x2de340u: goto label_2de340;
        case 0x2de344u: goto label_2de344;
        case 0x2de348u: goto label_2de348;
        case 0x2de34cu: goto label_2de34c;
        case 0x2de350u: goto label_2de350;
        case 0x2de354u: goto label_2de354;
        case 0x2de358u: goto label_2de358;
        case 0x2de35cu: goto label_2de35c;
        case 0x2de360u: goto label_2de360;
        case 0x2de364u: goto label_2de364;
        case 0x2de368u: goto label_2de368;
        case 0x2de36cu: goto label_2de36c;
        case 0x2de370u: goto label_2de370;
        case 0x2de374u: goto label_2de374;
        case 0x2de378u: goto label_2de378;
        case 0x2de37cu: goto label_2de37c;
        case 0x2de380u: goto label_2de380;
        case 0x2de384u: goto label_2de384;
        case 0x2de388u: goto label_2de388;
        case 0x2de38cu: goto label_2de38c;
        case 0x2de390u: goto label_2de390;
        case 0x2de394u: goto label_2de394;
        case 0x2de398u: goto label_2de398;
        case 0x2de39cu: goto label_2de39c;
        case 0x2de3a0u: goto label_2de3a0;
        case 0x2de3a4u: goto label_2de3a4;
        case 0x2de3a8u: goto label_2de3a8;
        case 0x2de3acu: goto label_2de3ac;
        case 0x2de3b0u: goto label_2de3b0;
        case 0x2de3b4u: goto label_2de3b4;
        case 0x2de3b8u: goto label_2de3b8;
        case 0x2de3bcu: goto label_2de3bc;
        case 0x2de3c0u: goto label_2de3c0;
        case 0x2de3c4u: goto label_2de3c4;
        case 0x2de3c8u: goto label_2de3c8;
        case 0x2de3ccu: goto label_2de3cc;
        case 0x2de3d0u: goto label_2de3d0;
        case 0x2de3d4u: goto label_2de3d4;
        case 0x2de3d8u: goto label_2de3d8;
        case 0x2de3dcu: goto label_2de3dc;
        case 0x2de3e0u: goto label_2de3e0;
        case 0x2de3e4u: goto label_2de3e4;
        default: break;
    }

    ctx->pc = 0x2de268u;

label_2de268:
    // 0x2de268: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2de268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2de26c:
    // 0x2de26c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x2de26cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_2de270:
    // 0x2de270: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2de270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_2de274:
    // 0x2de274: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2de274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2de278:
    // 0x2de278: 0x90508220  lbu         $s0, -0x7DE0($v0)
    ctx->pc = 0x2de278u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294935072)));
label_2de27c:
    // 0x2de27c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x2de27cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2de280:
    // 0x2de280: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2de280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_2de284:
    // 0x2de284: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2de284u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2de288:
    // 0x2de288: 0xa3b00000  sb          $s0, 0x0($sp)
    ctx->pc = 0x2de288u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
label_2de28c:
    // 0x2de28c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2de28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_2de290:
    // 0x2de290: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2de290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2de294:
    // 0x2de294: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2de294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2de298:
    // 0x2de298: 0xc1eb53a  jal         func_7AD4E8
label_2de29c:
    if (ctx->pc == 0x2DE29Cu) {
        ctx->pc = 0x2DE29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE298u;
        // 0x2de29c: 0x37a40001  ori         $a0, $sp, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE2A0u;
        goto label_2de2a0;
    }
    ctx->pc = 0x2DE298u;
    SET_GPR_U32(ctx, 31, 0x2DE2A0u);
    ctx->pc = 0x2DE29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE298u;
    // 0x2de29c: 0x37a40001  ori         $a0, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2DE298u, 0x2DE2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE2A0u;
label_2de2a0:
    // 0x2de2a0: 0xa3b00010  sb          $s0, 0x10($sp)
    ctx->pc = 0x2de2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 16));
label_2de2a4:
    // 0x2de2a4: 0x27a40011  addiu       $a0, $sp, 0x11
    ctx->pc = 0x2de2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
label_2de2a8:
    // 0x2de2a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2de2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2de2ac:
    // 0x2de2ac: 0xc1eb53a  jal         func_7AD4E8
label_2de2b0:
    if (ctx->pc == 0x2DE2B0u) {
        ctx->pc = 0x2DE2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE2ACu;
        // 0x2de2b0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE2B4u;
        goto label_2de2b4;
    }
    ctx->pc = 0x2DE2ACu;
    SET_GPR_U32(ctx, 31, 0x2DE2B4u);
    ctx->pc = 0x2DE2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE2ACu;
    // 0x2de2b0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2DE2ACu, 0x2DE2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE2B4u;
label_2de2b4:
    // 0x2de2b4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2de2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2de2b8:
    // 0x2de2b8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2de2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2de2bc:
    // 0x2de2bc: 0x94a22cc8  lhu         $v0, 0x2CC8($a1)
    ctx->pc = 0x2de2bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 11464)));
label_2de2c0:
    // 0x2de2c0: 0x24a32cc8  addiu       $v1, $a1, 0x2CC8
    ctx->pc = 0x2de2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 11464));
label_2de2c4:
    // 0x2de2c4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2de2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_2de2c8:
    // 0x2de2c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2de2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2de2cc:
    // 0x2de2cc: 0xa4a22cc8  sh          $v0, 0x2CC8($a1)
    ctx->pc = 0x2de2ccu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2de2d0:
    // 0x2de2d0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2de2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2de2d4:
    // 0x2de2d4: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x2de2d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_2de2d8:
    // 0x2de2d8: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x2de2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_2de2dc:
    // 0x2de2dc: 0xc0c7c90  jal         func_31F240
label_2de2e0:
    if (ctx->pc == 0x2DE2E0u) {
        ctx->pc = 0x2DE2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE2DCu;
        // 0x2de2e0: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE2E4u;
        goto label_2de2e4;
    }
    ctx->pc = 0x2DE2DCu;
    SET_GPR_U32(ctx, 31, 0x2DE2E4u);
    ctx->pc = 0x2DE2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE2DCu;
    // 0x2de2e0: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2DE2DCu, 0x2DE2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE2E4u;
label_2de2e4:
    // 0x2de2e4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2de2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2de2e8:
    // 0x2de2e8: 0xa3a00011  sb          $zero, 0x11($sp)
    ctx->pc = 0x2de2e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
label_2de2ec:
    // 0x2de2ec: 0x90460008  lbu         $a2, 0x8($v0)
    ctx->pc = 0x2de2ecu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_2de2f0:
    // 0x2de2f0: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2de2f4:
    if (ctx->pc == 0x2DE2F4u) {
        ctx->pc = 0x2DE2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE2F0u;
        // 0x2de2f4: 0x24500009  addiu       $s0, $v0, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE2F8u;
        goto label_2de2f8;
    }
    ctx->pc = 0x2DE2F0u;
    {
        const bool branch_taken_0x2de2f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE2F0u;
        // 0x2de2f4: 0x24500009  addiu       $s0, $v0, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de2f0) {
            ctx->pc = 0x2DE35Cu;
            goto label_2de35c;
        }
    }
    ctx->pc = 0x2DE2F8u;
label_2de2f8:
    // 0x2de2f8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x2de2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_2de2fc:
    // 0x2de2fc: 0x3c130018  lui         $s3, 0x18
    ctx->pc = 0x2de2fcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24 << 16));
label_2de300:
    // 0x2de300: 0x2452fcd9  addiu       $s2, $v0, -0x327
    ctx->pc = 0x2de300u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2de304:
    // 0x2de304: 0x0  nop
    ctx->pc = 0x2de304u;
    // NOP
label_2de308:
    // 0x2de308: 0x61600  sll         $v0, $a2, 24
    ctx->pc = 0x2de308u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_2de30c:
    // 0x2de30c: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_2de310:
    if (ctx->pc == 0x2DE310u) {
        ctx->pc = 0x2DE310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE30Cu;
        // 0x2de310: 0xd21821  addu        $v1, $a2, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE314u;
        goto label_2de314;
    }
    ctx->pc = 0x2DE30Cu;
    {
        const bool branch_taken_0x2de30c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x2DE310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE30Cu;
        // 0x2de310: 0xd21821  addu        $v1, $a2, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de30c) {
            ctx->pc = 0x2DE324u;
            goto label_2de324;
        }
    }
    ctx->pc = 0x2DE314u;
label_2de314:
    // 0x2de314: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2de314u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2de318:
    // 0x2de318: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x2de318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_2de31c:
    // 0x2de31c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2de320:
    if (ctx->pc == 0x2DE320u) {
        ctx->pc = 0x2DE320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE31Cu;
        // 0x2de320: 0xa3a60010  sb          $a2, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE324u;
        goto label_2de324;
    }
    ctx->pc = 0x2DE31Cu;
    {
        const bool branch_taken_0x2de31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de31c) {
            ctx->pc = 0x2DE320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE31Cu;
            // 0x2de320: 0xa3a60010  sb          $a2, 0x10($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE344u;
            goto label_2de344;
        }
    }
    ctx->pc = 0x2DE324u;
label_2de324:
    // 0x2de324: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2de324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2de328:
    // 0x2de328: 0xc1eb8be  jal         func_7AE2F8
label_2de32c:
    if (ctx->pc == 0x2DE32Cu) {
        ctx->pc = 0x2DE32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE328u;
        // 0x2de32c: 0x26658228  addiu       $a1, $s3, -0x7DD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294935080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE330u;
        goto label_2de330;
    }
    ctx->pc = 0x2DE328u;
    SET_GPR_U32(ctx, 31, 0x2DE330u);
    ctx->pc = 0x2DE32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE328u;
    // 0x2de32c: 0x26658228  addiu       $a1, $s3, -0x7DD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294935080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2DE328u, 0x2DE330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE330u;
label_2de330:
    // 0x2de330: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2de330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2de334:
    // 0x2de334: 0xc0c7bda  jal         func_31EF68
label_2de338:
    if (ctx->pc == 0x2DE338u) {
        ctx->pc = 0x2DE338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE334u;
        // 0x2de338: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE33Cu;
        goto label_2de33c;
    }
    ctx->pc = 0x2DE334u;
    SET_GPR_U32(ctx, 31, 0x2DE33Cu);
    ctx->pc = 0x2DE338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE334u;
    // 0x2de338: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EF68u, 0x2DE334u, 0x2DE33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE33Cu;
label_2de33c:
    // 0x2de33c: 0x10000005  b           . + 4 + (0x5 << 2)
label_2de340:
    if (ctx->pc == 0x2DE340u) {
        ctx->pc = 0x2DE340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE33Cu;
        // 0x2de340: 0x92060000  lbu         $a2, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE344u;
        goto label_2de344;
    }
    ctx->pc = 0x2DE33Cu;
    {
        const bool branch_taken_0x2de33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE33Cu;
        // 0x2de340: 0x92060000  lbu         $a2, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de33c) {
            ctx->pc = 0x2DE354u;
            goto label_2de354;
        }
    }
    ctx->pc = 0x2DE344u;
label_2de344:
    // 0x2de344: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2de344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2de348:
    // 0x2de348: 0xc0c7bda  jal         func_31EF68
label_2de34c:
    if (ctx->pc == 0x2DE34Cu) {
        ctx->pc = 0x2DE34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE348u;
        // 0x2de34c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE350u;
        goto label_2de350;
    }
    ctx->pc = 0x2DE348u;
    SET_GPR_U32(ctx, 31, 0x2DE350u);
    ctx->pc = 0x2DE34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE348u;
    // 0x2de34c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EF68u, 0x2DE348u, 0x2DE350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE350u;
label_2de350:
    // 0x2de350: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x2de350u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_2de354:
    // 0x2de354: 0x14c0ffec  bnez        $a2, . + 4 + (-0x14 << 2)
label_2de358:
    if (ctx->pc == 0x2DE358u) {
        ctx->pc = 0x2DE358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE354u;
        // 0x2de358: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE35Cu;
        goto label_2de35c;
    }
    ctx->pc = 0x2DE354u;
    {
        const bool branch_taken_0x2de354 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DE358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE354u;
        // 0x2de358: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de354) {
            ctx->pc = 0x2DE308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2de308;
        }
    }
    ctx->pc = 0x2DE35Cu;
label_2de35c:
    // 0x2de35c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2de35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2de360:
    // 0x2de360: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2de360u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2de364:
    // 0x2de364: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2de364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2de368:
    // 0x2de368: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2de368u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2de36c:
    // 0x2de36c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2de36cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2de370:
    // 0x2de370: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2de370u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2de374:
    // 0x2de374: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2de374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2de378:
    // 0x2de378: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2de378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2de37c:
    // 0x2de37c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2de380:
    if (ctx->pc == 0x2DE380u) {
        ctx->pc = 0x2DE380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE37Cu;
        // 0x2de380: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE384u;
        goto label_2de384;
    }
    ctx->pc = 0x2DE37Cu;
    {
        const bool branch_taken_0x2de37c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DE380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE37Cu;
        // 0x2de380: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de37c) {
            ctx->pc = 0x2DE398u;
            goto label_2de398;
        }
    }
    ctx->pc = 0x2DE384u;
label_2de384:
    // 0x2de384: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2de384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2de388:
    // 0x2de388: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2de388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2de38c:
    // 0x2de38c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2de38cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2de390:
    // 0x2de390: 0xa0f809  jalr        $a1
label_2de394:
    if (ctx->pc == 0x2DE394u) {
        ctx->pc = 0x2DE398u;
        goto label_2de398;
    }
    ctx->pc = 0x2DE390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DE398u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE390u, 0x2DE398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DE398u;
label_2de398:
    // 0x2de398: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2de398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2de39c:
    // 0x2de39c: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x2de39cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_2de3a0:
    // 0x2de3a0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2de3a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2de3a4:
    // 0x2de3a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2de3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2de3a8:
    // 0x2de3a8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2de3a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2de3ac:
    // 0x2de3ac: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2de3b0:
    if (ctx->pc == 0x2DE3B0u) {
        ctx->pc = 0x2DE3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE3ACu;
        // 0x2de3b0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE3B4u;
        goto label_2de3b4;
    }
    ctx->pc = 0x2DE3ACu;
    {
        const bool branch_taken_0x2de3ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DE3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE3ACu;
        // 0x2de3b0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de3ac) {
            ctx->pc = 0x2DE3C8u;
            goto label_2de3c8;
        }
    }
    ctx->pc = 0x2DE3B4u;
label_2de3b4:
    // 0x2de3b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2de3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2de3b8:
    // 0x2de3b8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2de3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2de3bc:
    // 0x2de3bc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2de3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2de3c0:
    // 0x2de3c0: 0xa0f809  jalr        $a1
label_2de3c4:
    if (ctx->pc == 0x2DE3C4u) {
        ctx->pc = 0x2DE3C8u;
        goto label_2de3c8;
    }
    ctx->pc = 0x2DE3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DE3C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE3C0u, 0x2DE3C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DE3C8u;
label_2de3c8:
    // 0x2de3c8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2de3c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2de3cc:
    // 0x2de3cc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2de3ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2de3d0:
    // 0x2de3d0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2de3d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2de3d4:
    // 0x2de3d4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2de3d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2de3d8:
    // 0x2de3d8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2de3d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2de3dc:
    // 0x2de3dc: 0x3e00008  jr          $ra
label_2de3e0:
    if (ctx->pc == 0x2DE3E0u) {
        ctx->pc = 0x2DE3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE3DCu;
        // 0x2de3e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE3E4u;
        goto label_2de3e4;
    }
    ctx->pc = 0x2DE3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE3DCu;
        // 0x2de3e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE3E4u;
label_2de3e4:
    // 0x2de3e4: 0x0  nop
    ctx->pc = 0x2de3e4u;
    // NOP
}
