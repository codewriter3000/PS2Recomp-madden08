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

// Function: FUN_002df288
// Address: 0x2df288 - 0x2df498
void FUN_002df288_0x2df288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002df288_0x2df288");
#endif

    switch (ctx->pc) {
        case 0x2df288u: goto label_2df288;
        case 0x2df28cu: goto label_2df28c;
        case 0x2df290u: goto label_2df290;
        case 0x2df294u: goto label_2df294;
        case 0x2df298u: goto label_2df298;
        case 0x2df29cu: goto label_2df29c;
        case 0x2df2a0u: goto label_2df2a0;
        case 0x2df2a4u: goto label_2df2a4;
        case 0x2df2a8u: goto label_2df2a8;
        case 0x2df2acu: goto label_2df2ac;
        case 0x2df2b0u: goto label_2df2b0;
        case 0x2df2b4u: goto label_2df2b4;
        case 0x2df2b8u: goto label_2df2b8;
        case 0x2df2bcu: goto label_2df2bc;
        case 0x2df2c0u: goto label_2df2c0;
        case 0x2df2c4u: goto label_2df2c4;
        case 0x2df2c8u: goto label_2df2c8;
        case 0x2df2ccu: goto label_2df2cc;
        case 0x2df2d0u: goto label_2df2d0;
        case 0x2df2d4u: goto label_2df2d4;
        case 0x2df2d8u: goto label_2df2d8;
        case 0x2df2dcu: goto label_2df2dc;
        case 0x2df2e0u: goto label_2df2e0;
        case 0x2df2e4u: goto label_2df2e4;
        case 0x2df2e8u: goto label_2df2e8;
        case 0x2df2ecu: goto label_2df2ec;
        case 0x2df2f0u: goto label_2df2f0;
        case 0x2df2f4u: goto label_2df2f4;
        case 0x2df2f8u: goto label_2df2f8;
        case 0x2df2fcu: goto label_2df2fc;
        case 0x2df300u: goto label_2df300;
        case 0x2df304u: goto label_2df304;
        case 0x2df308u: goto label_2df308;
        case 0x2df30cu: goto label_2df30c;
        case 0x2df310u: goto label_2df310;
        case 0x2df314u: goto label_2df314;
        case 0x2df318u: goto label_2df318;
        case 0x2df31cu: goto label_2df31c;
        case 0x2df320u: goto label_2df320;
        case 0x2df324u: goto label_2df324;
        case 0x2df328u: goto label_2df328;
        case 0x2df32cu: goto label_2df32c;
        case 0x2df330u: goto label_2df330;
        case 0x2df334u: goto label_2df334;
        case 0x2df338u: goto label_2df338;
        case 0x2df33cu: goto label_2df33c;
        case 0x2df340u: goto label_2df340;
        case 0x2df344u: goto label_2df344;
        case 0x2df348u: goto label_2df348;
        case 0x2df34cu: goto label_2df34c;
        case 0x2df350u: goto label_2df350;
        case 0x2df354u: goto label_2df354;
        case 0x2df358u: goto label_2df358;
        case 0x2df35cu: goto label_2df35c;
        case 0x2df360u: goto label_2df360;
        case 0x2df364u: goto label_2df364;
        case 0x2df368u: goto label_2df368;
        case 0x2df36cu: goto label_2df36c;
        case 0x2df370u: goto label_2df370;
        case 0x2df374u: goto label_2df374;
        case 0x2df378u: goto label_2df378;
        case 0x2df37cu: goto label_2df37c;
        case 0x2df380u: goto label_2df380;
        case 0x2df384u: goto label_2df384;
        case 0x2df388u: goto label_2df388;
        case 0x2df38cu: goto label_2df38c;
        case 0x2df390u: goto label_2df390;
        case 0x2df394u: goto label_2df394;
        case 0x2df398u: goto label_2df398;
        case 0x2df39cu: goto label_2df39c;
        case 0x2df3a0u: goto label_2df3a0;
        case 0x2df3a4u: goto label_2df3a4;
        case 0x2df3a8u: goto label_2df3a8;
        case 0x2df3acu: goto label_2df3ac;
        case 0x2df3b0u: goto label_2df3b0;
        case 0x2df3b4u: goto label_2df3b4;
        case 0x2df3b8u: goto label_2df3b8;
        case 0x2df3bcu: goto label_2df3bc;
        case 0x2df3c0u: goto label_2df3c0;
        case 0x2df3c4u: goto label_2df3c4;
        case 0x2df3c8u: goto label_2df3c8;
        case 0x2df3ccu: goto label_2df3cc;
        case 0x2df3d0u: goto label_2df3d0;
        case 0x2df3d4u: goto label_2df3d4;
        case 0x2df3d8u: goto label_2df3d8;
        case 0x2df3dcu: goto label_2df3dc;
        case 0x2df3e0u: goto label_2df3e0;
        case 0x2df3e4u: goto label_2df3e4;
        case 0x2df3e8u: goto label_2df3e8;
        case 0x2df3ecu: goto label_2df3ec;
        case 0x2df3f0u: goto label_2df3f0;
        case 0x2df3f4u: goto label_2df3f4;
        case 0x2df3f8u: goto label_2df3f8;
        case 0x2df3fcu: goto label_2df3fc;
        case 0x2df400u: goto label_2df400;
        case 0x2df404u: goto label_2df404;
        case 0x2df408u: goto label_2df408;
        case 0x2df40cu: goto label_2df40c;
        case 0x2df410u: goto label_2df410;
        case 0x2df414u: goto label_2df414;
        case 0x2df418u: goto label_2df418;
        case 0x2df41cu: goto label_2df41c;
        case 0x2df420u: goto label_2df420;
        case 0x2df424u: goto label_2df424;
        case 0x2df428u: goto label_2df428;
        case 0x2df42cu: goto label_2df42c;
        case 0x2df430u: goto label_2df430;
        case 0x2df434u: goto label_2df434;
        case 0x2df438u: goto label_2df438;
        case 0x2df43cu: goto label_2df43c;
        case 0x2df440u: goto label_2df440;
        case 0x2df444u: goto label_2df444;
        case 0x2df448u: goto label_2df448;
        case 0x2df44cu: goto label_2df44c;
        case 0x2df450u: goto label_2df450;
        case 0x2df454u: goto label_2df454;
        case 0x2df458u: goto label_2df458;
        case 0x2df45cu: goto label_2df45c;
        case 0x2df460u: goto label_2df460;
        case 0x2df464u: goto label_2df464;
        case 0x2df468u: goto label_2df468;
        case 0x2df46cu: goto label_2df46c;
        case 0x2df470u: goto label_2df470;
        case 0x2df474u: goto label_2df474;
        case 0x2df478u: goto label_2df478;
        case 0x2df47cu: goto label_2df47c;
        case 0x2df480u: goto label_2df480;
        case 0x2df484u: goto label_2df484;
        case 0x2df488u: goto label_2df488;
        case 0x2df48cu: goto label_2df48c;
        case 0x2df490u: goto label_2df490;
        case 0x2df494u: goto label_2df494;
        default: break;
    }

    ctx->pc = 0x2df288u;

label_2df288:
    // 0x2df288: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2df288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2df28c:
    // 0x2df28c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2df28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2df290:
    // 0x2df290: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2df290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2df294:
    // 0x2df294: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2df294u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2df298:
    // 0x2df298: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2df298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2df29c:
    // 0x2df29c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2df29cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2df2a0:
    // 0x2df2a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2df2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2df2a4:
    // 0x2df2a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2df2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2df2a8:
    // 0x2df2a8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2df2a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2df2ac:
    // 0x2df2ac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2df2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df2b0:
    // 0x2df2b0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2df2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2df2b4:
    // 0x2df2b4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2df2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2df2b8:
    // 0x2df2b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2df2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2df2bc:
    // 0x2df2bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2df2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2df2c0:
    // 0x2df2c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2df2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2df2c4:
    // 0x2df2c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2df2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2df2c8:
    // 0x2df2c8: 0x8c73fffc  lw          $s3, -0x4($v1)
    ctx->pc = 0x2df2c8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2df2cc:
    // 0x2df2cc: 0xc0b609c  jal         func_2D8270
label_2df2d0:
    if (ctx->pc == 0x2DF2D0u) {
        ctx->pc = 0x2DF2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF2CCu;
        // 0x2df2d0: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF2D4u;
        goto label_2df2d4;
    }
    ctx->pc = 0x2DF2CCu;
    SET_GPR_U32(ctx, 31, 0x2DF2D4u);
    ctx->pc = 0x2DF2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF2CCu;
    // 0x2df2d0: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DF2CCu, 0x2DF2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF2D4u;
label_2df2d4:
    // 0x2df2d4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2df2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2df2d8:
    // 0x2df2d8: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2df2dc:
    if (ctx->pc == 0x2DF2DCu) {
        ctx->pc = 0x2DF2E0u;
        goto label_2df2e0;
    }
    ctx->pc = 0x2DF2D8u;
    {
        const bool branch_taken_0x2df2d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2df2d8) {
            ctx->pc = 0x2DF304u;
            goto label_2df304;
        }
    }
    ctx->pc = 0x2DF2E0u;
label_2df2e0:
    // 0x2df2e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2df2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df2e4:
    // 0x2df2e4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2df2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2df2e8:
    // 0x2df2e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2df2ec:
    if (ctx->pc == 0x2DF2ECu) {
        ctx->pc = 0x2DF2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF2E8u;
        // 0x2df2ec: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF2F0u;
        goto label_2df2f0;
    }
    ctx->pc = 0x2DF2E8u;
    {
        const bool branch_taken_0x2df2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF2E8u;
        // 0x2df2ec: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df2e8) {
            ctx->pc = 0x2DF300u;
            goto label_2df300;
        }
    }
    ctx->pc = 0x2DF2F0u;
label_2df2f0:
    // 0x2df2f0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2df2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2df2f4:
    // 0x2df2f4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2df2f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2df2f8:
    // 0x2df2f8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2df2fc:
    if (ctx->pc == 0x2DF2FCu) {
        ctx->pc = 0x2DF2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF2F8u;
        // 0x2df2fc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF300u;
        goto label_2df300;
    }
    ctx->pc = 0x2DF2F8u;
    {
        const bool branch_taken_0x2df2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF2F8u;
        // 0x2df2fc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df2f8) {
            ctx->pc = 0x2DF304u;
            goto label_2df304;
        }
    }
    ctx->pc = 0x2DF300u;
label_2df300:
    // 0x2df300: 0x8c5243dc  lw          $s2, 0x43DC($v0)
    ctx->pc = 0x2df300u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2df304:
    // 0x2df304: 0x5640003a  bnel        $s2, $zero, . + 4 + (0x3A << 2)
label_2df308:
    if (ctx->pc == 0x2DF308u) {
        ctx->pc = 0x2DF308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF304u;
        // 0x2df308: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF30Cu;
        goto label_2df30c;
    }
    ctx->pc = 0x2DF304u;
    {
        const bool branch_taken_0x2df304 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df304) {
            ctx->pc = 0x2DF308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF304u;
            // 0x2df308: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF3F0u;
            goto label_2df3f0;
        }
    }
    ctx->pc = 0x2DF30Cu;
label_2df30c:
    // 0x2df30c: 0xc0c5bba  jal         func_316EE8
label_2df310:
    if (ctx->pc == 0x2DF310u) {
        ctx->pc = 0x2DF310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF30Cu;
        // 0x2df310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF314u;
        goto label_2df314;
    }
    ctx->pc = 0x2DF30Cu;
    SET_GPR_U32(ctx, 31, 0x2DF314u);
    ctx->pc = 0x2DF310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF30Cu;
    // 0x2df310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DF30Cu, 0x2DF314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF314u;
label_2df314:
    // 0x2df314: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2df314u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2df318:
    // 0x2df318: 0xc0c5bba  jal         func_316EE8
label_2df31c:
    if (ctx->pc == 0x2DF31Cu) {
        ctx->pc = 0x2DF31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF318u;
        // 0x2df31c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF320u;
        goto label_2df320;
    }
    ctx->pc = 0x2DF318u;
    SET_GPR_U32(ctx, 31, 0x2DF320u);
    ctx->pc = 0x2DF31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF318u;
    // 0x2df31c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DF318u, 0x2DF320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF320u;
label_2df320:
    // 0x2df320: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x2df320u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_2df324:
    // 0x2df324: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2df324u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2df328:
    // 0x2df328: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x2df328u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2df32c:
    // 0x2df32c: 0x0  nop
    ctx->pc = 0x2df32cu;
    // NOP
label_2df330:
    // 0x2df330: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_2df334:
    if (ctx->pc == 0x2DF334u) {
        ctx->pc = 0x2DF334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF330u;
        // 0x2df334: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF338u;
        goto label_2df338;
    }
    ctx->pc = 0x2DF330u;
    {
        const bool branch_taken_0x2df330 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DF334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF330u;
        // 0x2df334: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df330) {
            ctx->pc = 0x2DF340u;
            goto label_2df340;
        }
    }
    ctx->pc = 0x2DF338u;
label_2df338:
    // 0x2df338: 0x1000002c  b           . + 4 + (0x2C << 2)
label_2df33c:
    if (ctx->pc == 0x2DF33Cu) {
        ctx->pc = 0x2DF33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF338u;
        // 0x2df33c: 0x8c5243dc  lw          $s2, 0x43DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF340u;
        goto label_2df340;
    }
    ctx->pc = 0x2DF338u;
    {
        const bool branch_taken_0x2df338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF338u;
        // 0x2df33c: 0x8c5243dc  lw          $s2, 0x43DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df338) {
            ctx->pc = 0x2DF3ECu;
            goto label_2df3ec;
        }
    }
    ctx->pc = 0x2DF340u;
label_2df340:
    // 0x2df340: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2df340u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2df344:
    // 0x2df344: 0x46140d03  div.s       $f20, $f1, $f20
    ctx->pc = 0x2df344u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[20] = ctx->f[1] / ctx->f[20];
label_2df348:
    // 0x2df348: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2df348u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2df34c:
    // 0x2df34c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2df350:
    if (ctx->pc == 0x2DF350u) {
        ctx->pc = 0x2DF350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF34Cu;
        // 0x2df350: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF354u;
        goto label_2df354;
    }
    ctx->pc = 0x2DF34Cu;
    {
        const bool branch_taken_0x2df34c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF34Cu;
        // 0x2df350: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df34c) {
            ctx->pc = 0x2DF3B8u;
            goto label_2df3b8;
        }
    }
    ctx->pc = 0x2DF354u;
label_2df354:
    // 0x2df354: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2df354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df358:
    // 0x2df358: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2df358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df35c:
    // 0x2df35c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2df35cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2df360:
    // 0x2df360: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2df360u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2df364:
    // 0x2df364: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2df364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2df368:
    // 0x2df368: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2df368u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2df36c:
    // 0x2df36c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2df36cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2df370:
    // 0x2df370: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2df370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df374:
    // 0x2df374: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2df374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2df378:
    // 0x2df378: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2df378u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2df37c:
    // 0x2df37c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2df380:
    if (ctx->pc == 0x2DF380u) {
        ctx->pc = 0x2DF380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF37Cu;
        // 0x2df380: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF384u;
        goto label_2df384;
    }
    ctx->pc = 0x2DF37Cu;
    {
        const bool branch_taken_0x2df37c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df37c) {
            ctx->pc = 0x2DF380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF37Cu;
            // 0x2df380: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF398u;
            goto label_2df398;
        }
    }
    ctx->pc = 0x2DF384u;
label_2df384:
    // 0x2df384: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2df384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2df388:
    // 0x2df388: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2df388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2df38c:
    // 0x2df38c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2df38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2df390:
    // 0x2df390: 0x10000006  b           . + 4 + (0x6 << 2)
label_2df394:
    if (ctx->pc == 0x2DF394u) {
        ctx->pc = 0x2DF394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF390u;
        // 0x2df394: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF398u;
        goto label_2df398;
    }
    ctx->pc = 0x2DF390u;
    {
        const bool branch_taken_0x2df390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF390u;
        // 0x2df394: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df390) {
            ctx->pc = 0x2DF3ACu;
            goto label_2df3ac;
        }
    }
    ctx->pc = 0x2DF398u;
label_2df398:
    // 0x2df398: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2df398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2df39c:
    // 0x2df39c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2df39cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2df3a0:
    // 0x2df3a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2df3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2df3a4:
    // 0x2df3a4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2df3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2df3a8:
    // 0x2df3a8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2df3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2df3ac:
    // 0x2df3ac: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2df3acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2df3b0:
    // 0x2df3b0: 0x1000000e  b           . + 4 + (0xE << 2)
label_2df3b4:
    if (ctx->pc == 0x2DF3B4u) {
        ctx->pc = 0x2DF3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF3B0u;
        // 0x2df3b4: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF3B8u;
        goto label_2df3b8;
    }
    ctx->pc = 0x2DF3B0u;
    {
        const bool branch_taken_0x2df3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF3B0u;
        // 0x2df3b4: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df3b0) {
            ctx->pc = 0x2DF3ECu;
            goto label_2df3ec;
        }
    }
    ctx->pc = 0x2DF3B8u;
label_2df3b8:
    // 0x2df3b8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2df3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2df3bc:
    // 0x2df3bc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2df3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2df3c0:
    // 0x2df3c0: 0x40f809  jalr        $v0
label_2df3c4:
    if (ctx->pc == 0x2DF3C4u) {
        ctx->pc = 0x2DF3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF3C0u;
        // 0x2df3c4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF3C8u;
        goto label_2df3c8;
    }
    ctx->pc = 0x2DF3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DF3C8u);
        ctx->pc = 0x2DF3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF3C0u;
        // 0x2df3c4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF3C0u, 0x2DF3C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF3C8u;
label_2df3c8:
    // 0x2df3c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2df3c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2df3cc:
    // 0x2df3cc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2df3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2df3d0:
    // 0x2df3d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2df3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2df3d4:
    // 0x2df3d4: 0xc0ca318  jal         func_328C60
label_2df3d8:
    if (ctx->pc == 0x2DF3D8u) {
        ctx->pc = 0x2DF3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF3D4u;
        // 0x2df3d8: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF3DCu;
        goto label_2df3dc;
    }
    ctx->pc = 0x2DF3D4u;
    SET_GPR_U32(ctx, 31, 0x2DF3DCu);
    ctx->pc = 0x2DF3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF3D4u;
    // 0x2df3d8: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DF3D4u, 0x2DF3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF3DCu;
label_2df3dc:
    // 0x2df3dc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2df3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2df3e0:
    // 0x2df3e0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2df3e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2df3e4:
    // 0x2df3e4: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2df3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2df3e8:
    // 0x2df3e8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2df3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2df3ec:
    // 0x2df3ec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2df3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df3f0:
    // 0x2df3f0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2df3f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2df3f4:
    // 0x2df3f4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2df3f8:
    if (ctx->pc == 0x2DF3F8u) {
        ctx->pc = 0x2DF3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF3F4u;
        // 0x2df3f8: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF3FCu;
        goto label_2df3fc;
    }
    ctx->pc = 0x2DF3F4u;
    {
        const bool branch_taken_0x2df3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF3F4u;
        // 0x2df3f8: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df3f4) {
            ctx->pc = 0x2DF448u;
            goto label_2df448;
        }
    }
    ctx->pc = 0x2DF3FCu;
label_2df3fc:
    // 0x2df3fc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2df3fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2df400:
    // 0x2df400: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2df400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df404:
    // 0x2df404: 0x0  nop
    ctx->pc = 0x2df404u;
    // NOP
label_2df408:
    // 0x2df408: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2df408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2df40c:
    // 0x2df40c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2df40cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2df410:
    // 0x2df410: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2df410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2df414:
    // 0x2df414: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2df414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2df418:
    // 0x2df418: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2df418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2df41c:
    // 0x2df41c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2df41cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2df420:
    // 0x2df420: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2df420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df424:
    // 0x2df424: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2df424u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2df428:
    // 0x2df428: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2df428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2df42c:
    // 0x2df42c: 0xa0f809  jalr        $a1
label_2df430:
    if (ctx->pc == 0x2DF430u) {
        ctx->pc = 0x2DF430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF42Cu;
        // 0x2df430: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF434u;
        goto label_2df434;
    }
    ctx->pc = 0x2DF42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DF434u);
        ctx->pc = 0x2DF430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF42Cu;
        // 0x2df430: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF42Cu, 0x2DF434u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF434u;
label_2df434:
    // 0x2df434: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2df434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2df438:
    // 0x2df438: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2df43c:
    if (ctx->pc == 0x2DF43Cu) {
        ctx->pc = 0x2DF43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF438u;
        // 0x2df43c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF440u;
        goto label_2df440;
    }
    ctx->pc = 0x2DF438u;
    {
        const bool branch_taken_0x2df438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF438u;
        // 0x2df43c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df438) {
            ctx->pc = 0x2DF408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2df408;
        }
    }
    ctx->pc = 0x2DF440u;
label_2df440:
    // 0x2df440: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2df440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2df444:
    // 0x2df444: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2df444u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2df448:
    // 0x2df448: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2df448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df44c:
    // 0x2df44c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2df44cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2df450:
    // 0x2df450: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2df450u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2df454:
    // 0x2df454: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2df454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2df458:
    // 0x2df458: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2df458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2df45c:
    // 0x2df45c: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2df45cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2df460:
    // 0x2df460: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2df460u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2df464:
    // 0x2df464: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2df464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2df468:
    // 0x2df468: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2df468u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2df46c:
    // 0x2df46c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2df46cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2df470:
    // 0x2df470: 0x60f809  jalr        $v1
label_2df474:
    if (ctx->pc == 0x2DF474u) {
        ctx->pc = 0x2DF474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF470u;
        // 0x2df474: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF478u;
        goto label_2df478;
    }
    ctx->pc = 0x2DF470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DF478u);
        ctx->pc = 0x2DF474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF470u;
        // 0x2df474: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF470u, 0x2DF478u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF478u;
label_2df478:
    // 0x2df478: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2df478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2df47c:
    // 0x2df47c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2df47cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2df480:
    // 0x2df480: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2df480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2df484:
    // 0x2df484: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2df484u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2df488:
    // 0x2df488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2df488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2df48c:
    // 0x2df48c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2df48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2df490:
    // 0x2df490: 0x3e00008  jr          $ra
label_2df494:
    if (ctx->pc == 0x2DF494u) {
        ctx->pc = 0x2DF494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF490u;
        // 0x2df494: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF498u;
        goto label_fallthrough_0x2df490;
    }
    ctx->pc = 0x2DF490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DF494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF490u;
        // 0x2df494: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2df490:
    ctx->pc = 0x2DF498u;
}
