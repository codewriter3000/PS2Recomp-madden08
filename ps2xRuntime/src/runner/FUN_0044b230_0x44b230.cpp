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

// Function: FUN_0044b230
// Address: 0x44b230 - 0x44b554
void FUN_0044b230_0x44b230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044b230_0x44b230");
#endif

    switch (ctx->pc) {
        case 0x44b230u: goto label_44b230;
        case 0x44b234u: goto label_44b234;
        case 0x44b238u: goto label_44b238;
        case 0x44b23cu: goto label_44b23c;
        case 0x44b240u: goto label_44b240;
        case 0x44b244u: goto label_44b244;
        case 0x44b248u: goto label_44b248;
        case 0x44b24cu: goto label_44b24c;
        case 0x44b250u: goto label_44b250;
        case 0x44b254u: goto label_44b254;
        case 0x44b258u: goto label_44b258;
        case 0x44b25cu: goto label_44b25c;
        case 0x44b260u: goto label_44b260;
        case 0x44b264u: goto label_44b264;
        case 0x44b268u: goto label_44b268;
        case 0x44b26cu: goto label_44b26c;
        case 0x44b270u: goto label_44b270;
        case 0x44b274u: goto label_44b274;
        case 0x44b278u: goto label_44b278;
        case 0x44b27cu: goto label_44b27c;
        case 0x44b280u: goto label_44b280;
        case 0x44b284u: goto label_44b284;
        case 0x44b288u: goto label_44b288;
        case 0x44b28cu: goto label_44b28c;
        case 0x44b290u: goto label_44b290;
        case 0x44b294u: goto label_44b294;
        case 0x44b298u: goto label_44b298;
        case 0x44b29cu: goto label_44b29c;
        case 0x44b2a0u: goto label_44b2a0;
        case 0x44b2a4u: goto label_44b2a4;
        case 0x44b2a8u: goto label_44b2a8;
        case 0x44b2acu: goto label_44b2ac;
        case 0x44b2b0u: goto label_44b2b0;
        case 0x44b2b4u: goto label_44b2b4;
        case 0x44b2b8u: goto label_44b2b8;
        case 0x44b2bcu: goto label_44b2bc;
        case 0x44b2c0u: goto label_44b2c0;
        case 0x44b2c4u: goto label_44b2c4;
        case 0x44b2c8u: goto label_44b2c8;
        case 0x44b2ccu: goto label_44b2cc;
        case 0x44b2d0u: goto label_44b2d0;
        case 0x44b2d4u: goto label_44b2d4;
        case 0x44b2d8u: goto label_44b2d8;
        case 0x44b2dcu: goto label_44b2dc;
        case 0x44b2e0u: goto label_44b2e0;
        case 0x44b2e4u: goto label_44b2e4;
        case 0x44b2e8u: goto label_44b2e8;
        case 0x44b2ecu: goto label_44b2ec;
        case 0x44b2f0u: goto label_44b2f0;
        case 0x44b2f4u: goto label_44b2f4;
        case 0x44b2f8u: goto label_44b2f8;
        case 0x44b2fcu: goto label_44b2fc;
        case 0x44b300u: goto label_44b300;
        case 0x44b304u: goto label_44b304;
        case 0x44b308u: goto label_44b308;
        case 0x44b30cu: goto label_44b30c;
        case 0x44b310u: goto label_44b310;
        case 0x44b314u: goto label_44b314;
        case 0x44b318u: goto label_44b318;
        case 0x44b31cu: goto label_44b31c;
        case 0x44b320u: goto label_44b320;
        case 0x44b324u: goto label_44b324;
        case 0x44b328u: goto label_44b328;
        case 0x44b32cu: goto label_44b32c;
        case 0x44b330u: goto label_44b330;
        case 0x44b334u: goto label_44b334;
        case 0x44b338u: goto label_44b338;
        case 0x44b33cu: goto label_44b33c;
        case 0x44b340u: goto label_44b340;
        case 0x44b344u: goto label_44b344;
        case 0x44b348u: goto label_44b348;
        case 0x44b34cu: goto label_44b34c;
        case 0x44b350u: goto label_44b350;
        case 0x44b354u: goto label_44b354;
        case 0x44b358u: goto label_44b358;
        case 0x44b35cu: goto label_44b35c;
        case 0x44b360u: goto label_44b360;
        case 0x44b364u: goto label_44b364;
        case 0x44b368u: goto label_44b368;
        case 0x44b36cu: goto label_44b36c;
        case 0x44b370u: goto label_44b370;
        case 0x44b374u: goto label_44b374;
        case 0x44b378u: goto label_44b378;
        case 0x44b37cu: goto label_44b37c;
        case 0x44b380u: goto label_44b380;
        case 0x44b384u: goto label_44b384;
        case 0x44b388u: goto label_44b388;
        case 0x44b38cu: goto label_44b38c;
        case 0x44b390u: goto label_44b390;
        case 0x44b394u: goto label_44b394;
        case 0x44b398u: goto label_44b398;
        case 0x44b39cu: goto label_44b39c;
        case 0x44b3a0u: goto label_44b3a0;
        case 0x44b3a4u: goto label_44b3a4;
        case 0x44b3a8u: goto label_44b3a8;
        case 0x44b3acu: goto label_44b3ac;
        case 0x44b3b0u: goto label_44b3b0;
        case 0x44b3b4u: goto label_44b3b4;
        case 0x44b3b8u: goto label_44b3b8;
        case 0x44b3bcu: goto label_44b3bc;
        case 0x44b3c0u: goto label_44b3c0;
        case 0x44b3c4u: goto label_44b3c4;
        case 0x44b3c8u: goto label_44b3c8;
        case 0x44b3ccu: goto label_44b3cc;
        case 0x44b3d0u: goto label_44b3d0;
        case 0x44b3d4u: goto label_44b3d4;
        case 0x44b3d8u: goto label_44b3d8;
        case 0x44b3dcu: goto label_44b3dc;
        case 0x44b3e0u: goto label_44b3e0;
        case 0x44b3e4u: goto label_44b3e4;
        case 0x44b3e8u: goto label_44b3e8;
        case 0x44b3ecu: goto label_44b3ec;
        case 0x44b3f0u: goto label_44b3f0;
        case 0x44b3f4u: goto label_44b3f4;
        case 0x44b3f8u: goto label_44b3f8;
        case 0x44b3fcu: goto label_44b3fc;
        case 0x44b400u: goto label_44b400;
        case 0x44b404u: goto label_44b404;
        case 0x44b408u: goto label_44b408;
        case 0x44b40cu: goto label_44b40c;
        case 0x44b410u: goto label_44b410;
        case 0x44b414u: goto label_44b414;
        case 0x44b418u: goto label_44b418;
        case 0x44b41cu: goto label_44b41c;
        case 0x44b420u: goto label_44b420;
        case 0x44b424u: goto label_44b424;
        case 0x44b428u: goto label_44b428;
        case 0x44b42cu: goto label_44b42c;
        case 0x44b430u: goto label_44b430;
        case 0x44b434u: goto label_44b434;
        case 0x44b438u: goto label_44b438;
        case 0x44b43cu: goto label_44b43c;
        case 0x44b440u: goto label_44b440;
        case 0x44b444u: goto label_44b444;
        case 0x44b448u: goto label_44b448;
        case 0x44b44cu: goto label_44b44c;
        case 0x44b450u: goto label_44b450;
        case 0x44b454u: goto label_44b454;
        case 0x44b458u: goto label_44b458;
        case 0x44b45cu: goto label_44b45c;
        case 0x44b460u: goto label_44b460;
        case 0x44b464u: goto label_44b464;
        case 0x44b468u: goto label_44b468;
        case 0x44b46cu: goto label_44b46c;
        case 0x44b470u: goto label_44b470;
        case 0x44b474u: goto label_44b474;
        case 0x44b478u: goto label_44b478;
        case 0x44b47cu: goto label_44b47c;
        case 0x44b480u: goto label_44b480;
        case 0x44b484u: goto label_44b484;
        case 0x44b488u: goto label_44b488;
        case 0x44b48cu: goto label_44b48c;
        case 0x44b490u: goto label_44b490;
        case 0x44b494u: goto label_44b494;
        case 0x44b498u: goto label_44b498;
        case 0x44b49cu: goto label_44b49c;
        case 0x44b4a0u: goto label_44b4a0;
        case 0x44b4a4u: goto label_44b4a4;
        case 0x44b4a8u: goto label_44b4a8;
        case 0x44b4acu: goto label_44b4ac;
        case 0x44b4b0u: goto label_44b4b0;
        case 0x44b4b4u: goto label_44b4b4;
        case 0x44b4b8u: goto label_44b4b8;
        case 0x44b4bcu: goto label_44b4bc;
        case 0x44b4c0u: goto label_44b4c0;
        case 0x44b4c4u: goto label_44b4c4;
        case 0x44b4c8u: goto label_44b4c8;
        case 0x44b4ccu: goto label_44b4cc;
        case 0x44b4d0u: goto label_44b4d0;
        case 0x44b4d4u: goto label_44b4d4;
        case 0x44b4d8u: goto label_44b4d8;
        case 0x44b4dcu: goto label_44b4dc;
        case 0x44b4e0u: goto label_44b4e0;
        case 0x44b4e4u: goto label_44b4e4;
        case 0x44b4e8u: goto label_44b4e8;
        case 0x44b4ecu: goto label_44b4ec;
        case 0x44b4f0u: goto label_44b4f0;
        case 0x44b4f4u: goto label_44b4f4;
        case 0x44b4f8u: goto label_44b4f8;
        case 0x44b4fcu: goto label_44b4fc;
        case 0x44b500u: goto label_44b500;
        case 0x44b504u: goto label_44b504;
        case 0x44b508u: goto label_44b508;
        case 0x44b50cu: goto label_44b50c;
        case 0x44b510u: goto label_44b510;
        case 0x44b514u: goto label_44b514;
        case 0x44b518u: goto label_44b518;
        case 0x44b51cu: goto label_44b51c;
        case 0x44b520u: goto label_44b520;
        case 0x44b524u: goto label_44b524;
        case 0x44b528u: goto label_44b528;
        case 0x44b52cu: goto label_44b52c;
        case 0x44b530u: goto label_44b530;
        case 0x44b534u: goto label_44b534;
        case 0x44b538u: goto label_44b538;
        case 0x44b53cu: goto label_44b53c;
        case 0x44b540u: goto label_44b540;
        case 0x44b544u: goto label_44b544;
        case 0x44b548u: goto label_44b548;
        case 0x44b54cu: goto label_44b54c;
        case 0x44b550u: goto label_44b550;
        default: break;
    }

    ctx->pc = 0x44b230u;

label_44b230:
    // 0x44b230: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x44b230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_44b234:
    // 0x44b234: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x44b234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44b238:
    // 0x44b238: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x44b238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_44b23c:
    // 0x44b23c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x44b23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_44b240:
    // 0x44b240: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x44b240u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44b244:
    // 0x44b244: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x44b244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_44b248:
    // 0x44b248: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x44b248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_44b24c:
    // 0x44b24c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x44b24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_44b250:
    // 0x44b250: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x44b250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_44b254:
    // 0x44b254: 0x14c200b6  bne         $a2, $v0, . + 4 + (0xB6 << 2)
label_44b258:
    if (ctx->pc == 0x44B258u) {
        ctx->pc = 0x44B258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B254u;
        // 0x44b258: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B25Cu;
        goto label_44b25c;
    }
    ctx->pc = 0x44B254u;
    {
        const bool branch_taken_0x44b254 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x44B258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B254u;
        // 0x44b258: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b254) {
            ctx->pc = 0x44B530u;
            goto label_44b530;
        }
    }
    ctx->pc = 0x44B25Cu;
label_44b25c:
    // 0x44b25c: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x44b25cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_44b260:
    // 0x44b260: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44b260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44b264:
    // 0x44b264: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x44b264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44b268:
    // 0x44b268: 0x40f809  jalr        $v0
label_44b26c:
    if (ctx->pc == 0x44B26Cu) {
        ctx->pc = 0x44B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B268u;
        // 0x44b26c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B270u;
        goto label_44b270;
    }
    ctx->pc = 0x44B268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B270u);
        ctx->pc = 0x44B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B268u;
        // 0x44b26c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B268u, 0x44B270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B270u;
label_44b270:
    // 0x44b270: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b270u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b274:
    // 0x44b274: 0x8ca51ce8  lw          $a1, 0x1CE8($a1)
    ctx->pc = 0x44b274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7400)));
label_44b278:
    // 0x44b278: 0xc1eb932  jal         func_7AE4C8
label_44b27c:
    if (ctx->pc == 0x44B27Cu) {
        ctx->pc = 0x44B27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B278u;
        // 0x44b27c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B280u;
        goto label_44b280;
    }
    ctx->pc = 0x44B278u;
    SET_GPR_U32(ctx, 31, 0x44B280u);
    ctx->pc = 0x44B27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B278u;
    // 0x44b27c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44B278u, 0x44B280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B280u;
label_44b280:
    // 0x44b280: 0x144000ac  bnez        $v0, . + 4 + (0xAC << 2)
label_44b284:
    if (ctx->pc == 0x44B284u) {
        ctx->pc = 0x44B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B280u;
        // 0x44b284: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B288u;
        goto label_44b288;
    }
    ctx->pc = 0x44B280u;
    {
        const bool branch_taken_0x44b280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B280u;
        // 0x44b284: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b280) {
            ctx->pc = 0x44B534u;
            goto label_44b534;
        }
    }
    ctx->pc = 0x44B288u;
label_44b288:
    // 0x44b288: 0xc115ad6  jal         func_456B58
label_44b28c:
    if (ctx->pc == 0x44B28Cu) {
        ctx->pc = 0x44B290u;
        goto label_44b290;
    }
    ctx->pc = 0x44B288u;
    SET_GPR_U32(ctx, 31, 0x44B290u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44B288u, 0x44B290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B290u;
label_44b290:
    // 0x44b290: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44b290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44b294:
    // 0x44b294: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x44b294u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_44b298:
    // 0x44b298: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x44b298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_44b29c:
    // 0x44b29c: 0xa0f809  jalr        $a1
label_44b2a0:
    if (ctx->pc == 0x44B2A0u) {
        ctx->pc = 0x44B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B29Cu;
        // 0x44b2a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B2A4u;
        goto label_44b2a4;
    }
    ctx->pc = 0x44B29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44B2A4u);
        ctx->pc = 0x44B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B29Cu;
        // 0x44b2a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B29Cu, 0x44B2A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B2A4u;
label_44b2a4:
    // 0x44b2a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44b2a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b2a8:
    // 0x44b2a8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b2ac:
    // 0x44b2ac: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44b2acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44b2b0:
    // 0x44b2b0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44b2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b2b4:
    // 0x44b2b4: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x44b2b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44b2b8:
    // 0x44b2b8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44b2b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44b2bc:
    // 0x44b2bc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44b2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44b2c0:
    // 0x44b2c0: 0x40f809  jalr        $v0
label_44b2c4:
    if (ctx->pc == 0x44B2C4u) {
        ctx->pc = 0x44B2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B2C0u;
        // 0x44b2c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B2C8u;
        goto label_44b2c8;
    }
    ctx->pc = 0x44B2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B2C8u);
        ctx->pc = 0x44B2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B2C0u;
        // 0x44b2c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B2C0u, 0x44B2C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B2C8u;
label_44b2c8:
    // 0x44b2c8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44b2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b2cc:
    // 0x44b2cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44b2ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b2d0:
    // 0x44b2d0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b2d4:
    // 0x44b2d4: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44b2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44b2d8:
    // 0x44b2d8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44b2d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44b2dc:
    // 0x44b2dc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44b2e0:
    // 0x44b2e0: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x44b2e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44b2e4:
    // 0x44b2e4: 0x40f809  jalr        $v0
label_44b2e8:
    if (ctx->pc == 0x44B2E8u) {
        ctx->pc = 0x44B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B2E4u;
        // 0x44b2e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B2ECu;
        goto label_44b2ec;
    }
    ctx->pc = 0x44B2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B2ECu);
        ctx->pc = 0x44B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B2E4u;
        // 0x44b2e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B2E4u, 0x44B2ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B2ECu;
label_44b2ec:
    // 0x44b2ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44b2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b2f0:
    // 0x44b2f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x44b2f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b2f4:
    // 0x44b2f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b2f8:
    // 0x44b2f8: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44b2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44b2fc:
    // 0x44b2fc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44b2fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44b300:
    // 0x44b300: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44b300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44b304:
    // 0x44b304: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x44b304u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44b308:
    // 0x44b308: 0x40f809  jalr        $v0
label_44b30c:
    if (ctx->pc == 0x44B30Cu) {
        ctx->pc = 0x44B30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B308u;
        // 0x44b30c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B310u;
        goto label_44b310;
    }
    ctx->pc = 0x44B308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B310u);
        ctx->pc = 0x44B30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B308u;
        // 0x44b30c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B308u, 0x44B310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B310u;
label_44b310:
    // 0x44b310: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44b310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b314:
    // 0x44b314: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x44b314u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b318:
    // 0x44b318: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b318u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b31c:
    // 0x44b31c: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44b31cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44b320:
    // 0x44b320: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44b320u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44b324:
    // 0x44b324: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44b324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44b328:
    // 0x44b328: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x44b328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44b32c:
    // 0x44b32c: 0x40f809  jalr        $v0
label_44b330:
    if (ctx->pc == 0x44B330u) {
        ctx->pc = 0x44B330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B32Cu;
        // 0x44b330: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B334u;
        goto label_44b334;
    }
    ctx->pc = 0x44B32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B334u);
        ctx->pc = 0x44B330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B32Cu;
        // 0x44b330: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B32Cu, 0x44B334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B334u;
label_44b334:
    // 0x44b334: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44b334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b338:
    // 0x44b338: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x44b338u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b33c:
    // 0x44b33c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b33cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44b340:
    // 0x44b340: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44b340u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44b344:
    // 0x44b344: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44b344u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44b348:
    // 0x44b348: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44b348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44b34c:
    // 0x44b34c: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x44b34cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44b350:
    // 0x44b350: 0x40f809  jalr        $v0
label_44b354:
    if (ctx->pc == 0x44B354u) {
        ctx->pc = 0x44B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B350u;
        // 0x44b354: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B358u;
        goto label_44b358;
    }
    ctx->pc = 0x44B350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B358u);
        ctx->pc = 0x44B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B350u;
        // 0x44b354: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B350u, 0x44B358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B358u;
label_44b358:
    // 0x44b358: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x44b358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_44b35c:
    // 0x44b35c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44b35cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44b360:
    // 0x44b360: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44b360u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44b364:
    // 0x44b364: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44b364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44b368:
    // 0x44b368: 0x40f809  jalr        $v0
label_44b36c:
    if (ctx->pc == 0x44B36Cu) {
        ctx->pc = 0x44B36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B368u;
        // 0x44b36c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B370u;
        goto label_44b370;
    }
    ctx->pc = 0x44B368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B370u);
        ctx->pc = 0x44B36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B368u;
        // 0x44b36c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B368u, 0x44B370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B370u;
label_44b370:
    // 0x44b370: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
label_44b374:
    if (ctx->pc == 0x44B374u) {
        ctx->pc = 0x44B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B370u;
        // 0x44b374: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B378u;
        goto label_44b378;
    }
    ctx->pc = 0x44B370u;
    {
        const bool branch_taken_0x44b370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B370u;
        // 0x44b374: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b370) {
            ctx->pc = 0x44B458u;
            goto label_44b458;
        }
    }
    ctx->pc = 0x44B378u;
label_44b378:
    // 0x44b378: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x44b378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44b37c:
    // 0x44b37c: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b37cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b380:
    // 0x44b380: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b384:
    // 0x44b384: 0x60f809  jalr        $v1
label_44b388:
    if (ctx->pc == 0x44B388u) {
        ctx->pc = 0x44B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B384u;
        // 0x44b388: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B38Cu;
        goto label_44b38c;
    }
    ctx->pc = 0x44B384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B38Cu);
        ctx->pc = 0x44B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B384u;
        // 0x44b388: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B384u, 0x44B38Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B38Cu;
label_44b38c:
    // 0x44b38c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x44b38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44b390:
    // 0x44b390: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44b390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44b394:
    // 0x44b394: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b398:
    // 0x44b398: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b39c:
    // 0x44b39c: 0x60f809  jalr        $v1
label_44b3a0:
    if (ctx->pc == 0x44B3A0u) {
        ctx->pc = 0x44B3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B39Cu;
        // 0x44b3a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B3A4u;
        goto label_44b3a4;
    }
    ctx->pc = 0x44B39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B3A4u);
        ctx->pc = 0x44B3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B39Cu;
        // 0x44b3a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B39Cu, 0x44B3A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B3A4u;
label_44b3a4:
    // 0x44b3a4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x44b3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44b3a8:
    // 0x44b3a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44b3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44b3ac:
    // 0x44b3ac: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b3acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b3b0:
    // 0x44b3b0: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b3b4:
    // 0x44b3b4: 0x60f809  jalr        $v1
label_44b3b8:
    if (ctx->pc == 0x44B3B8u) {
        ctx->pc = 0x44B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B3B4u;
        // 0x44b3b8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B3BCu;
        goto label_44b3bc;
    }
    ctx->pc = 0x44B3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B3BCu);
        ctx->pc = 0x44B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B3B4u;
        // 0x44b3b8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B3B4u, 0x44B3BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B3BCu;
label_44b3bc:
    // 0x44b3bc: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x44b3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_44b3c0:
    // 0x44b3c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x44b3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44b3c4:
    // 0x44b3c4: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b3c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b3c8:
    // 0x44b3c8: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b3cc:
    // 0x44b3cc: 0x60f809  jalr        $v1
label_44b3d0:
    if (ctx->pc == 0x44B3D0u) {
        ctx->pc = 0x44B3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B3CCu;
        // 0x44b3d0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B3D4u;
        goto label_44b3d4;
    }
    ctx->pc = 0x44B3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B3D4u);
        ctx->pc = 0x44B3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B3CCu;
        // 0x44b3d0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B3CCu, 0x44B3D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B3D4u;
label_44b3d4:
    // 0x44b3d4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44b3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b3d8:
    // 0x44b3d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44b3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44b3dc:
    // 0x44b3dc: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b3dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b3e0:
    // 0x44b3e0: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b3e4:
    // 0x44b3e4: 0x60f809  jalr        $v1
label_44b3e8:
    if (ctx->pc == 0x44B3E8u) {
        ctx->pc = 0x44B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B3E4u;
        // 0x44b3e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B3ECu;
        goto label_44b3ec;
    }
    ctx->pc = 0x44B3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B3ECu);
        ctx->pc = 0x44B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B3E4u;
        // 0x44b3e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B3E4u, 0x44B3ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B3ECu;
label_44b3ec:
    // 0x44b3ec: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x44b3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44b3f0:
    // 0x44b3f0: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x44b3f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_44b3f4:
    // 0x44b3f4: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x44b3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_44b3f8:
    // 0x44b3f8: 0x60f809  jalr        $v1
label_44b3fc:
    if (ctx->pc == 0x44B3FCu) {
        ctx->pc = 0x44B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B3F8u;
        // 0x44b3fc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B400u;
        goto label_44b400;
    }
    ctx->pc = 0x44B3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B400u);
        ctx->pc = 0x44B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B3F8u;
        // 0x44b3fc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B3F8u, 0x44B400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B400u;
label_44b400:
    // 0x44b400: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x44b400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44b404:
    // 0x44b404: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x44b404u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_44b408:
    // 0x44b408: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x44b408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_44b40c:
    // 0x44b40c: 0x60f809  jalr        $v1
label_44b410:
    if (ctx->pc == 0x44B410u) {
        ctx->pc = 0x44B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B40Cu;
        // 0x44b410: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B414u;
        goto label_44b414;
    }
    ctx->pc = 0x44B40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B414u);
        ctx->pc = 0x44B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B40Cu;
        // 0x44b410: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B40Cu, 0x44B414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B414u;
label_44b414:
    // 0x44b414: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x44b414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44b418:
    // 0x44b418: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x44b418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_44b41c:
    // 0x44b41c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x44b41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_44b420:
    // 0x44b420: 0x60f809  jalr        $v1
label_44b424:
    if (ctx->pc == 0x44B424u) {
        ctx->pc = 0x44B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B420u;
        // 0x44b424: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B428u;
        goto label_44b428;
    }
    ctx->pc = 0x44B420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B428u);
        ctx->pc = 0x44B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B420u;
        // 0x44b424: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B420u, 0x44B428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B428u;
label_44b428:
    // 0x44b428: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x44b428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_44b42c:
    // 0x44b42c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x44b42cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_44b430:
    // 0x44b430: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x44b430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_44b434:
    // 0x44b434: 0x60f809  jalr        $v1
label_44b438:
    if (ctx->pc == 0x44B438u) {
        ctx->pc = 0x44B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B434u;
        // 0x44b438: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B43Cu;
        goto label_44b43c;
    }
    ctx->pc = 0x44B434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B43Cu);
        ctx->pc = 0x44B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B434u;
        // 0x44b438: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B434u, 0x44B43Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B43Cu;
label_44b43c:
    // 0x44b43c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44b43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b440:
    // 0x44b440: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x44b440u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_44b444:
    // 0x44b444: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x44b444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_44b448:
    // 0x44b448: 0x60f809  jalr        $v1
label_44b44c:
    if (ctx->pc == 0x44B44Cu) {
        ctx->pc = 0x44B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B448u;
        // 0x44b44c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B450u;
        goto label_44b450;
    }
    ctx->pc = 0x44B448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B450u);
        ctx->pc = 0x44B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B448u;
        // 0x44b44c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B448u, 0x44B450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B450u;
label_44b450:
    // 0x44b450: 0x10000038  b           . + 4 + (0x38 << 2)
label_44b454:
    if (ctx->pc == 0x44B454u) {
        ctx->pc = 0x44B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B450u;
        // 0x44b454: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B458u;
        goto label_44b458;
    }
    ctx->pc = 0x44B450u;
    {
        const bool branch_taken_0x44b450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B450u;
        // 0x44b454: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b450) {
            ctx->pc = 0x44B534u;
            goto label_44b534;
        }
    }
    ctx->pc = 0x44B458u;
label_44b458:
    // 0x44b458: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x44b458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44b45c:
    // 0x44b45c: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b45cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b460:
    // 0x44b460: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b464:
    // 0x44b464: 0x60f809  jalr        $v1
label_44b468:
    if (ctx->pc == 0x44B468u) {
        ctx->pc = 0x44B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B464u;
        // 0x44b468: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B46Cu;
        goto label_44b46c;
    }
    ctx->pc = 0x44B464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B46Cu);
        ctx->pc = 0x44B468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B464u;
        // 0x44b468: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B464u, 0x44B46Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B46Cu;
label_44b46c:
    // 0x44b46c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x44b46cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44b470:
    // 0x44b470: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44b470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44b474:
    // 0x44b474: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44b474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44b478:
    // 0x44b478: 0x60f809  jalr        $v1
label_44b47c:
    if (ctx->pc == 0x44B47Cu) {
        ctx->pc = 0x44B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B478u;
        // 0x44b47c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B480u;
        goto label_44b480;
    }
    ctx->pc = 0x44B478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B480u);
        ctx->pc = 0x44B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B478u;
        // 0x44b47c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B478u, 0x44B480u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B480u;
label_44b480:
    // 0x44b480: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x44b480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44b484:
    // 0x44b484: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44b484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44b488:
    // 0x44b488: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b488u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b48c:
    // 0x44b48c: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b48cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b490:
    // 0x44b490: 0x60f809  jalr        $v1
label_44b494:
    if (ctx->pc == 0x44B494u) {
        ctx->pc = 0x44B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B490u;
        // 0x44b494: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B498u;
        goto label_44b498;
    }
    ctx->pc = 0x44B490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B498u);
        ctx->pc = 0x44B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B490u;
        // 0x44b494: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B490u, 0x44B498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B498u;
label_44b498:
    // 0x44b498: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x44b498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44b49c:
    // 0x44b49c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44b49cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44b4a0:
    // 0x44b4a0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44b4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44b4a4:
    // 0x44b4a4: 0x60f809  jalr        $v1
label_44b4a8:
    if (ctx->pc == 0x44B4A8u) {
        ctx->pc = 0x44B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4A4u;
        // 0x44b4a8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B4ACu;
        goto label_44b4ac;
    }
    ctx->pc = 0x44B4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B4ACu);
        ctx->pc = 0x44B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4A4u;
        // 0x44b4a8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B4A4u, 0x44B4ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B4ACu;
label_44b4ac:
    // 0x44b4ac: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x44b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44b4b0:
    // 0x44b4b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44b4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44b4b4:
    // 0x44b4b4: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b4b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b4b8:
    // 0x44b4b8: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b4bc:
    // 0x44b4bc: 0x60f809  jalr        $v1
label_44b4c0:
    if (ctx->pc == 0x44B4C0u) {
        ctx->pc = 0x44B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4BCu;
        // 0x44b4c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B4C4u;
        goto label_44b4c4;
    }
    ctx->pc = 0x44B4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B4C4u);
        ctx->pc = 0x44B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4BCu;
        // 0x44b4c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B4BCu, 0x44B4C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B4C4u;
label_44b4c4:
    // 0x44b4c4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x44b4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44b4c8:
    // 0x44b4c8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44b4c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44b4cc:
    // 0x44b4cc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44b4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44b4d0:
    // 0x44b4d0: 0x60f809  jalr        $v1
label_44b4d4:
    if (ctx->pc == 0x44B4D4u) {
        ctx->pc = 0x44B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4D0u;
        // 0x44b4d4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B4D8u;
        goto label_44b4d8;
    }
    ctx->pc = 0x44B4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B4D8u);
        ctx->pc = 0x44B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4D0u;
        // 0x44b4d4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B4D0u, 0x44B4D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B4D8u;
label_44b4d8:
    // 0x44b4d8: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x44b4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_44b4dc:
    // 0x44b4dc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x44b4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44b4e0:
    // 0x44b4e0: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b4e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b4e4:
    // 0x44b4e4: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b4e8:
    // 0x44b4e8: 0x60f809  jalr        $v1
label_44b4ec:
    if (ctx->pc == 0x44B4ECu) {
        ctx->pc = 0x44B4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4E8u;
        // 0x44b4ec: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B4F0u;
        goto label_44b4f0;
    }
    ctx->pc = 0x44B4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B4F0u);
        ctx->pc = 0x44B4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4E8u;
        // 0x44b4ec: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B4E8u, 0x44B4F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B4F0u;
label_44b4f0:
    // 0x44b4f0: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x44b4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_44b4f4:
    // 0x44b4f4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44b4f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44b4f8:
    // 0x44b4f8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44b4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44b4fc:
    // 0x44b4fc: 0x60f809  jalr        $v1
label_44b500:
    if (ctx->pc == 0x44B500u) {
        ctx->pc = 0x44B500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4FCu;
        // 0x44b500: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B504u;
        goto label_44b504;
    }
    ctx->pc = 0x44B4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B504u);
        ctx->pc = 0x44B500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B4FCu;
        // 0x44b500: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B4FCu, 0x44B504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B504u;
label_44b504:
    // 0x44b504: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44b504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b508:
    // 0x44b508: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44b508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44b50c:
    // 0x44b50c: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x44b50cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_44b510:
    // 0x44b510: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x44b510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_44b514:
    // 0x44b514: 0x60f809  jalr        $v1
label_44b518:
    if (ctx->pc == 0x44B518u) {
        ctx->pc = 0x44B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B514u;
        // 0x44b518: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B51Cu;
        goto label_44b51c;
    }
    ctx->pc = 0x44B514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B51Cu);
        ctx->pc = 0x44B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B514u;
        // 0x44b518: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B514u, 0x44B51Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B51Cu;
label_44b51c:
    // 0x44b51c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44b51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44b520:
    // 0x44b520: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44b520u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44b524:
    // 0x44b524: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44b524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44b528:
    // 0x44b528: 0x60f809  jalr        $v1
label_44b52c:
    if (ctx->pc == 0x44B52Cu) {
        ctx->pc = 0x44B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B528u;
        // 0x44b52c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B530u;
        goto label_44b530;
    }
    ctx->pc = 0x44B528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44B530u);
        ctx->pc = 0x44B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B528u;
        // 0x44b52c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B528u, 0x44B530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B530u;
label_44b530:
    // 0x44b530: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x44b530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_44b534:
    // 0x44b534: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x44b534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_44b538:
    // 0x44b538: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x44b538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_44b53c:
    // 0x44b53c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x44b53cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44b540:
    // 0x44b540: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x44b540u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44b544:
    // 0x44b544: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x44b544u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44b548:
    // 0x44b548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44b548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44b54c:
    // 0x44b54c: 0x3e00008  jr          $ra
label_44b550:
    if (ctx->pc == 0x44B550u) {
        ctx->pc = 0x44B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B54Cu;
        // 0x44b550: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B554u;
        goto label_fallthrough_0x44b54c;
    }
    ctx->pc = 0x44B54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B54Cu;
        // 0x44b550: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44b54c:
    ctx->pc = 0x44B554u;
}
