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

// Function: FUN_002f51b0
// Address: 0x2f51b0 - 0x2f5484
void FUN_002f51b0_0x2f51b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f51b0_0x2f51b0");
#endif

    switch (ctx->pc) {
        case 0x2f51b0u: goto label_2f51b0;
        case 0x2f51b4u: goto label_2f51b4;
        case 0x2f51b8u: goto label_2f51b8;
        case 0x2f51bcu: goto label_2f51bc;
        case 0x2f51c0u: goto label_2f51c0;
        case 0x2f51c4u: goto label_2f51c4;
        case 0x2f51c8u: goto label_2f51c8;
        case 0x2f51ccu: goto label_2f51cc;
        case 0x2f51d0u: goto label_2f51d0;
        case 0x2f51d4u: goto label_2f51d4;
        case 0x2f51d8u: goto label_2f51d8;
        case 0x2f51dcu: goto label_2f51dc;
        case 0x2f51e0u: goto label_2f51e0;
        case 0x2f51e4u: goto label_2f51e4;
        case 0x2f51e8u: goto label_2f51e8;
        case 0x2f51ecu: goto label_2f51ec;
        case 0x2f51f0u: goto label_2f51f0;
        case 0x2f51f4u: goto label_2f51f4;
        case 0x2f51f8u: goto label_2f51f8;
        case 0x2f51fcu: goto label_2f51fc;
        case 0x2f5200u: goto label_2f5200;
        case 0x2f5204u: goto label_2f5204;
        case 0x2f5208u: goto label_2f5208;
        case 0x2f520cu: goto label_2f520c;
        case 0x2f5210u: goto label_2f5210;
        case 0x2f5214u: goto label_2f5214;
        case 0x2f5218u: goto label_2f5218;
        case 0x2f521cu: goto label_2f521c;
        case 0x2f5220u: goto label_2f5220;
        case 0x2f5224u: goto label_2f5224;
        case 0x2f5228u: goto label_2f5228;
        case 0x2f522cu: goto label_2f522c;
        case 0x2f5230u: goto label_2f5230;
        case 0x2f5234u: goto label_2f5234;
        case 0x2f5238u: goto label_2f5238;
        case 0x2f523cu: goto label_2f523c;
        case 0x2f5240u: goto label_2f5240;
        case 0x2f5244u: goto label_2f5244;
        case 0x2f5248u: goto label_2f5248;
        case 0x2f524cu: goto label_2f524c;
        case 0x2f5250u: goto label_2f5250;
        case 0x2f5254u: goto label_2f5254;
        case 0x2f5258u: goto label_2f5258;
        case 0x2f525cu: goto label_2f525c;
        case 0x2f5260u: goto label_2f5260;
        case 0x2f5264u: goto label_2f5264;
        case 0x2f5268u: goto label_2f5268;
        case 0x2f526cu: goto label_2f526c;
        case 0x2f5270u: goto label_2f5270;
        case 0x2f5274u: goto label_2f5274;
        case 0x2f5278u: goto label_2f5278;
        case 0x2f527cu: goto label_2f527c;
        case 0x2f5280u: goto label_2f5280;
        case 0x2f5284u: goto label_2f5284;
        case 0x2f5288u: goto label_2f5288;
        case 0x2f528cu: goto label_2f528c;
        case 0x2f5290u: goto label_2f5290;
        case 0x2f5294u: goto label_2f5294;
        case 0x2f5298u: goto label_2f5298;
        case 0x2f529cu: goto label_2f529c;
        case 0x2f52a0u: goto label_2f52a0;
        case 0x2f52a4u: goto label_2f52a4;
        case 0x2f52a8u: goto label_2f52a8;
        case 0x2f52acu: goto label_2f52ac;
        case 0x2f52b0u: goto label_2f52b0;
        case 0x2f52b4u: goto label_2f52b4;
        case 0x2f52b8u: goto label_2f52b8;
        case 0x2f52bcu: goto label_2f52bc;
        case 0x2f52c0u: goto label_2f52c0;
        case 0x2f52c4u: goto label_2f52c4;
        case 0x2f52c8u: goto label_2f52c8;
        case 0x2f52ccu: goto label_2f52cc;
        case 0x2f52d0u: goto label_2f52d0;
        case 0x2f52d4u: goto label_2f52d4;
        case 0x2f52d8u: goto label_2f52d8;
        case 0x2f52dcu: goto label_2f52dc;
        case 0x2f52e0u: goto label_2f52e0;
        case 0x2f52e4u: goto label_2f52e4;
        case 0x2f52e8u: goto label_2f52e8;
        case 0x2f52ecu: goto label_2f52ec;
        case 0x2f52f0u: goto label_2f52f0;
        case 0x2f52f4u: goto label_2f52f4;
        case 0x2f52f8u: goto label_2f52f8;
        case 0x2f52fcu: goto label_2f52fc;
        case 0x2f5300u: goto label_2f5300;
        case 0x2f5304u: goto label_2f5304;
        case 0x2f5308u: goto label_2f5308;
        case 0x2f530cu: goto label_2f530c;
        case 0x2f5310u: goto label_2f5310;
        case 0x2f5314u: goto label_2f5314;
        case 0x2f5318u: goto label_2f5318;
        case 0x2f531cu: goto label_2f531c;
        case 0x2f5320u: goto label_2f5320;
        case 0x2f5324u: goto label_2f5324;
        case 0x2f5328u: goto label_2f5328;
        case 0x2f532cu: goto label_2f532c;
        case 0x2f5330u: goto label_2f5330;
        case 0x2f5334u: goto label_2f5334;
        case 0x2f5338u: goto label_2f5338;
        case 0x2f533cu: goto label_2f533c;
        case 0x2f5340u: goto label_2f5340;
        case 0x2f5344u: goto label_2f5344;
        case 0x2f5348u: goto label_2f5348;
        case 0x2f534cu: goto label_2f534c;
        case 0x2f5350u: goto label_2f5350;
        case 0x2f5354u: goto label_2f5354;
        case 0x2f5358u: goto label_2f5358;
        case 0x2f535cu: goto label_2f535c;
        case 0x2f5360u: goto label_2f5360;
        case 0x2f5364u: goto label_2f5364;
        case 0x2f5368u: goto label_2f5368;
        case 0x2f536cu: goto label_2f536c;
        case 0x2f5370u: goto label_2f5370;
        case 0x2f5374u: goto label_2f5374;
        case 0x2f5378u: goto label_2f5378;
        case 0x2f537cu: goto label_2f537c;
        case 0x2f5380u: goto label_2f5380;
        case 0x2f5384u: goto label_2f5384;
        case 0x2f5388u: goto label_2f5388;
        case 0x2f538cu: goto label_2f538c;
        case 0x2f5390u: goto label_2f5390;
        case 0x2f5394u: goto label_2f5394;
        case 0x2f5398u: goto label_2f5398;
        case 0x2f539cu: goto label_2f539c;
        case 0x2f53a0u: goto label_2f53a0;
        case 0x2f53a4u: goto label_2f53a4;
        case 0x2f53a8u: goto label_2f53a8;
        case 0x2f53acu: goto label_2f53ac;
        case 0x2f53b0u: goto label_2f53b0;
        case 0x2f53b4u: goto label_2f53b4;
        case 0x2f53b8u: goto label_2f53b8;
        case 0x2f53bcu: goto label_2f53bc;
        case 0x2f53c0u: goto label_2f53c0;
        case 0x2f53c4u: goto label_2f53c4;
        case 0x2f53c8u: goto label_2f53c8;
        case 0x2f53ccu: goto label_2f53cc;
        case 0x2f53d0u: goto label_2f53d0;
        case 0x2f53d4u: goto label_2f53d4;
        case 0x2f53d8u: goto label_2f53d8;
        case 0x2f53dcu: goto label_2f53dc;
        case 0x2f53e0u: goto label_2f53e0;
        case 0x2f53e4u: goto label_2f53e4;
        case 0x2f53e8u: goto label_2f53e8;
        case 0x2f53ecu: goto label_2f53ec;
        case 0x2f53f0u: goto label_2f53f0;
        case 0x2f53f4u: goto label_2f53f4;
        case 0x2f53f8u: goto label_2f53f8;
        case 0x2f53fcu: goto label_2f53fc;
        case 0x2f5400u: goto label_2f5400;
        case 0x2f5404u: goto label_2f5404;
        case 0x2f5408u: goto label_2f5408;
        case 0x2f540cu: goto label_2f540c;
        case 0x2f5410u: goto label_2f5410;
        case 0x2f5414u: goto label_2f5414;
        case 0x2f5418u: goto label_2f5418;
        case 0x2f541cu: goto label_2f541c;
        case 0x2f5420u: goto label_2f5420;
        case 0x2f5424u: goto label_2f5424;
        case 0x2f5428u: goto label_2f5428;
        case 0x2f542cu: goto label_2f542c;
        case 0x2f5430u: goto label_2f5430;
        case 0x2f5434u: goto label_2f5434;
        case 0x2f5438u: goto label_2f5438;
        case 0x2f543cu: goto label_2f543c;
        case 0x2f5440u: goto label_2f5440;
        case 0x2f5444u: goto label_2f5444;
        case 0x2f5448u: goto label_2f5448;
        case 0x2f544cu: goto label_2f544c;
        case 0x2f5450u: goto label_2f5450;
        case 0x2f5454u: goto label_2f5454;
        case 0x2f5458u: goto label_2f5458;
        case 0x2f545cu: goto label_2f545c;
        case 0x2f5460u: goto label_2f5460;
        case 0x2f5464u: goto label_2f5464;
        case 0x2f5468u: goto label_2f5468;
        case 0x2f546cu: goto label_2f546c;
        case 0x2f5470u: goto label_2f5470;
        case 0x2f5474u: goto label_2f5474;
        case 0x2f5478u: goto label_2f5478;
        case 0x2f547cu: goto label_2f547c;
        case 0x2f5480u: goto label_2f5480;
        default: break;
    }

    ctx->pc = 0x2f51b0u;

label_2f51b0:
    // 0x2f51b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2f51b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2f51b4:
    // 0x2f51b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2f51b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f51b8:
    // 0x2f51b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2f51b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2f51bc:
    // 0x2f51bc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2f51bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2f51c0:
    // 0x2f51c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f51c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f51c4:
    // 0x2f51c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2f51c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2f51c8:
    // 0x2f51c8: 0x10a6000b  beq         $a1, $a2, . + 4 + (0xB << 2)
label_2f51cc:
    if (ctx->pc == 0x2F51CCu) {
        ctx->pc = 0x2F51CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51C8u;
        // 0x2f51cc: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F51D0u;
        goto label_2f51d0;
    }
    ctx->pc = 0x2F51C8u;
    {
        const bool branch_taken_0x2f51c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x2F51CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51C8u;
        // 0x2f51cc: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f51c8) {
            ctx->pc = 0x2F51F8u;
            goto label_2f51f8;
        }
    }
    ctx->pc = 0x2F51D0u;
label_2f51d0:
    // 0x2f51d0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2f51d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2f51d4:
    // 0x2f51d4: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f51d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f51d8:
    // 0x2f51d8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f51d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2f51dc:
    // 0x2f51dc: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f51dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2f51e0:
    // 0x2f51e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f51e4:
    if (ctx->pc == 0x2F51E4u) {
        ctx->pc = 0x2F51E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51E0u;
        // 0x2f51e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F51E8u;
        goto label_2f51e8;
    }
    ctx->pc = 0x2F51E0u;
    {
        const bool branch_taken_0x2f51e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F51E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51E0u;
        // 0x2f51e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f51e0) {
            ctx->pc = 0x2F51F0u;
            goto label_2f51f0;
        }
    }
    ctx->pc = 0x2F51E8u;
label_2f51e8:
    // 0x2f51e8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f51e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f51ec:
    // 0x2f51ec: 0xc2200b  movn        $a0, $a2, $v0
    ctx->pc = 0x2f51ecu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 6));
label_2f51f0:
    // 0x2f51f0: 0x1480009d  bnez        $a0, . + 4 + (0x9D << 2)
label_2f51f4:
    if (ctx->pc == 0x2F51F4u) {
        ctx->pc = 0x2F51F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51F0u;
        // 0x2f51f4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F51F8u;
        goto label_2f51f8;
    }
    ctx->pc = 0x2F51F0u;
    {
        const bool branch_taken_0x2f51f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F51F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51F0u;
        // 0x2f51f4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f51f0) {
            ctx->pc = 0x2F5468u;
            goto label_2f5468;
        }
    }
    ctx->pc = 0x2F51F8u;
label_2f51f8:
    // 0x2f51f8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f51f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f51fc:
    // 0x2f51fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f51fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f5200:
    // 0x2f5200: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f5200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f5204:
    // 0x2f5204: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f5204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f5208:
    // 0x2f5208: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f5208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f520c:
    // 0x2f520c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f520cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f5210:
    // 0x2f5210: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f5210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f5214:
    // 0x2f5214: 0x8c72fffc  lw          $s2, -0x4($v1)
    ctx->pc = 0x2f5214u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f5218:
    // 0x2f5218: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x2f5218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_2f521c:
    // 0x2f521c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2f521cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2f5220:
    // 0x2f5220: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x2f5220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f5224:
    // 0x2f5224: 0x2462fff4  addiu       $v0, $v1, -0xC
    ctx->pc = 0x2f5224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
label_2f5228:
    // 0x2f5228: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f5228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2f522c:
    // 0x2f522c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f5230:
    if (ctx->pc == 0x2F5230u) {
        ctx->pc = 0x2F5230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F522Cu;
        // 0x2f5230: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5234u;
        goto label_2f5234;
    }
    ctx->pc = 0x2F522Cu;
    {
        const bool branch_taken_0x2f522c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F522Cu;
        // 0x2f5230: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f522c) {
            ctx->pc = 0x2F523Cu;
            goto label_2f523c;
        }
    }
    ctx->pc = 0x2F5234u;
label_2f5234:
    // 0x2f5234: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f5234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f5238:
    // 0x2f5238: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f5238u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f523c:
    // 0x2f523c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_2f5240:
    if (ctx->pc == 0x2F5240u) {
        ctx->pc = 0x2F5240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F523Cu;
        // 0x2f5240: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5244u;
        goto label_2f5244;
    }
    ctx->pc = 0x2F523Cu;
    {
        const bool branch_taken_0x2f523c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F523Cu;
        // 0x2f5240: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f523c) {
            ctx->pc = 0x2F524Cu;
            goto label_2f524c;
        }
    }
    ctx->pc = 0x2F5244u;
label_2f5244:
    // 0x2f5244: 0x1000003a  b           . + 4 + (0x3A << 2)
label_2f5248:
    if (ctx->pc == 0x2F5248u) {
        ctx->pc = 0x2F5248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5244u;
        // 0x2f5248: 0xafb20014  sw          $s2, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F524Cu;
        goto label_2f524c;
    }
    ctx->pc = 0x2F5244u;
    {
        const bool branch_taken_0x2f5244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5244u;
        // 0x2f5248: 0xafb20014  sw          $s2, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5244) {
            ctx->pc = 0x2F5330u;
            goto label_2f5330;
        }
    }
    ctx->pc = 0x2F524Cu;
label_2f524c:
    // 0x2f524c: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_2f5250:
    if (ctx->pc == 0x2F5250u) {
        ctx->pc = 0x2F5250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F524Cu;
        // 0x2f5250: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5254u;
        goto label_2f5254;
    }
    ctx->pc = 0x2F524Cu;
    {
        const bool branch_taken_0x2f524c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x2F5250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F524Cu;
        // 0x2f5250: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f524c) {
            ctx->pc = 0x2F5260u;
            goto label_2f5260;
        }
    }
    ctx->pc = 0x2F5254u;
label_2f5254:
    // 0x2f5254: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2f5254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2f5258:
    // 0x2f5258: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2f525c:
    if (ctx->pc == 0x2F525Cu) {
        ctx->pc = 0x2F5260u;
        goto label_2f5260;
    }
    ctx->pc = 0x2F5258u;
    {
        const bool branch_taken_0x2f5258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f5258) {
            ctx->pc = 0x2F526Cu;
            goto label_2f526c;
        }
    }
    ctx->pc = 0x2F5260u;
label_2f5260:
    // 0x2f5260: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f5260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f5264:
    // 0x2f5264: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f5264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f5268:
    // 0x2f5268: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x2f5268u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_2f526c:
    // 0x2f526c: 0x10c0001e  beqz        $a2, . + 4 + (0x1E << 2)
label_2f5270:
    if (ctx->pc == 0x2F5270u) {
        ctx->pc = 0x2F5270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F526Cu;
        // 0x2f5270: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5274u;
        goto label_2f5274;
    }
    ctx->pc = 0x2F526Cu;
    {
        const bool branch_taken_0x2f526c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F526Cu;
        // 0x2f5270: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f526c) {
            ctx->pc = 0x2F52E8u;
            goto label_2f52e8;
        }
    }
    ctx->pc = 0x2F5274u;
label_2f5274:
    // 0x2f5274: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f5274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f5278:
    // 0x2f5278: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2f5278u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2f527c:
    // 0x2f527c: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2f527cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2f5280:
    // 0x2f5280: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2f5280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2f5284:
    // 0x2f5284: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f5284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f5288:
    // 0x2f5288: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f5288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f528c:
    // 0x2f528c: 0xc0c5c68  jal         func_3171A0
label_2f5290:
    if (ctx->pc == 0x2F5290u) {
        ctx->pc = 0x2F5290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F528Cu;
        // 0x2f5290: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5294u;
        goto label_2f5294;
    }
    ctx->pc = 0x2F528Cu;
    SET_GPR_U32(ctx, 31, 0x2F5294u);
    ctx->pc = 0x2F5290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F528Cu;
    // 0x2f5290: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F528Cu, 0x2F5294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5294u;
label_2f5294:
    // 0x2f5294: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x2f5294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2f5298:
    // 0x2f5298: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f5298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f529c:
    // 0x2f529c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2f529cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f52a0:
    // 0x2f52a0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2f52a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2f52a4:
    // 0x2f52a4: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x2f52a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
label_2f52a8:
    // 0x2f52a8: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x2f52a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_2f52ac:
    // 0x2f52ac: 0xc0c0b46  jal         func_302D18
label_2f52b0:
    if (ctx->pc == 0x2F52B0u) {
        ctx->pc = 0x2F52B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F52ACu;
        // 0x2f52b0: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F52B4u;
        goto label_2f52b4;
    }
    ctx->pc = 0x2F52ACu;
    SET_GPR_U32(ctx, 31, 0x2F52B4u);
    ctx->pc = 0x2F52B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F52ACu;
    // 0x2f52b0: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302D18u, 0x2F52ACu, 0x2F52B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F52B4u;
label_2f52b4:
    // 0x2f52b4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f52b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f52b8:
    // 0x2f52b8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f52b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f52bc:
    // 0x2f52bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f52bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f52c0:
    // 0x2f52c0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f52c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f52c4:
    // 0x2f52c4: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
label_2f52c8:
    if (ctx->pc == 0x2F52C8u) {
        ctx->pc = 0x2F52C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F52C4u;
        // 0x2f52c8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F52CCu;
        goto label_2f52cc;
    }
    ctx->pc = 0x2F52C4u;
    {
        const bool branch_taken_0x2f52c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F52C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F52C4u;
        // 0x2f52c8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f52c4) {
            ctx->pc = 0x2F5330u;
            goto label_2f5330;
        }
    }
    ctx->pc = 0x2F52CCu;
label_2f52cc:
    // 0x2f52cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f52ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f52d0:
    // 0x2f52d0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f52d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f52d4:
    // 0x2f52d4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f52d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f52d8:
    // 0x2f52d8: 0xa0f809  jalr        $a1
label_2f52dc:
    if (ctx->pc == 0x2F52DCu) {
        ctx->pc = 0x2F52E0u;
        goto label_2f52e0;
    }
    ctx->pc = 0x2F52D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F52E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F52D8u, 0x2F52E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F52E0u;
label_2f52e0:
    // 0x2f52e0: 0x10000014  b           . + 4 + (0x14 << 2)
label_2f52e4:
    if (ctx->pc == 0x2F52E4u) {
        ctx->pc = 0x2F52E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F52E0u;
        // 0x2f52e4: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F52E8u;
        goto label_2f52e8;
    }
    ctx->pc = 0x2F52E0u;
    {
        const bool branch_taken_0x2f52e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F52E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F52E0u;
        // 0x2f52e4: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f52e0) {
            ctx->pc = 0x2F5334u;
            goto label_2f5334;
        }
    }
    ctx->pc = 0x2F52E8u;
label_2f52e8:
    // 0x2f52e8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2f52e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2f52ec:
    // 0x2f52ec: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2f52ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f52f0:
    // 0x2f52f0: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f52f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f52f4:
    // 0x2f52f4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f52f8:
    if (ctx->pc == 0x2F52F8u) {
        ctx->pc = 0x2F52F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F52F4u;
        // 0x2f52f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F52FCu;
        goto label_2f52fc;
    }
    ctx->pc = 0x2F52F4u;
    {
        const bool branch_taken_0x2f52f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F52F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F52F4u;
        // 0x2f52f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f52f4) {
            ctx->pc = 0x2F5304u;
            goto label_2f5304;
        }
    }
    ctx->pc = 0x2F52FCu;
label_2f52fc:
    // 0x2f52fc: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f52fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f5300:
    // 0x2f5300: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f5300u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f5304:
    // 0x2f5304: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_2f5308:
    if (ctx->pc == 0x2F5308u) {
        ctx->pc = 0x2F5308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5304u;
        // 0x2f5308: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F530Cu;
        goto label_2f530c;
    }
    ctx->pc = 0x2F5304u;
    {
        const bool branch_taken_0x2f5304 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5304u;
        // 0x2f5308: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5304) {
            ctx->pc = 0x2F5330u;
            goto label_2f5330;
        }
    }
    ctx->pc = 0x2F530Cu;
label_2f530c:
    // 0x2f530c: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x2f530cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2f5310:
    // 0x2f5310: 0xc0c5b7a  jal         func_316DE8
label_2f5314:
    if (ctx->pc == 0x2F5314u) {
        ctx->pc = 0x2F5314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5310u;
        // 0x2f5314: 0x8c500048  lw          $s0, 0x48($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5318u;
        goto label_2f5318;
    }
    ctx->pc = 0x2F5310u;
    SET_GPR_U32(ctx, 31, 0x2F5318u);
    ctx->pc = 0x2F5314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5310u;
    // 0x2f5314: 0x8c500048  lw          $s0, 0x48($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F5310u, 0x2F5318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5318u;
label_2f5318:
    // 0x2f5318: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2f5318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2f531c:
    // 0x2f531c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2f531cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5320:
    // 0x2f5320: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f5320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f5324:
    // 0x2f5324: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2f5324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2f5328:
    // 0x2f5328: 0xc0c0b46  jal         func_302D18
label_2f532c:
    if (ctx->pc == 0x2F532Cu) {
        ctx->pc = 0x2F532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5328u;
        // 0x2f532c: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5330u;
        goto label_2f5330;
    }
    ctx->pc = 0x2F5328u;
    SET_GPR_U32(ctx, 31, 0x2F5330u);
    ctx->pc = 0x2F532Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5328u;
    // 0x2f532c: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302D18u, 0x2F5328u, 0x2F5330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5330u;
label_2f5330:
    // 0x2f5330: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x2f5330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2f5334:
    // 0x2f5334: 0x50800034  beql        $a0, $zero, . + 4 + (0x34 << 2)
label_2f5338:
    if (ctx->pc == 0x2F5338u) {
        ctx->pc = 0x2F5338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5334u;
        // 0x2f5338: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F533Cu;
        goto label_2f533c;
    }
    ctx->pc = 0x2F5334u;
    {
        const bool branch_taken_0x2f5334 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f5334) {
            ctx->pc = 0x2F5338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5334u;
            // 0x2f5338: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5408u;
            goto label_2f5408;
        }
    }
    ctx->pc = 0x2F533Cu;
label_2f533c:
    // 0x2f533c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2f533cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f5340:
    // 0x2f5340: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2f5340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2f5344:
    // 0x2f5344: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_2f5348:
    if (ctx->pc == 0x2F5348u) {
        ctx->pc = 0x2F5348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5344u;
        // 0x2f5348: 0x3c06fffe  lui         $a2, 0xFFFE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65534 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F534Cu;
        goto label_2f534c;
    }
    ctx->pc = 0x2F5344u;
    {
        const bool branch_taken_0x2f5344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5344u;
        // 0x2f5348: 0x3c06fffe  lui         $a2, 0xFFFE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65534 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5344) {
            ctx->pc = 0x2F5404u;
            goto label_2f5404;
        }
    }
    ctx->pc = 0x2F534Cu;
label_2f534c:
    // 0x2f534c: 0x8e230054  lw          $v1, 0x54($s1)
    ctx->pc = 0x2f534cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_2f5350:
    // 0x2f5350: 0x8c850054  lw          $a1, 0x54($a0)
    ctx->pc = 0x2f5350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_2f5354:
    // 0x2f5354: 0x31bc0  sll         $v1, $v1, 15
    ctx->pc = 0x2f5354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 15));
label_2f5358:
    // 0x2f5358: 0xa61024  and         $v0, $a1, $a2
    ctx->pc = 0x2f5358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
label_2f535c:
    // 0x2f535c: 0x31bc2  srl         $v1, $v1, 15
    ctx->pc = 0x2f535cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 15));
label_2f5360:
    // 0x2f5360: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2f5360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_2f5364:
    // 0x2f5364: 0x52bc0  sll         $a1, $a1, 15
    ctx->pc = 0x2f5364u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 15));
label_2f5368:
    // 0x2f5368: 0xac820054  sw          $v0, 0x54($a0)
    ctx->pc = 0x2f5368u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 2));
label_2f536c:
    // 0x2f536c: 0x52bc2  srl         $a1, $a1, 15
    ctx->pc = 0x2f536cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 15));
label_2f5370:
    // 0x2f5370: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x2f5370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_2f5374:
    // 0x2f5374: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x2f5374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2f5378:
    // 0x2f5378: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x2f5378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_2f537c:
    // 0x2f537c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x2f537cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_2f5380:
    // 0x2f5380: 0xc0c0c76  jal         func_3031D8
label_2f5384:
    if (ctx->pc == 0x2F5384u) {
        ctx->pc = 0x2F5384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5380u;
        // 0x2f5384: 0xae220054  sw          $v0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5388u;
        goto label_2f5388;
    }
    ctx->pc = 0x2F5380u;
    SET_GPR_U32(ctx, 31, 0x2F5388u);
    ctx->pc = 0x2F5384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5380u;
    // 0x2f5384: 0xae220054  sw          $v0, 0x54($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3031D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3031D8u, 0x2F5380u, 0x2F5388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5388u;
label_2f5388:
    // 0x2f5388: 0xc0c0c76  jal         func_3031D8
label_2f538c:
    if (ctx->pc == 0x2F538Cu) {
        ctx->pc = 0x2F538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5388u;
        // 0x2f538c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5390u;
        goto label_2f5390;
    }
    ctx->pc = 0x2F5388u;
    SET_GPR_U32(ctx, 31, 0x2F5390u);
    ctx->pc = 0x2F538Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5388u;
    // 0x2f538c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3031D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3031D8u, 0x2F5388u, 0x2F5390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5390u;
label_2f5390:
    // 0x2f5390: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x2f5390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2f5394:
    // 0x2f5394: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2f5394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f5398:
    // 0x2f5398: 0x8e250054  lw          $a1, 0x54($s1)
    ctx->pc = 0x2f5398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_2f539c:
    // 0x2f539c: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x2f539cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
label_2f53a0:
    // 0x2f53a0: 0x52bc0  sll         $a1, $a1, 15
    ctx->pc = 0x2f53a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 15));
label_2f53a4:
    // 0x2f53a4: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x2f53a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_2f53a8:
    // 0x2f53a8: 0xc0c0c54  jal         func_303150
label_2f53ac:
    if (ctx->pc == 0x2F53ACu) {
        ctx->pc = 0x2F53ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53A8u;
        // 0x2f53ac: 0x52bc3  sra         $a1, $a1, 15 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F53B0u;
        goto label_2f53b0;
    }
    ctx->pc = 0x2F53A8u;
    SET_GPR_U32(ctx, 31, 0x2F53B0u);
    ctx->pc = 0x2F53ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F53A8u;
    // 0x2f53ac: 0x52bc3  sra         $a1, $a1, 15 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303150u, 0x2F53A8u, 0x2F53B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F53B0u;
label_2f53b0:
    // 0x2f53b0: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x2f53b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2f53b4:
    // 0x2f53b4: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x2f53b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2f53b8:
    // 0x2f53b8: 0x8cc50054  lw          $a1, 0x54($a2)
    ctx->pc = 0x2f53b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 84)));
label_2f53bc:
    // 0x2f53bc: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x2f53bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
label_2f53c0:
    // 0x2f53c0: 0x52bc0  sll         $a1, $a1, 15
    ctx->pc = 0x2f53c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 15));
label_2f53c4:
    // 0x2f53c4: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x2f53c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_2f53c8:
    // 0x2f53c8: 0xc0c0c54  jal         func_303150
label_2f53cc:
    if (ctx->pc == 0x2F53CCu) {
        ctx->pc = 0x2F53CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53C8u;
        // 0x2f53cc: 0x52bc3  sra         $a1, $a1, 15 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F53D0u;
        goto label_2f53d0;
    }
    ctx->pc = 0x2F53C8u;
    SET_GPR_U32(ctx, 31, 0x2F53D0u);
    ctx->pc = 0x2F53CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F53C8u;
    // 0x2f53cc: 0x52bc3  sra         $a1, $a1, 15 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303150u, 0x2F53C8u, 0x2F53D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F53D0u;
label_2f53d0:
    // 0x2f53d0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2f53d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2f53d4:
    // 0x2f53d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2f53d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2f53d8:
    // 0x2f53d8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2f53d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2f53dc:
    // 0x2f53dc: 0x40f809  jalr        $v0
label_2f53e0:
    if (ctx->pc == 0x2F53E0u) {
        ctx->pc = 0x2F53E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53DCu;
        // 0x2f53e0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F53E4u;
        goto label_2f53e4;
    }
    ctx->pc = 0x2F53DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F53E4u);
        ctx->pc = 0x2F53E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53DCu;
        // 0x2f53e0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F53DCu, 0x2F53E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F53E4u;
label_2f53e4:
    // 0x2f53e4: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x2f53e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2f53e8:
    // 0x2f53e8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f53e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f53ec:
    // 0x2f53ec: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f53ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f53f0:
    // 0x2f53f0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f53f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f53f4:
    // 0x2f53f4: 0x60f809  jalr        $v1
label_2f53f8:
    if (ctx->pc == 0x2F53F8u) {
        ctx->pc = 0x2F53F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53F4u;
        // 0x2f53f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F53FCu;
        goto label_2f53fc;
    }
    ctx->pc = 0x2F53F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F53FCu);
        ctx->pc = 0x2F53F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53F4u;
        // 0x2f53f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F53F4u, 0x2F53FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F53FCu;
label_2f53fc:
    // 0x2f53fc: 0x1000001a  b           . + 4 + (0x1A << 2)
label_2f5400:
    if (ctx->pc == 0x2F5400u) {
        ctx->pc = 0x2F5400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53FCu;
        // 0x2f5400: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5404u;
        goto label_2f5404;
    }
    ctx->pc = 0x2F53FCu;
    {
        const bool branch_taken_0x2f53fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53FCu;
        // 0x2f5400: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f53fc) {
            ctx->pc = 0x2F5468u;
            goto label_2f5468;
        }
    }
    ctx->pc = 0x2F5404u;
label_2f5404:
    // 0x2f5404: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2f5404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2f5408:
    // 0x2f5408: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2f5408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f540c:
    // 0x2f540c: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f540cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f5410:
    // 0x2f5410: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f5414:
    if (ctx->pc == 0x2F5414u) {
        ctx->pc = 0x2F5414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5410u;
        // 0x2f5414: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5418u;
        goto label_2f5418;
    }
    ctx->pc = 0x2F5410u;
    {
        const bool branch_taken_0x2f5410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F5414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5410u;
        // 0x2f5414: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5410) {
            ctx->pc = 0x2F5420u;
            goto label_2f5420;
        }
    }
    ctx->pc = 0x2F5418u;
label_2f5418:
    // 0x2f5418: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f5418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f541c:
    // 0x2f541c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f541cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f5420:
    // 0x2f5420: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
label_2f5424:
    if (ctx->pc == 0x2F5424u) {
        ctx->pc = 0x2F5424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5420u;
        // 0x2f5424: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5428u;
        goto label_2f5428;
    }
    ctx->pc = 0x2F5420u;
    {
        const bool branch_taken_0x2f5420 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5420u;
        // 0x2f5424: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5420) {
            ctx->pc = 0x2F5468u;
            goto label_2f5468;
        }
    }
    ctx->pc = 0x2F5428u;
label_2f5428:
    // 0x2f5428: 0xc0c0c76  jal         func_3031D8
label_2f542c:
    if (ctx->pc == 0x2F542Cu) {
        ctx->pc = 0x2F542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5428u;
        // 0x2f542c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5430u;
        goto label_2f5430;
    }
    ctx->pc = 0x2F5428u;
    SET_GPR_U32(ctx, 31, 0x2F5430u);
    ctx->pc = 0x2F542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5428u;
    // 0x2f542c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3031D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3031D8u, 0x2F5428u, 0x2F5430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5430u;
label_2f5430:
    // 0x2f5430: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x2f5430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2f5434:
    // 0x2f5434: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f5434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f5438:
    // 0x2f5438: 0xc0c5b7a  jal         func_316DE8
label_2f543c:
    if (ctx->pc == 0x2F543Cu) {
        ctx->pc = 0x2F543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5438u;
        // 0x2f543c: 0x8c700048  lw          $s0, 0x48($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5440u;
        goto label_2f5440;
    }
    ctx->pc = 0x2F5438u;
    SET_GPR_U32(ctx, 31, 0x2F5440u);
    ctx->pc = 0x2F543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5438u;
    // 0x2f543c: 0x8c700048  lw          $s0, 0x48($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F5438u, 0x2F5440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5440u;
label_2f5440:
    // 0x2f5440: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2f5440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2f5444:
    // 0x2f5444: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2f5444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5448:
    // 0x2f5448: 0xc0c0c54  jal         func_303150
label_2f544c:
    if (ctx->pc == 0x2F544Cu) {
        ctx->pc = 0x2F544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5448u;
        // 0x2f544c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5450u;
        goto label_2f5450;
    }
    ctx->pc = 0x2F5448u;
    SET_GPR_U32(ctx, 31, 0x2F5450u);
    ctx->pc = 0x2F544Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5448u;
    // 0x2f544c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303150u, 0x2F5448u, 0x2F5450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5450u;
label_2f5450:
    // 0x2f5450: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2f5450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2f5454:
    // 0x2f5454: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2f5454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2f5458:
    // 0x2f5458: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2f5458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2f545c:
    // 0x2f545c: 0x40f809  jalr        $v0
label_2f5460:
    if (ctx->pc == 0x2F5460u) {
        ctx->pc = 0x2F5460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F545Cu;
        // 0x2f5460: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5464u;
        goto label_2f5464;
    }
    ctx->pc = 0x2F545Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F5464u);
        ctx->pc = 0x2F5460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F545Cu;
        // 0x2f5460: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F545Cu, 0x2F5464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5464u;
label_2f5464:
    // 0x2f5464: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5468:
    // 0x2f5468: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f5468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f546c:
    // 0x2f546c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2f546cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f5470:
    // 0x2f5470: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2f5470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f5474:
    // 0x2f5474: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2f5474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f5478:
    // 0x2f5478: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f5478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2f547c:
    // 0x2f547c: 0x3e00008  jr          $ra
label_2f5480:
    if (ctx->pc == 0x2F5480u) {
        ctx->pc = 0x2F5480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F547Cu;
        // 0x2f5480: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5484u;
        goto label_fallthrough_0x2f547c;
    }
    ctx->pc = 0x2F547Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F547Cu;
        // 0x2f5480: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F547Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f547c:
    ctx->pc = 0x2F5484u;
}
