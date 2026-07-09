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

// Function: FUN_003e5180
// Address: 0x3e5180 - 0x3e54c0
void FUN_003e5180_0x3e5180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e5180_0x3e5180");
#endif

    switch (ctx->pc) {
        case 0x3e5180u: goto label_3e5180;
        case 0x3e5184u: goto label_3e5184;
        case 0x3e5188u: goto label_3e5188;
        case 0x3e518cu: goto label_3e518c;
        case 0x3e5190u: goto label_3e5190;
        case 0x3e5194u: goto label_3e5194;
        case 0x3e5198u: goto label_3e5198;
        case 0x3e519cu: goto label_3e519c;
        case 0x3e51a0u: goto label_3e51a0;
        case 0x3e51a4u: goto label_3e51a4;
        case 0x3e51a8u: goto label_3e51a8;
        case 0x3e51acu: goto label_3e51ac;
        case 0x3e51b0u: goto label_3e51b0;
        case 0x3e51b4u: goto label_3e51b4;
        case 0x3e51b8u: goto label_3e51b8;
        case 0x3e51bcu: goto label_3e51bc;
        case 0x3e51c0u: goto label_3e51c0;
        case 0x3e51c4u: goto label_3e51c4;
        case 0x3e51c8u: goto label_3e51c8;
        case 0x3e51ccu: goto label_3e51cc;
        case 0x3e51d0u: goto label_3e51d0;
        case 0x3e51d4u: goto label_3e51d4;
        case 0x3e51d8u: goto label_3e51d8;
        case 0x3e51dcu: goto label_3e51dc;
        case 0x3e51e0u: goto label_3e51e0;
        case 0x3e51e4u: goto label_3e51e4;
        case 0x3e51e8u: goto label_3e51e8;
        case 0x3e51ecu: goto label_3e51ec;
        case 0x3e51f0u: goto label_3e51f0;
        case 0x3e51f4u: goto label_3e51f4;
        case 0x3e51f8u: goto label_3e51f8;
        case 0x3e51fcu: goto label_3e51fc;
        case 0x3e5200u: goto label_3e5200;
        case 0x3e5204u: goto label_3e5204;
        case 0x3e5208u: goto label_3e5208;
        case 0x3e520cu: goto label_3e520c;
        case 0x3e5210u: goto label_3e5210;
        case 0x3e5214u: goto label_3e5214;
        case 0x3e5218u: goto label_3e5218;
        case 0x3e521cu: goto label_3e521c;
        case 0x3e5220u: goto label_3e5220;
        case 0x3e5224u: goto label_3e5224;
        case 0x3e5228u: goto label_3e5228;
        case 0x3e522cu: goto label_3e522c;
        case 0x3e5230u: goto label_3e5230;
        case 0x3e5234u: goto label_3e5234;
        case 0x3e5238u: goto label_3e5238;
        case 0x3e523cu: goto label_3e523c;
        case 0x3e5240u: goto label_3e5240;
        case 0x3e5244u: goto label_3e5244;
        case 0x3e5248u: goto label_3e5248;
        case 0x3e524cu: goto label_3e524c;
        case 0x3e5250u: goto label_3e5250;
        case 0x3e5254u: goto label_3e5254;
        case 0x3e5258u: goto label_3e5258;
        case 0x3e525cu: goto label_3e525c;
        case 0x3e5260u: goto label_3e5260;
        case 0x3e5264u: goto label_3e5264;
        case 0x3e5268u: goto label_3e5268;
        case 0x3e526cu: goto label_3e526c;
        case 0x3e5270u: goto label_3e5270;
        case 0x3e5274u: goto label_3e5274;
        case 0x3e5278u: goto label_3e5278;
        case 0x3e527cu: goto label_3e527c;
        case 0x3e5280u: goto label_3e5280;
        case 0x3e5284u: goto label_3e5284;
        case 0x3e5288u: goto label_3e5288;
        case 0x3e528cu: goto label_3e528c;
        case 0x3e5290u: goto label_3e5290;
        case 0x3e5294u: goto label_3e5294;
        case 0x3e5298u: goto label_3e5298;
        case 0x3e529cu: goto label_3e529c;
        case 0x3e52a0u: goto label_3e52a0;
        case 0x3e52a4u: goto label_3e52a4;
        case 0x3e52a8u: goto label_3e52a8;
        case 0x3e52acu: goto label_3e52ac;
        case 0x3e52b0u: goto label_3e52b0;
        case 0x3e52b4u: goto label_3e52b4;
        case 0x3e52b8u: goto label_3e52b8;
        case 0x3e52bcu: goto label_3e52bc;
        case 0x3e52c0u: goto label_3e52c0;
        case 0x3e52c4u: goto label_3e52c4;
        case 0x3e52c8u: goto label_3e52c8;
        case 0x3e52ccu: goto label_3e52cc;
        case 0x3e52d0u: goto label_3e52d0;
        case 0x3e52d4u: goto label_3e52d4;
        case 0x3e52d8u: goto label_3e52d8;
        case 0x3e52dcu: goto label_3e52dc;
        case 0x3e52e0u: goto label_3e52e0;
        case 0x3e52e4u: goto label_3e52e4;
        case 0x3e52e8u: goto label_3e52e8;
        case 0x3e52ecu: goto label_3e52ec;
        case 0x3e52f0u: goto label_3e52f0;
        case 0x3e52f4u: goto label_3e52f4;
        case 0x3e52f8u: goto label_3e52f8;
        case 0x3e52fcu: goto label_3e52fc;
        case 0x3e5300u: goto label_3e5300;
        case 0x3e5304u: goto label_3e5304;
        case 0x3e5308u: goto label_3e5308;
        case 0x3e530cu: goto label_3e530c;
        case 0x3e5310u: goto label_3e5310;
        case 0x3e5314u: goto label_3e5314;
        case 0x3e5318u: goto label_3e5318;
        case 0x3e531cu: goto label_3e531c;
        case 0x3e5320u: goto label_3e5320;
        case 0x3e5324u: goto label_3e5324;
        case 0x3e5328u: goto label_3e5328;
        case 0x3e532cu: goto label_3e532c;
        case 0x3e5330u: goto label_3e5330;
        case 0x3e5334u: goto label_3e5334;
        case 0x3e5338u: goto label_3e5338;
        case 0x3e533cu: goto label_3e533c;
        case 0x3e5340u: goto label_3e5340;
        case 0x3e5344u: goto label_3e5344;
        case 0x3e5348u: goto label_3e5348;
        case 0x3e534cu: goto label_3e534c;
        case 0x3e5350u: goto label_3e5350;
        case 0x3e5354u: goto label_3e5354;
        case 0x3e5358u: goto label_3e5358;
        case 0x3e535cu: goto label_3e535c;
        case 0x3e5360u: goto label_3e5360;
        case 0x3e5364u: goto label_3e5364;
        case 0x3e5368u: goto label_3e5368;
        case 0x3e536cu: goto label_3e536c;
        case 0x3e5370u: goto label_3e5370;
        case 0x3e5374u: goto label_3e5374;
        case 0x3e5378u: goto label_3e5378;
        case 0x3e537cu: goto label_3e537c;
        case 0x3e5380u: goto label_3e5380;
        case 0x3e5384u: goto label_3e5384;
        case 0x3e5388u: goto label_3e5388;
        case 0x3e538cu: goto label_3e538c;
        case 0x3e5390u: goto label_3e5390;
        case 0x3e5394u: goto label_3e5394;
        case 0x3e5398u: goto label_3e5398;
        case 0x3e539cu: goto label_3e539c;
        case 0x3e53a0u: goto label_3e53a0;
        case 0x3e53a4u: goto label_3e53a4;
        case 0x3e53a8u: goto label_3e53a8;
        case 0x3e53acu: goto label_3e53ac;
        case 0x3e53b0u: goto label_3e53b0;
        case 0x3e53b4u: goto label_3e53b4;
        case 0x3e53b8u: goto label_3e53b8;
        case 0x3e53bcu: goto label_3e53bc;
        case 0x3e53c0u: goto label_3e53c0;
        case 0x3e53c4u: goto label_3e53c4;
        case 0x3e53c8u: goto label_3e53c8;
        case 0x3e53ccu: goto label_3e53cc;
        case 0x3e53d0u: goto label_3e53d0;
        case 0x3e53d4u: goto label_3e53d4;
        case 0x3e53d8u: goto label_3e53d8;
        case 0x3e53dcu: goto label_3e53dc;
        case 0x3e53e0u: goto label_3e53e0;
        case 0x3e53e4u: goto label_3e53e4;
        case 0x3e53e8u: goto label_3e53e8;
        case 0x3e53ecu: goto label_3e53ec;
        case 0x3e53f0u: goto label_3e53f0;
        case 0x3e53f4u: goto label_3e53f4;
        case 0x3e53f8u: goto label_3e53f8;
        case 0x3e53fcu: goto label_3e53fc;
        case 0x3e5400u: goto label_3e5400;
        case 0x3e5404u: goto label_3e5404;
        case 0x3e5408u: goto label_3e5408;
        case 0x3e540cu: goto label_3e540c;
        case 0x3e5410u: goto label_3e5410;
        case 0x3e5414u: goto label_3e5414;
        case 0x3e5418u: goto label_3e5418;
        case 0x3e541cu: goto label_3e541c;
        case 0x3e5420u: goto label_3e5420;
        case 0x3e5424u: goto label_3e5424;
        case 0x3e5428u: goto label_3e5428;
        case 0x3e542cu: goto label_3e542c;
        case 0x3e5430u: goto label_3e5430;
        case 0x3e5434u: goto label_3e5434;
        case 0x3e5438u: goto label_3e5438;
        case 0x3e543cu: goto label_3e543c;
        case 0x3e5440u: goto label_3e5440;
        case 0x3e5444u: goto label_3e5444;
        case 0x3e5448u: goto label_3e5448;
        case 0x3e544cu: goto label_3e544c;
        case 0x3e5450u: goto label_3e5450;
        case 0x3e5454u: goto label_3e5454;
        case 0x3e5458u: goto label_3e5458;
        case 0x3e545cu: goto label_3e545c;
        case 0x3e5460u: goto label_3e5460;
        case 0x3e5464u: goto label_3e5464;
        case 0x3e5468u: goto label_3e5468;
        case 0x3e546cu: goto label_3e546c;
        case 0x3e5470u: goto label_3e5470;
        case 0x3e5474u: goto label_3e5474;
        case 0x3e5478u: goto label_3e5478;
        case 0x3e547cu: goto label_3e547c;
        case 0x3e5480u: goto label_3e5480;
        case 0x3e5484u: goto label_3e5484;
        case 0x3e5488u: goto label_3e5488;
        case 0x3e548cu: goto label_3e548c;
        case 0x3e5490u: goto label_3e5490;
        case 0x3e5494u: goto label_3e5494;
        case 0x3e5498u: goto label_3e5498;
        case 0x3e549cu: goto label_3e549c;
        case 0x3e54a0u: goto label_3e54a0;
        case 0x3e54a4u: goto label_3e54a4;
        case 0x3e54a8u: goto label_3e54a8;
        case 0x3e54acu: goto label_3e54ac;
        case 0x3e54b0u: goto label_3e54b0;
        case 0x3e54b4u: goto label_3e54b4;
        case 0x3e54b8u: goto label_3e54b8;
        case 0x3e54bcu: goto label_3e54bc;
        default: break;
    }

    ctx->pc = 0x3e5180u;

label_3e5180:
    // 0x3e5180: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3e5180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_3e5184:
    // 0x3e5184: 0x3c02636c  lui         $v0, 0x636C
    ctx->pc = 0x3e5184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
label_3e5188:
    // 0x3e5188: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3e5188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_3e518c:
    // 0x3e518c: 0x34426763  ori         $v0, $v0, 0x6763
    ctx->pc = 0x3e518cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26467);
label_3e5190:
    // 0x3e5190: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3e5190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_3e5194:
    // 0x3e5194: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3e5194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3e5198:
    // 0x3e5198: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x3e5198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_3e519c:
    // 0x3e519c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3e519cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3e51a0:
    // 0x3e51a0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3e51a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_3e51a4:
    // 0x3e51a4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3e51a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_3e51a8:
    // 0x3e51a8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3e51a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_3e51ac:
    // 0x3e51ac: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3e51acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_3e51b0:
    // 0x3e51b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3e51b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3e51b4:
    // 0x3e51b4: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x3e51b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3e51b8:
    // 0x3e51b8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_3e51bc:
    if (ctx->pc == 0x3E51BCu) {
        ctx->pc = 0x3E51BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E51B8u;
        // 0x3e51bc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E51C0u;
        goto label_3e51c0;
    }
    ctx->pc = 0x3E51B8u;
    {
        const bool branch_taken_0x3e51b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E51BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E51B8u;
        // 0x3e51bc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e51b8) {
            ctx->pc = 0x3E51C4u;
            goto label_3e51c4;
        }
    }
    ctx->pc = 0x3E51C0u;
label_3e51c0:
    // 0x3e51c0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x3e51c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_3e51c4:
    // 0x3e51c4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x3e51c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3e51c8:
    // 0x3e51c8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x3e51c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3e51cc:
    // 0x3e51cc: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
label_3e51d0:
    if (ctx->pc == 0x3E51D0u) {
        ctx->pc = 0x3E51D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E51CCu;
        // 0x3e51d0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E51D4u;
        goto label_3e51d4;
    }
    ctx->pc = 0x3E51CCu;
    {
        const bool branch_taken_0x3e51cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x3E51D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E51CCu;
        // 0x3e51d0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e51cc) {
            ctx->pc = 0x3E51F8u;
            goto label_3e51f8;
        }
    }
    ctx->pc = 0x3E51D4u;
label_3e51d4:
    // 0x3e51d4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x3e51d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3e51d8:
    // 0x3e51d8: 0x26230014  addiu       $v1, $s1, 0x14
    ctx->pc = 0x3e51d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_3e51dc:
    // 0x3e51dc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x3e51dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_3e51e0:
    // 0x3e51e0: 0x2aa2000b  slti        $v0, $s5, 0xB
    ctx->pc = 0x3e51e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)11) ? 1 : 0);
label_3e51e4:
    // 0x3e51e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3e51e8:
    if (ctx->pc == 0x3E51E8u) {
        ctx->pc = 0x3E51E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E51E4u;
        // 0x3e51e8: 0x24630014  addiu       $v1, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E51ECu;
        goto label_3e51ec;
    }
    ctx->pc = 0x3E51E4u;
    {
        const bool branch_taken_0x3e51e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E51E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E51E4u;
        // 0x3e51e8: 0x24630014  addiu       $v1, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e51e4) {
            ctx->pc = 0x3E51F8u;
            goto label_3e51f8;
        }
    }
    ctx->pc = 0x3E51ECu;
label_3e51ec:
    // 0x3e51ec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3e51ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3e51f0:
    // 0x3e51f0: 0x5444fffb  bnel        $v0, $a0, . + 4 + (-0x5 << 2)
label_3e51f4:
    if (ctx->pc == 0x3E51F4u) {
        ctx->pc = 0x3E51F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E51F0u;
        // 0x3e51f4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E51F8u;
        goto label_3e51f8;
    }
    ctx->pc = 0x3E51F0u;
    {
        const bool branch_taken_0x3e51f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x3e51f0) {
            ctx->pc = 0x3E51F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E51F0u;
            // 0x3e51f4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E51E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e51e0;
        }
    }
    ctx->pc = 0x3E51F8u;
label_3e51f8:
    // 0x3e51f8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x3e51f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3e51fc:
    // 0x3e51fc: 0x12a200a6  beq         $s5, $v0, . + 4 + (0xA6 << 2)
label_3e5200:
    if (ctx->pc == 0x3E5200u) {
        ctx->pc = 0x3E5200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E51FCu;
        // 0x3e5200: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5204u;
        goto label_3e5204;
    }
    ctx->pc = 0x3E51FCu;
    {
        const bool branch_taken_0x3e51fc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E5200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E51FCu;
        // 0x3e5200: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e51fc) {
            ctx->pc = 0x3E5498u;
            goto label_3e5498;
        }
    }
    ctx->pc = 0x3E5204u;
label_3e5204:
    // 0x3e5204: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3e5204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3e5208:
    // 0x3e5208: 0xc0f7284  jal         func_3DCA10
label_3e520c:
    if (ctx->pc == 0x3E520Cu) {
        ctx->pc = 0x3E520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5208u;
        // 0x3e520c: 0x24a51188  addiu       $a1, $a1, 0x1188 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5210u;
        goto label_3e5210;
    }
    ctx->pc = 0x3E5208u;
    SET_GPR_U32(ctx, 31, 0x3E5210u);
    ctx->pc = 0x3E520Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5208u;
    // 0x3e520c: 0x24a51188  addiu       $a1, $a1, 0x1188 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E5208u, 0x3E5210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5210u;
label_3e5210:
    // 0x3e5210: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3e5210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_3e5214:
    // 0x3e5214: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e5214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3e5218:
    // 0x3e5218: 0x24741190  addiu       $s4, $v1, 0x1190
    ctx->pc = 0x3e5218u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4496));
label_3e521c:
    // 0x3e521c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e521cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e5220:
    // 0x3e5220: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3e5220u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3e5224:
    // 0x3e5224: 0xc0f75f4  jal         func_3DD7D0
label_3e5228:
    if (ctx->pc == 0x3E5228u) {
        ctx->pc = 0x3E5228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5224u;
        // 0x3e5228: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E522Cu;
        goto label_3e522c;
    }
    ctx->pc = 0x3E5224u;
    SET_GPR_U32(ctx, 31, 0x3E522Cu);
    ctx->pc = 0x3E5228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5224u;
    // 0x3e5228: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3E5224u, 0x3E522Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E522Cu;
label_3e522c:
    // 0x3e522c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x3e522cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3e5230:
    // 0x3e5230: 0xc0f93b2  jal         func_3E4EC8
label_3e5234:
    if (ctx->pc == 0x3E5234u) {
        ctx->pc = 0x3E5234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5230u;
        // 0x3e5234: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5238u;
        goto label_3e5238;
    }
    ctx->pc = 0x3E5230u;
    SET_GPR_U32(ctx, 31, 0x3E5238u);
    ctx->pc = 0x3E5234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5230u;
    // 0x3e5234: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E4EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E4EC8u, 0x3E5230u, 0x3E5238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5238u;
label_3e5238:
    // 0x3e5238: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x3e5238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3e523c:
    // 0x3e523c: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e523cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
label_3e5240:
    // 0x3e5240: 0x2a32018  mult        $a0, $s5, $v1
    ctx->pc = 0x3e5240u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_3e5244:
    // 0x3e5244: 0x8e470008  lw          $a3, 0x8($s2)
    ctx->pc = 0x3e5244u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3e5248:
    // 0x3e5248: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3e5248u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e524c:
    // 0x3e524c: 0x34a56663  ori         $a1, $a1, 0x6663
    ctx->pc = 0x3e524cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26211);
label_3e5250:
    // 0x3e5250: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x3e5250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
label_3e5254:
    // 0x3e5254: 0x8c700018  lw          $s0, 0x18($v1)
    ctx->pc = 0x3e5254u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_3e5258:
    // 0x3e5258: 0x262436c8  addiu       $a0, $s1, 0x36C8
    ctx->pc = 0x3e5258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 14024));
label_3e525c:
    // 0x3e525c: 0x10e50058  beq         $a3, $a1, . + 4 + (0x58 << 2)
label_3e5260:
    if (ctx->pc == 0x3E5260u) {
        ctx->pc = 0x3E5260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E525Cu;
        // 0x3e5260: 0x90800a  movz        $s0, $a0, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5264u;
        goto label_3e5264;
    }
    ctx->pc = 0x3E525Cu;
    {
        const bool branch_taken_0x3e525c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        ctx->pc = 0x3E5260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E525Cu;
        // 0x3e5260: 0x90800a  movz        $s0, $a0, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e525c) {
            ctx->pc = 0x3E53C0u;
            goto label_3e53c0;
        }
    }
    ctx->pc = 0x3E5264u;
label_3e5264:
    // 0x3e5264: 0xa7102a  slt         $v0, $a1, $a3
    ctx->pc = 0x3e5264u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_3e5268:
    // 0x3e5268: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
label_3e526c:
    if (ctx->pc == 0x3E526Cu) {
        ctx->pc = 0x3E526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5268u;
        // 0x3e526c: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5270u;
        goto label_3e5270;
    }
    ctx->pc = 0x3E5268u;
    {
        const bool branch_taken_0x3e5268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5268u;
        // 0x3e526c: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5268) {
            ctx->pc = 0x3E52FCu;
            goto label_3e52fc;
        }
    }
    ctx->pc = 0x3E5270u;
label_3e5270:
    // 0x3e5270: 0x34426463  ori         $v0, $v0, 0x6463
    ctx->pc = 0x3e5270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25699);
label_3e5274:
    // 0x3e5274: 0x10e20044  beq         $a3, $v0, . + 4 + (0x44 << 2)
label_3e5278:
    if (ctx->pc == 0x3E5278u) {
        ctx->pc = 0x3E5278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5274u;
        // 0x3e5278: 0x47102a  slt         $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E527Cu;
        goto label_3e527c;
    }
    ctx->pc = 0x3E5274u;
    {
        const bool branch_taken_0x3e5274 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E5278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5274u;
        // 0x3e5278: 0x47102a  slt         $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5274) {
            ctx->pc = 0x3E5388u;
            goto label_3e5388;
        }
    }
    ctx->pc = 0x3E527Cu;
label_3e527c:
    // 0x3e527c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_3e5280:
    if (ctx->pc == 0x3E5280u) {
        ctx->pc = 0x3E5280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E527Cu;
        // 0x3e5280: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5284u;
        goto label_3e5284;
    }
    ctx->pc = 0x3E527Cu;
    {
        const bool branch_taken_0x3e527c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E5280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E527Cu;
        // 0x3e5280: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e527c) {
            ctx->pc = 0x3E52C0u;
            goto label_3e52c0;
        }
    }
    ctx->pc = 0x3E5284u;
label_3e5284:
    // 0x3e5284: 0x34426172  ori         $v0, $v0, 0x6172
    ctx->pc = 0x3e5284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24946);
label_3e5288:
    // 0x3e5288: 0x10e20060  beq         $a3, $v0, . + 4 + (0x60 << 2)
label_3e528c:
    if (ctx->pc == 0x3E528Cu) {
        ctx->pc = 0x3E528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5288u;
        // 0x3e528c: 0x47102a  slt         $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5290u;
        goto label_3e5290;
    }
    ctx->pc = 0x3E5288u;
    {
        const bool branch_taken_0x3e5288 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5288u;
        // 0x3e528c: 0x47102a  slt         $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5288) {
            ctx->pc = 0x3E540Cu;
            goto label_3e540c;
        }
    }
    ctx->pc = 0x3E5290u;
label_3e5290:
    // 0x3e5290: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3e5294:
    if (ctx->pc == 0x3E5294u) {
        ctx->pc = 0x3E5294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5290u;
        // 0x3e5294: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5298u;
        goto label_3e5298;
    }
    ctx->pc = 0x3E5290u;
    {
        const bool branch_taken_0x3e5290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E5294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5290u;
        // 0x3e5294: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5290) {
            ctx->pc = 0x3E52ACu;
            goto label_3e52ac;
        }
    }
    ctx->pc = 0x3E5298u;
label_3e5298:
    // 0x3e5298: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x3e5298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
label_3e529c:
    // 0x3e529c: 0x10e2005c  beq         $a3, $v0, . + 4 + (0x5C << 2)
label_3e52a0:
    if (ctx->pc == 0x3E52A0u) {
        ctx->pc = 0x3E52A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E529Cu;
        // 0x3e52a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E52A4u;
        goto label_3e52a4;
    }
    ctx->pc = 0x3E529Cu;
    {
        const bool branch_taken_0x3e529c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E52A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E529Cu;
        // 0x3e52a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e529c) {
            ctx->pc = 0x3E5410u;
            goto label_3e5410;
        }
    }
    ctx->pc = 0x3E52A4u;
label_3e52a4:
    // 0x3e52a4: 0x10000066  b           . + 4 + (0x66 << 2)
label_3e52a8:
    if (ctx->pc == 0x3E52A8u) {
        ctx->pc = 0x3E52A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52A4u;
        // 0x3e52a8: 0x2413ffe1  addiu       $s3, $zero, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E52ACu;
        goto label_3e52ac;
    }
    ctx->pc = 0x3E52A4u;
    {
        const bool branch_taken_0x3e52a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E52A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52A4u;
        // 0x3e52a8: 0x2413ffe1  addiu       $s3, $zero, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e52a4) {
            ctx->pc = 0x3E5440u;
            goto label_3e5440;
        }
    }
    ctx->pc = 0x3E52ACu;
label_3e52ac:
    // 0x3e52ac: 0x34426363  ori         $v0, $v0, 0x6363
    ctx->pc = 0x3e52acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25443);
label_3e52b0:
    // 0x3e52b0: 0x10e20064  beq         $a3, $v0, . + 4 + (0x64 << 2)
label_3e52b4:
    if (ctx->pc == 0x3E52B4u) {
        ctx->pc = 0x3E52B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52B0u;
        // 0x3e52b4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E52B8u;
        goto label_3e52b8;
    }
    ctx->pc = 0x3E52B0u;
    {
        const bool branch_taken_0x3e52b0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E52B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52B0u;
        // 0x3e52b4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e52b0) {
            ctx->pc = 0x3E5444u;
            goto label_3e5444;
        }
    }
    ctx->pc = 0x3E52B8u;
label_3e52b8:
    // 0x3e52b8: 0x10000062  b           . + 4 + (0x62 << 2)
label_3e52bc:
    if (ctx->pc == 0x3E52BCu) {
        ctx->pc = 0x3E52BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52B8u;
        // 0x3e52bc: 0x2413ffe1  addiu       $s3, $zero, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E52C0u;
        goto label_3e52c0;
    }
    ctx->pc = 0x3E52B8u;
    {
        const bool branch_taken_0x3e52b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E52BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52B8u;
        // 0x3e52bc: 0x2413ffe1  addiu       $s3, $zero, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e52b8) {
            ctx->pc = 0x3E5444u;
            goto label_3e5444;
        }
    }
    ctx->pc = 0x3E52C0u;
label_3e52c0:
    // 0x3e52c0: 0x3442646d  ori         $v0, $v0, 0x646D
    ctx->pc = 0x3e52c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25709);
label_3e52c4:
    // 0x3e52c4: 0x10e20051  beq         $a3, $v0, . + 4 + (0x51 << 2)
label_3e52c8:
    if (ctx->pc == 0x3E52C8u) {
        ctx->pc = 0x3E52C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52C4u;
        // 0x3e52c8: 0x47102a  slt         $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E52CCu;
        goto label_3e52cc;
    }
    ctx->pc = 0x3E52C4u;
    {
        const bool branch_taken_0x3e52c4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E52C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52C4u;
        // 0x3e52c8: 0x47102a  slt         $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e52c4) {
            ctx->pc = 0x3E540Cu;
            goto label_3e540c;
        }
    }
    ctx->pc = 0x3E52CCu;
label_3e52cc:
    // 0x3e52cc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3e52d0:
    if (ctx->pc == 0x3E52D0u) {
        ctx->pc = 0x3E52D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52CCu;
        // 0x3e52d0: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E52D4u;
        goto label_3e52d4;
    }
    ctx->pc = 0x3E52CCu;
    {
        const bool branch_taken_0x3e52cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E52D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52CCu;
        // 0x3e52d0: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e52cc) {
            ctx->pc = 0x3E52E8u;
            goto label_3e52e8;
        }
    }
    ctx->pc = 0x3E52D4u;
label_3e52d4:
    // 0x3e52d4: 0x34426467  ori         $v0, $v0, 0x6467
    ctx->pc = 0x3e52d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25703);
label_3e52d8:
    // 0x3e52d8: 0x10e2004d  beq         $a3, $v0, . + 4 + (0x4D << 2)
label_3e52dc:
    if (ctx->pc == 0x3E52DCu) {
        ctx->pc = 0x3E52DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52D8u;
        // 0x3e52dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E52E0u;
        goto label_3e52e0;
    }
    ctx->pc = 0x3E52D8u;
    {
        const bool branch_taken_0x3e52d8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E52DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52D8u;
        // 0x3e52dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e52d8) {
            ctx->pc = 0x3E5410u;
            goto label_3e5410;
        }
    }
    ctx->pc = 0x3E52E0u;
label_3e52e0:
    // 0x3e52e0: 0x10000057  b           . + 4 + (0x57 << 2)
label_3e52e4:
    if (ctx->pc == 0x3E52E4u) {
        ctx->pc = 0x3E52E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52E0u;
        // 0x3e52e4: 0x2413ffe1  addiu       $s3, $zero, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E52E8u;
        goto label_3e52e8;
    }
    ctx->pc = 0x3E52E0u;
    {
        const bool branch_taken_0x3e52e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E52E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52E0u;
        // 0x3e52e4: 0x2413ffe1  addiu       $s3, $zero, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e52e0) {
            ctx->pc = 0x3E5440u;
            goto label_3e5440;
        }
    }
    ctx->pc = 0x3E52E8u;
label_3e52e8:
    // 0x3e52e8: 0x34426472  ori         $v0, $v0, 0x6472
    ctx->pc = 0x3e52e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25714);
label_3e52ec:
    // 0x3e52ec: 0x10e20048  beq         $a3, $v0, . + 4 + (0x48 << 2)
label_3e52f0:
    if (ctx->pc == 0x3E52F0u) {
        ctx->pc = 0x3E52F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52ECu;
        // 0x3e52f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E52F4u;
        goto label_3e52f4;
    }
    ctx->pc = 0x3E52ECu;
    {
        const bool branch_taken_0x3e52ec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E52F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52ECu;
        // 0x3e52f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e52ec) {
            ctx->pc = 0x3E5410u;
            goto label_3e5410;
        }
    }
    ctx->pc = 0x3E52F4u;
label_3e52f4:
    // 0x3e52f4: 0x10000052  b           . + 4 + (0x52 << 2)
label_3e52f8:
    if (ctx->pc == 0x3E52F8u) {
        ctx->pc = 0x3E52F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52F4u;
        // 0x3e52f8: 0x2413ffe1  addiu       $s3, $zero, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E52FCu;
        goto label_3e52fc;
    }
    ctx->pc = 0x3E52F4u;
    {
        const bool branch_taken_0x3e52f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E52F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E52F4u;
        // 0x3e52f8: 0x2413ffe1  addiu       $s3, $zero, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e52f4) {
            ctx->pc = 0x3E5440u;
            goto label_3e5440;
        }
    }
    ctx->pc = 0x3E52FCu;
label_3e52fc:
    // 0x3e52fc: 0x34426c63  ori         $v0, $v0, 0x6C63
    ctx->pc = 0x3e52fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27747);
label_3e5300:
    // 0x3e5300: 0x10e20042  beq         $a3, $v0, . + 4 + (0x42 << 2)
label_3e5304:
    if (ctx->pc == 0x3E5304u) {
        ctx->pc = 0x3E5304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5300u;
        // 0x3e5304: 0x47102a  slt         $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5308u;
        goto label_3e5308;
    }
    ctx->pc = 0x3E5300u;
    {
        const bool branch_taken_0x3e5300 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E5304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5300u;
        // 0x3e5304: 0x47102a  slt         $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5300) {
            ctx->pc = 0x3E540Cu;
            goto label_3e540c;
        }
    }
    ctx->pc = 0x3E5308u;
label_3e5308:
    // 0x3e5308: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_3e530c:
    if (ctx->pc == 0x3E530Cu) {
        ctx->pc = 0x3E530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5308u;
        // 0x3e530c: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5310u;
        goto label_3e5310;
    }
    ctx->pc = 0x3E5308u;
    {
        const bool branch_taken_0x3e5308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5308u;
        // 0x3e530c: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5308) {
            ctx->pc = 0x3E534Cu;
            goto label_3e534c;
        }
    }
    ctx->pc = 0x3E5310u;
label_3e5310:
    // 0x3e5310: 0x34426766  ori         $v0, $v0, 0x6766
    ctx->pc = 0x3e5310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26470);
label_3e5314:
    // 0x3e5314: 0x10e20045  beq         $a3, $v0, . + 4 + (0x45 << 2)
label_3e5318:
    if (ctx->pc == 0x3E5318u) {
        ctx->pc = 0x3E5318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5314u;
        // 0x3e5318: 0x47102a  slt         $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E531Cu;
        goto label_3e531c;
    }
    ctx->pc = 0x3E5314u;
    {
        const bool branch_taken_0x3e5314 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E5318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5314u;
        // 0x3e5318: 0x47102a  slt         $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5314) {
            ctx->pc = 0x3E542Cu;
            goto label_3e542c;
        }
    }
    ctx->pc = 0x3E531Cu;
label_3e531c:
    // 0x3e531c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3e5320:
    if (ctx->pc == 0x3E5320u) {
        ctx->pc = 0x3E5320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E531Cu;
        // 0x3e5320: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5324u;
        goto label_3e5324;
    }
    ctx->pc = 0x3E531Cu;
    {
        const bool branch_taken_0x3e531c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E5320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E531Cu;
        // 0x3e5320: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e531c) {
            ctx->pc = 0x3E5338u;
            goto label_3e5338;
        }
    }
    ctx->pc = 0x3E5324u;
label_3e5324:
    // 0x3e5324: 0x34426763  ori         $v0, $v0, 0x6763
    ctx->pc = 0x3e5324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26467);
label_3e5328:
    // 0x3e5328: 0x10e2002a  beq         $a3, $v0, . + 4 + (0x2A << 2)
label_3e532c:
    if (ctx->pc == 0x3E532Cu) {
        ctx->pc = 0x3E5330u;
        goto label_3e5330;
    }
    ctx->pc = 0x3E5328u;
    {
        const bool branch_taken_0x3e5328 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x3e5328) {
            ctx->pc = 0x3E53D4u;
            goto label_3e53d4;
        }
    }
    ctx->pc = 0x3E5330u;
label_3e5330:
    // 0x3e5330: 0x10000043  b           . + 4 + (0x43 << 2)
label_3e5334:
    if (ctx->pc == 0x3E5334u) {
        ctx->pc = 0x3E5334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5330u;
        // 0x3e5334: 0x2413ffe1  addiu       $s3, $zero, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5338u;
        goto label_3e5338;
    }
    ctx->pc = 0x3E5330u;
    {
        const bool branch_taken_0x3e5330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5330u;
        // 0x3e5334: 0x2413ffe1  addiu       $s3, $zero, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5330) {
            ctx->pc = 0x3E5440u;
            goto label_3e5440;
        }
    }
    ctx->pc = 0x3E5338u;
label_3e5338:
    // 0x3e5338: 0x3442676d  ori         $v0, $v0, 0x676D
    ctx->pc = 0x3e5338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26477);
label_3e533c:
    // 0x3e533c: 0x10e20029  beq         $a3, $v0, . + 4 + (0x29 << 2)
label_3e5340:
    if (ctx->pc == 0x3E5340u) {
        ctx->pc = 0x3E5344u;
        goto label_3e5344;
    }
    ctx->pc = 0x3E533Cu;
    {
        const bool branch_taken_0x3e533c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x3e533c) {
            ctx->pc = 0x3E53E4u;
            goto label_3e53e4;
        }
    }
    ctx->pc = 0x3E5344u;
label_3e5344:
    // 0x3e5344: 0x1000003e  b           . + 4 + (0x3E << 2)
label_3e5348:
    if (ctx->pc == 0x3E5348u) {
        ctx->pc = 0x3E5348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5344u;
        // 0x3e5348: 0x2413ffe1  addiu       $s3, $zero, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E534Cu;
        goto label_3e534c;
    }
    ctx->pc = 0x3E5344u;
    {
        const bool branch_taken_0x3e5344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5344u;
        // 0x3e5348: 0x2413ffe1  addiu       $s3, $zero, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5344) {
            ctx->pc = 0x3E5440u;
            goto label_3e5440;
        }
    }
    ctx->pc = 0x3E534Cu;
label_3e534c:
    // 0x3e534c: 0x34427467  ori         $v0, $v0, 0x7467
    ctx->pc = 0x3e534cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29799);
label_3e5350:
    // 0x3e5350: 0x10e2002e  beq         $a3, $v0, . + 4 + (0x2E << 2)
label_3e5354:
    if (ctx->pc == 0x3E5354u) {
        ctx->pc = 0x3E5354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5350u;
        // 0x3e5354: 0x47102a  slt         $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5358u;
        goto label_3e5358;
    }
    ctx->pc = 0x3E5350u;
    {
        const bool branch_taken_0x3e5350 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E5354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5350u;
        // 0x3e5354: 0x47102a  slt         $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5350) {
            ctx->pc = 0x3E540Cu;
            goto label_3e540c;
        }
    }
    ctx->pc = 0x3E5358u;
label_3e5358:
    // 0x3e5358: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3e535c:
    if (ctx->pc == 0x3E535Cu) {
        ctx->pc = 0x3E535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5358u;
        // 0x3e535c: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5360u;
        goto label_3e5360;
    }
    ctx->pc = 0x3E5358u;
    {
        const bool branch_taken_0x3e5358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5358u;
        // 0x3e535c: 0x3c02636c  lui         $v0, 0x636C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25452 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5358) {
            ctx->pc = 0x3E5374u;
            goto label_3e5374;
        }
    }
    ctx->pc = 0x3E5360u;
label_3e5360:
    // 0x3e5360: 0x3442726d  ori         $v0, $v0, 0x726D
    ctx->pc = 0x3e5360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29293);
label_3e5364:
    // 0x3e5364: 0x10e2002a  beq         $a3, $v0, . + 4 + (0x2A << 2)
label_3e5368:
    if (ctx->pc == 0x3E5368u) {
        ctx->pc = 0x3E5368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5364u;
        // 0x3e5368: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E536Cu;
        goto label_3e536c;
    }
    ctx->pc = 0x3E5364u;
    {
        const bool branch_taken_0x3e5364 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E5368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5364u;
        // 0x3e5368: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5364) {
            ctx->pc = 0x3E5410u;
            goto label_3e5410;
        }
    }
    ctx->pc = 0x3E536Cu;
label_3e536c:
    // 0x3e536c: 0x10000034  b           . + 4 + (0x34 << 2)
label_3e5370:
    if (ctx->pc == 0x3E5370u) {
        ctx->pc = 0x3E5370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E536Cu;
        // 0x3e5370: 0x2413ffe1  addiu       $s3, $zero, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5374u;
        goto label_3e5374;
    }
    ctx->pc = 0x3E536Cu;
    {
        const bool branch_taken_0x3e536c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E536Cu;
        // 0x3e5370: 0x2413ffe1  addiu       $s3, $zero, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e536c) {
            ctx->pc = 0x3E5440u;
            goto label_3e5440;
        }
    }
    ctx->pc = 0x3E5374u;
label_3e5374:
    // 0x3e5374: 0x34427563  ori         $v0, $v0, 0x7563
    ctx->pc = 0x3e5374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30051);
label_3e5378:
    // 0x3e5378: 0x54e20031  bnel        $a3, $v0, . + 4 + (0x31 << 2)
label_3e537c:
    if (ctx->pc == 0x3E537Cu) {
        ctx->pc = 0x3E537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5378u;
        // 0x3e537c: 0x2413ffe1  addiu       $s3, $zero, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5380u;
        goto label_3e5380;
    }
    ctx->pc = 0x3E5378u;
    {
        const bool branch_taken_0x3e5378 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e5378) {
            ctx->pc = 0x3E537Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E5378u;
            // 0x3e537c: 0x2413ffe1  addiu       $s3, $zero, -0x1F (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E5440u;
            goto label_3e5440;
        }
    }
    ctx->pc = 0x3E5380u;
label_3e5380:
    // 0x3e5380: 0x10000023  b           . + 4 + (0x23 << 2)
label_3e5384:
    if (ctx->pc == 0x3E5384u) {
        ctx->pc = 0x3E5384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5380u;
        // 0x3e5384: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5388u;
        goto label_3e5388;
    }
    ctx->pc = 0x3E5380u;
    {
        const bool branch_taken_0x3e5380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5380u;
        // 0x3e5384: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5380) {
            ctx->pc = 0x3E5410u;
            goto label_3e5410;
        }
    }
    ctx->pc = 0x3E5388u;
label_3e5388:
    // 0x3e5388: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e5388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3e538c:
    // 0x3e538c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3e538cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e5390:
    // 0x3e5390: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e5390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e5394:
    // 0x3e5394: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3e5394u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3e5398:
    // 0x3e5398: 0xc0f936e  jal         func_3E4DB8
label_3e539c:
    if (ctx->pc == 0x3E539Cu) {
        ctx->pc = 0x3E539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5398u;
        // 0x3e539c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E53A0u;
        goto label_3e53a0;
    }
    ctx->pc = 0x3E5398u;
    SET_GPR_U32(ctx, 31, 0x3E53A0u);
    ctx->pc = 0x3E539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5398u;
    // 0x3e539c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E4DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E4DB8u, 0x3E5398u, 0x3E53A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E53A0u;
label_3e53a0:
    // 0x3e53a0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3e53a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e53a4:
    // 0x3e53a4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3e53a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3e53a8:
    // 0x3e53a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e53a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e53ac:
    // 0x3e53ac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3e53acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3e53b0:
    // 0x3e53b0: 0xc0f8e7e  jal         func_3E39F8
label_3e53b4:
    if (ctx->pc == 0x3E53B4u) {
        ctx->pc = 0x3E53B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53B0u;
        // 0x3e53b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E53B8u;
        goto label_3e53b8;
    }
    ctx->pc = 0x3E53B0u;
    SET_GPR_U32(ctx, 31, 0x3E53B8u);
    ctx->pc = 0x3E53B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E53B0u;
    // 0x3e53b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E39F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E39F8u, 0x3E53B0u, 0x3E53B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E53B8u;
label_3e53b8:
    // 0x3e53b8: 0x10000022  b           . + 4 + (0x22 << 2)
label_3e53bc:
    if (ctx->pc == 0x3E53BCu) {
        ctx->pc = 0x3E53BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53B8u;
        // 0x3e53bc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E53C0u;
        goto label_3e53c0;
    }
    ctx->pc = 0x3E53B8u;
    {
        const bool branch_taken_0x3e53b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E53BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53B8u;
        // 0x3e53bc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e53b8) {
            ctx->pc = 0x3E5444u;
            goto label_3e5444;
        }
    }
    ctx->pc = 0x3E53C0u;
label_3e53c0:
    // 0x3e53c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e53c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3e53c4:
    // 0x3e53c4: 0xc0f9016  jal         func_3E4058
label_3e53c8:
    if (ctx->pc == 0x3E53C8u) {
        ctx->pc = 0x3E53C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53C4u;
        // 0x3e53c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E53CCu;
        goto label_3e53cc;
    }
    ctx->pc = 0x3E53C4u;
    SET_GPR_U32(ctx, 31, 0x3E53CCu);
    ctx->pc = 0x3E53C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E53C4u;
    // 0x3e53c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E4058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E4058u, 0x3E53C4u, 0x3E53CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E53CCu;
label_3e53cc:
    // 0x3e53cc: 0x1000001c  b           . + 4 + (0x1C << 2)
label_3e53d0:
    if (ctx->pc == 0x3E53D0u) {
        ctx->pc = 0x3E53D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53CCu;
        // 0x3e53d0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E53D4u;
        goto label_3e53d4;
    }
    ctx->pc = 0x3E53CCu;
    {
        const bool branch_taken_0x3e53cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E53D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53CCu;
        // 0x3e53d0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e53cc) {
            ctx->pc = 0x3E5440u;
            goto label_3e5440;
        }
    }
    ctx->pc = 0x3E53D4u;
label_3e53d4:
    // 0x3e53d4: 0x1660001b  bnez        $s3, . + 4 + (0x1B << 2)
label_3e53d8:
    if (ctx->pc == 0x3E53D8u) {
        ctx->pc = 0x3E53D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53D4u;
        // 0x3e53d8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E53DCu;
        goto label_3e53dc;
    }
    ctx->pc = 0x3E53D4u;
    {
        const bool branch_taken_0x3e53d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E53D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53D4u;
        // 0x3e53d8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e53d4) {
            ctx->pc = 0x3E5444u;
            goto label_3e5444;
        }
    }
    ctx->pc = 0x3E53DCu;
label_3e53dc:
    // 0x3e53dc: 0x1000000c  b           . + 4 + (0xC << 2)
label_3e53e0:
    if (ctx->pc == 0x3E53E0u) {
        ctx->pc = 0x3E53E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53DCu;
        // 0x3e53e0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E53E4u;
        goto label_3e53e4;
    }
    ctx->pc = 0x3E53DCu;
    {
        const bool branch_taken_0x3e53dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E53E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53DCu;
        // 0x3e53e0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e53dc) {
            ctx->pc = 0x3E5410u;
            goto label_3e5410;
        }
    }
    ctx->pc = 0x3E53E4u;
label_3e53e4:
    // 0x3e53e4: 0x16600017  bnez        $s3, . + 4 + (0x17 << 2)
label_3e53e8:
    if (ctx->pc == 0x3E53E8u) {
        ctx->pc = 0x3E53E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53E4u;
        // 0x3e53e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E53ECu;
        goto label_3e53ec;
    }
    ctx->pc = 0x3E53E4u;
    {
        const bool branch_taken_0x3e53e4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E53E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53E4u;
        // 0x3e53e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e53e4) {
            ctx->pc = 0x3E5444u;
            goto label_3e5444;
        }
    }
    ctx->pc = 0x3E53ECu;
label_3e53ec:
    // 0x3e53ec: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_3e53f0:
    if (ctx->pc == 0x3E53F0u) {
        ctx->pc = 0x3E53F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53ECu;
        // 0x3e53f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E53F4u;
        goto label_3e53f4;
    }
    ctx->pc = 0x3E53ECu;
    {
        const bool branch_taken_0x3e53ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E53F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53ECu;
        // 0x3e53f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e53ec) {
            ctx->pc = 0x3E5404u;
            goto label_3e5404;
        }
    }
    ctx->pc = 0x3E53F4u;
label_3e53f4:
    // 0x3e53f4: 0xc1eb932  jal         func_7AE4C8
label_3e53f8:
    if (ctx->pc == 0x3E53F8u) {
        ctx->pc = 0x3E53F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53F4u;
        // 0x3e53f8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E53FCu;
        goto label_3e53fc;
    }
    ctx->pc = 0x3E53F4u;
    SET_GPR_U32(ctx, 31, 0x3E53FCu);
    ctx->pc = 0x3E53F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E53F4u;
    // 0x3e53f8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3E53F4u, 0x3E53FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E53FCu;
label_3e53fc:
    // 0x3e53fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3e5400:
    if (ctx->pc == 0x3E5400u) {
        ctx->pc = 0x3E5400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53FCu;
        // 0x3e5400: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5404u;
        goto label_3e5404;
    }
    ctx->pc = 0x3E53FCu;
    {
        const bool branch_taken_0x3e53fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E53FCu;
        // 0x3e5400: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e53fc) {
            ctx->pc = 0x3E5410u;
            goto label_3e5410;
        }
    }
    ctx->pc = 0x3E5404u;
label_3e5404:
    // 0x3e5404: 0x1000000e  b           . + 4 + (0xE << 2)
label_3e5408:
    if (ctx->pc == 0x3E5408u) {
        ctx->pc = 0x3E5408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5404u;
        // 0x3e5408: 0x2413ffe7  addiu       $s3, $zero, -0x19 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E540Cu;
        goto label_3e540c;
    }
    ctx->pc = 0x3E5404u;
    {
        const bool branch_taken_0x3e5404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5404u;
        // 0x3e5408: 0x2413ffe7  addiu       $s3, $zero, -0x19 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5404) {
            ctx->pc = 0x3E5440u;
            goto label_3e5440;
        }
    }
    ctx->pc = 0x3E540Cu;
label_3e540c:
    // 0x3e540c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e540cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3e5410:
    // 0x3e5410: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3e5410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e5414:
    // 0x3e5414: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e5414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e5418:
    // 0x3e5418: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3e5418u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3e541c:
    // 0x3e541c: 0xc0f936e  jal         func_3E4DB8
label_3e5420:
    if (ctx->pc == 0x3E5420u) {
        ctx->pc = 0x3E5420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E541Cu;
        // 0x3e5420: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5424u;
        goto label_3e5424;
    }
    ctx->pc = 0x3E541Cu;
    SET_GPR_U32(ctx, 31, 0x3E5424u);
    ctx->pc = 0x3E5420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E541Cu;
    // 0x3e5420: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E4DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E4DB8u, 0x3E541Cu, 0x3E5424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5424u;
label_3e5424:
    // 0x3e5424: 0x10000006  b           . + 4 + (0x6 << 2)
label_3e5428:
    if (ctx->pc == 0x3E5428u) {
        ctx->pc = 0x3E5428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5424u;
        // 0x3e5428: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E542Cu;
        goto label_3e542c;
    }
    ctx->pc = 0x3E5424u;
    {
        const bool branch_taken_0x3e5424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5424u;
        // 0x3e5428: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5424) {
            ctx->pc = 0x3E5440u;
            goto label_3e5440;
        }
    }
    ctx->pc = 0x3E542Cu;
label_3e542c:
    // 0x3e542c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e542cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3e5430:
    // 0x3e5430: 0xc0f93d0  jal         func_3E4F40
label_3e5434:
    if (ctx->pc == 0x3E5434u) {
        ctx->pc = 0x3E5434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5430u;
        // 0x3e5434: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5438u;
        goto label_3e5438;
    }
    ctx->pc = 0x3E5430u;
    SET_GPR_U32(ctx, 31, 0x3E5438u);
    ctx->pc = 0x3E5434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5430u;
    // 0x3e5434: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E4F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E4F40u, 0x3E5430u, 0x3E5438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5438u;
label_3e5438:
    // 0x3e5438: 0x10000002  b           . + 4 + (0x2 << 2)
label_3e543c:
    if (ctx->pc == 0x3E543Cu) {
        ctx->pc = 0x3E543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5438u;
        // 0x3e543c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5440u;
        goto label_3e5440;
    }
    ctx->pc = 0x3E5438u;
    {
        const bool branch_taken_0x3e5438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5438u;
        // 0x3e543c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5438) {
            ctx->pc = 0x3E5444u;
            goto label_3e5444;
        }
    }
    ctx->pc = 0x3E5440u;
label_3e5440:
    // 0x3e5440: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x3e5440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3e5444:
    // 0x3e5444: 0x2a28018  mult        $s0, $s5, $v0
    ctx->pc = 0x3e5444u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_3e5448:
    // 0x3e5448: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x3e5448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_3e544c:
    // 0x3e544c: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x3e544cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_3e5450:
    // 0x3e5450: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_3e5454:
    if (ctx->pc == 0x3E5454u) {
        ctx->pc = 0x3E5454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5450u;
        // 0x3e5454: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5458u;
        goto label_3e5458;
    }
    ctx->pc = 0x3E5450u;
    {
        const bool branch_taken_0x3e5450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5450u;
        // 0x3e5454: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5450) {
            ctx->pc = 0x3E546Cu;
            goto label_3e546c;
        }
    }
    ctx->pc = 0x3E5458u;
label_3e5458:
    // 0x3e5458: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3e5458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3e545c:
    // 0x3e545c: 0x8c47001c  lw          $a3, 0x1C($v0)
    ctx->pc = 0x3e545cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3e5460:
    // 0x3e5460: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e5460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e5464:
    // 0x3e5464: 0x60f809  jalr        $v1
label_3e5468:
    if (ctx->pc == 0x3E5468u) {
        ctx->pc = 0x3E5468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5464u;
        // 0x3e5468: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E546Cu;
        goto label_3e546c;
    }
    ctx->pc = 0x3E5464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3E546Cu);
        ctx->pc = 0x3E5468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5464u;
        // 0x3e5468: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E5464u, 0x3E546Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E546Cu;
label_3e546c:
    // 0x3e546c: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x3e546cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_3e5470:
    // 0x3e5470: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e5470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e5474:
    // 0x3e5474: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x3e5474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3e5478:
    // 0x3e5478: 0xc1eb53a  jal         func_7AD4E8
label_3e547c:
    if (ctx->pc == 0x3E547Cu) {
        ctx->pc = 0x3E547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5478u;
        // 0x3e547c: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5480u;
        goto label_3e5480;
    }
    ctx->pc = 0x3E5478u;
    SET_GPR_U32(ctx, 31, 0x3E5480u);
    ctx->pc = 0x3E547Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5478u;
    // 0x3e547c: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E5478u, 0x3E5480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5480u;
label_3e5480:
    // 0x3e5480: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
label_3e5484:
    if (ctx->pc == 0x3E5484u) {
        ctx->pc = 0x3E5484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5480u;
        // 0x3e5484: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5488u;
        goto label_3e5488;
    }
    ctx->pc = 0x3E5480u;
    {
        const bool branch_taken_0x3e5480 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5480u;
        // 0x3e5484: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5480) {
            ctx->pc = 0x3E5498u;
            goto label_3e5498;
        }
    }
    ctx->pc = 0x3E5488u;
label_3e5488:
    // 0x3e5488: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x3e5488u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3e548c:
    // 0x3e548c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e548cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e5490:
    // 0x3e5490: 0xc0f8e7e  jal         func_3E39F8
label_3e5494:
    if (ctx->pc == 0x3E5494u) {
        ctx->pc = 0x3E5494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5490u;
        // 0x3e5494: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E5498u;
        goto label_3e5498;
    }
    ctx->pc = 0x3E5490u;
    SET_GPR_U32(ctx, 31, 0x3E5498u);
    ctx->pc = 0x3E5494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5490u;
    // 0x3e5494: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E39F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E39F8u, 0x3E5490u, 0x3E5498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5498u;
label_3e5498:
    // 0x3e5498: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3e5498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3e549c:
    // 0x3e549c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3e549cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3e54a0:
    // 0x3e54a0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3e54a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3e54a4:
    // 0x3e54a4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3e54a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3e54a8:
    // 0x3e54a8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3e54a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3e54ac:
    // 0x3e54ac: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3e54acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3e54b0:
    // 0x3e54b0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x3e54b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3e54b4:
    // 0x3e54b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3e54b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3e54b8:
    // 0x3e54b8: 0x3e00008  jr          $ra
label_3e54bc:
    if (ctx->pc == 0x3E54BCu) {
        ctx->pc = 0x3E54BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E54B8u;
        // 0x3e54bc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E54C0u;
        goto label_fallthrough_0x3e54b8;
    }
    ctx->pc = 0x3E54B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E54BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E54B8u;
        // 0x3e54bc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E54B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3e54b8:
    ctx->pc = 0x3E54C0u;
}
