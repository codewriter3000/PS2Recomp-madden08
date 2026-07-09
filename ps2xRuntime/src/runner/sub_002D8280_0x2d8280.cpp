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

// Function: sub_002D8280
// Address: 0x2d8280 - 0x2d84a8
void sub_002D8280_0x2d8280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D8280_0x2d8280");
#endif

    switch (ctx->pc) {
        case 0x2d8280u: goto label_2d8280;
        case 0x2d8284u: goto label_2d8284;
        case 0x2d8288u: goto label_2d8288;
        case 0x2d828cu: goto label_2d828c;
        case 0x2d8290u: goto label_2d8290;
        case 0x2d8294u: goto label_2d8294;
        case 0x2d8298u: goto label_2d8298;
        case 0x2d829cu: goto label_2d829c;
        case 0x2d82a0u: goto label_2d82a0;
        case 0x2d82a4u: goto label_2d82a4;
        case 0x2d82a8u: goto label_2d82a8;
        case 0x2d82acu: goto label_2d82ac;
        case 0x2d82b0u: goto label_2d82b0;
        case 0x2d82b4u: goto label_2d82b4;
        case 0x2d82b8u: goto label_2d82b8;
        case 0x2d82bcu: goto label_2d82bc;
        case 0x2d82c0u: goto label_2d82c0;
        case 0x2d82c4u: goto label_2d82c4;
        case 0x2d82c8u: goto label_2d82c8;
        case 0x2d82ccu: goto label_2d82cc;
        case 0x2d82d0u: goto label_2d82d0;
        case 0x2d82d4u: goto label_2d82d4;
        case 0x2d82d8u: goto label_2d82d8;
        case 0x2d82dcu: goto label_2d82dc;
        case 0x2d82e0u: goto label_2d82e0;
        case 0x2d82e4u: goto label_2d82e4;
        case 0x2d82e8u: goto label_2d82e8;
        case 0x2d82ecu: goto label_2d82ec;
        case 0x2d82f0u: goto label_2d82f0;
        case 0x2d82f4u: goto label_2d82f4;
        case 0x2d82f8u: goto label_2d82f8;
        case 0x2d82fcu: goto label_2d82fc;
        case 0x2d8300u: goto label_2d8300;
        case 0x2d8304u: goto label_2d8304;
        case 0x2d8308u: goto label_2d8308;
        case 0x2d830cu: goto label_2d830c;
        case 0x2d8310u: goto label_2d8310;
        case 0x2d8314u: goto label_2d8314;
        case 0x2d8318u: goto label_2d8318;
        case 0x2d831cu: goto label_2d831c;
        case 0x2d8320u: goto label_2d8320;
        case 0x2d8324u: goto label_2d8324;
        case 0x2d8328u: goto label_2d8328;
        case 0x2d832cu: goto label_2d832c;
        case 0x2d8330u: goto label_2d8330;
        case 0x2d8334u: goto label_2d8334;
        case 0x2d8338u: goto label_2d8338;
        case 0x2d833cu: goto label_2d833c;
        case 0x2d8340u: goto label_2d8340;
        case 0x2d8344u: goto label_2d8344;
        case 0x2d8348u: goto label_2d8348;
        case 0x2d834cu: goto label_2d834c;
        case 0x2d8350u: goto label_2d8350;
        case 0x2d8354u: goto label_2d8354;
        case 0x2d8358u: goto label_2d8358;
        case 0x2d835cu: goto label_2d835c;
        case 0x2d8360u: goto label_2d8360;
        case 0x2d8364u: goto label_2d8364;
        case 0x2d8368u: goto label_2d8368;
        case 0x2d836cu: goto label_2d836c;
        case 0x2d8370u: goto label_2d8370;
        case 0x2d8374u: goto label_2d8374;
        case 0x2d8378u: goto label_2d8378;
        case 0x2d837cu: goto label_2d837c;
        case 0x2d8380u: goto label_2d8380;
        case 0x2d8384u: goto label_2d8384;
        case 0x2d8388u: goto label_2d8388;
        case 0x2d838cu: goto label_2d838c;
        case 0x2d8390u: goto label_2d8390;
        case 0x2d8394u: goto label_2d8394;
        case 0x2d8398u: goto label_2d8398;
        case 0x2d839cu: goto label_2d839c;
        case 0x2d83a0u: goto label_2d83a0;
        case 0x2d83a4u: goto label_2d83a4;
        case 0x2d83a8u: goto label_2d83a8;
        case 0x2d83acu: goto label_2d83ac;
        case 0x2d83b0u: goto label_2d83b0;
        case 0x2d83b4u: goto label_2d83b4;
        case 0x2d83b8u: goto label_2d83b8;
        case 0x2d83bcu: goto label_2d83bc;
        case 0x2d83c0u: goto label_2d83c0;
        case 0x2d83c4u: goto label_2d83c4;
        case 0x2d83c8u: goto label_2d83c8;
        case 0x2d83ccu: goto label_2d83cc;
        case 0x2d83d0u: goto label_2d83d0;
        case 0x2d83d4u: goto label_2d83d4;
        case 0x2d83d8u: goto label_2d83d8;
        case 0x2d83dcu: goto label_2d83dc;
        case 0x2d83e0u: goto label_2d83e0;
        case 0x2d83e4u: goto label_2d83e4;
        case 0x2d83e8u: goto label_2d83e8;
        case 0x2d83ecu: goto label_2d83ec;
        case 0x2d83f0u: goto label_2d83f0;
        case 0x2d83f4u: goto label_2d83f4;
        case 0x2d83f8u: goto label_2d83f8;
        case 0x2d83fcu: goto label_2d83fc;
        case 0x2d8400u: goto label_2d8400;
        case 0x2d8404u: goto label_2d8404;
        case 0x2d8408u: goto label_2d8408;
        case 0x2d840cu: goto label_2d840c;
        case 0x2d8410u: goto label_2d8410;
        case 0x2d8414u: goto label_2d8414;
        case 0x2d8418u: goto label_2d8418;
        case 0x2d841cu: goto label_2d841c;
        case 0x2d8420u: goto label_2d8420;
        case 0x2d8424u: goto label_2d8424;
        case 0x2d8428u: goto label_2d8428;
        case 0x2d842cu: goto label_2d842c;
        case 0x2d8430u: goto label_2d8430;
        case 0x2d8434u: goto label_2d8434;
        case 0x2d8438u: goto label_2d8438;
        case 0x2d843cu: goto label_2d843c;
        case 0x2d8440u: goto label_2d8440;
        case 0x2d8444u: goto label_2d8444;
        case 0x2d8448u: goto label_2d8448;
        case 0x2d844cu: goto label_2d844c;
        case 0x2d8450u: goto label_2d8450;
        case 0x2d8454u: goto label_2d8454;
        case 0x2d8458u: goto label_2d8458;
        case 0x2d845cu: goto label_2d845c;
        case 0x2d8460u: goto label_2d8460;
        case 0x2d8464u: goto label_2d8464;
        case 0x2d8468u: goto label_2d8468;
        case 0x2d846cu: goto label_2d846c;
        case 0x2d8470u: goto label_2d8470;
        case 0x2d8474u: goto label_2d8474;
        case 0x2d8478u: goto label_2d8478;
        case 0x2d847cu: goto label_2d847c;
        case 0x2d8480u: goto label_2d8480;
        case 0x2d8484u: goto label_2d8484;
        case 0x2d8488u: goto label_2d8488;
        case 0x2d848cu: goto label_2d848c;
        case 0x2d8490u: goto label_2d8490;
        case 0x2d8494u: goto label_2d8494;
        case 0x2d8498u: goto label_2d8498;
        case 0x2d849cu: goto label_2d849c;
        case 0x2d84a0u: goto label_2d84a0;
        case 0x2d84a4u: goto label_2d84a4;
        default: break;
    }

    ctx->pc = 0x2d8280u;

label_2d8280:
    // 0x2d8280: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2d8280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2d8284:
    // 0x2d8284: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d8284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d8288:
    // 0x2d8288: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2d8288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_2d828c:
    // 0x2d828c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2d828cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d8290:
    // 0x2d8290: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2d8290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_2d8294:
    // 0x2d8294: 0x8c421638  lw          $v0, 0x1638($v0)
    ctx->pc = 0x2d8294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5688)));
label_2d8298:
    // 0x2d8298: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2d8298u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d829c:
    // 0x2d829c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2d829cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_2d82a0:
    // 0x2d82a0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2d82a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_2d82a4:
    // 0x2d82a4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2d82a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_2d82a8:
    // 0x2d82a8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2d82a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_2d82ac:
    // 0x2d82ac: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2d82acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_2d82b0:
    // 0x2d82b0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2d82b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2d82b4:
    // 0x2d82b4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2d82b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_2d82b8:
    // 0x2d82b8: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
label_2d82bc:
    if (ctx->pc == 0x2D82BCu) {
        ctx->pc = 0x2D82BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D82B8u;
        // 0x2d82bc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D82C0u;
        goto label_2d82c0;
    }
    ctx->pc = 0x2D82B8u;
    {
        const bool branch_taken_0x2d82b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D82BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D82B8u;
        // 0x2d82bc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d82b8) {
            ctx->pc = 0x2D8474u;
            goto label_2d8474;
        }
    }
    ctx->pc = 0x2D82C0u;
label_2d82c0:
    // 0x2d82c0: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2d82c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2d82c4:
    // 0x2d82c4: 0x2453ffff  addiu       $s3, $v0, -0x1
    ctx->pc = 0x2d82c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d82c8:
    // 0x2d82c8: 0x660006a  bltz        $s3, . + 4 + (0x6A << 2)
label_2d82cc:
    if (ctx->pc == 0x2D82CCu) {
        ctx->pc = 0x2D82CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D82C8u;
        // 0x2d82cc: 0x262102a  slt         $v0, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D82D0u;
        goto label_2d82d0;
    }
    ctx->pc = 0x2D82C8u;
    {
        const bool branch_taken_0x2d82c8 = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x2D82CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D82C8u;
        // 0x2d82cc: 0x262102a  slt         $v0, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d82c8) {
            ctx->pc = 0x2D8474u;
            goto label_2d8474;
        }
    }
    ctx->pc = 0x2D82D0u;
label_2d82d0:
    // 0x2d82d0: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
label_2d82d4:
    if (ctx->pc == 0x2D82D4u) {
        ctx->pc = 0x2D82D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D82D0u;
        // 0x2d82d4: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D82D8u;
        goto label_2d82d8;
    }
    ctx->pc = 0x2D82D0u;
    {
        const bool branch_taken_0x2d82d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D82D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D82D0u;
        // 0x2d82d4: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d82d0) {
            ctx->pc = 0x2D8474u;
            goto label_2d8474;
        }
    }
    ctx->pc = 0x2D82D8u;
label_2d82d8:
    // 0x2d82d8: 0x241e0004  addiu       $fp, $zero, 0x4
    ctx->pc = 0x2d82d8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2d82dc:
    // 0x2d82dc: 0x24550004  addiu       $s5, $v0, 0x4
    ctx->pc = 0x2d82dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_2d82e0:
    // 0x2d82e0: 0x8ed01638  lw          $s0, 0x1638($s6)
    ctx->pc = 0x2d82e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 5688)));
label_2d82e4:
    // 0x2d82e4: 0x0  nop
    ctx->pc = 0x2d82e4u;
    // NOP
label_2d82e8:
    // 0x2d82e8: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x2d82e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_2d82ec:
    // 0x2d82ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d82ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d82f0:
    // 0x2d82f0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2d82f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2d82f4:
    // 0x2d82f4: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x2d82f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_2d82f8:
    // 0x2d82f8: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x2d82f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2d82fc:
    // 0x2d82fc: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x2d82fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_2d8300:
    // 0x2d8300: 0x21482  srl         $v0, $v0, 18
    ctx->pc = 0x2d8300u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 18));
label_2d8304:
    // 0x2d8304: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2d8304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_2d8308:
    // 0x2d8308: 0x54430053  bnel        $v0, $v1, . + 4 + (0x53 << 2)
label_2d830c:
    if (ctx->pc == 0x2D830Cu) {
        ctx->pc = 0x2D830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8308u;
        // 0x2d830c: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8310u;
        goto label_2d8310;
    }
    ctx->pc = 0x2D8308u;
    {
        const bool branch_taken_0x2d8308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d8308) {
            ctx->pc = 0x2D830Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8308u;
            // 0x2d830c: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8458u;
            goto label_2d8458;
        }
    }
    ctx->pc = 0x2D8310u;
label_2d8310:
    // 0x2d8310: 0x56e00005  bnel        $s7, $zero, . + 4 + (0x5 << 2)
label_2d8314:
    if (ctx->pc == 0x2D8314u) {
        ctx->pc = 0x2D8314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8310u;
        // 0x2d8314: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8318u;
        goto label_2d8318;
    }
    ctx->pc = 0x2D8310u;
    {
        const bool branch_taken_0x2d8310 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8310) {
            ctx->pc = 0x2D8314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8310u;
            // 0x2d8314: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8328u;
            goto label_2d8328;
        }
    }
    ctx->pc = 0x2D8318u;
label_2d8318:
    // 0x2d8318: 0x96220058  lhu         $v0, 0x58($s1)
    ctx->pc = 0x2d8318u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 88)));
label_2d831c:
    // 0x2d831c: 0x5440004e  bnel        $v0, $zero, . + 4 + (0x4E << 2)
label_2d8320:
    if (ctx->pc == 0x2D8320u) {
        ctx->pc = 0x2D8320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D831Cu;
        // 0x2d8320: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8324u;
        goto label_2d8324;
    }
    ctx->pc = 0x2D831Cu;
    {
        const bool branch_taken_0x2d831c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d831c) {
            ctx->pc = 0x2D8320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D831Cu;
            // 0x2d8320: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8458u;
            goto label_2d8458;
        }
    }
    ctx->pc = 0x2D8324u;
label_2d8324:
    // 0x2d8324: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2d8324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d8328:
    // 0x2d8328: 0x8e320048  lw          $s2, 0x48($s1)
    ctx->pc = 0x2d8328u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_2d832c:
    // 0x2d832c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d832cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d8330:
    // 0x2d8330: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2d8334:
    if (ctx->pc == 0x2D8334u) {
        ctx->pc = 0x2D8334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8330u;
        // 0x2d8334: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8338u;
        goto label_2d8338;
    }
    ctx->pc = 0x2D8330u;
    {
        const bool branch_taken_0x2d8330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8330u;
        // 0x2d8334: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8330) {
            ctx->pc = 0x2D834Cu;
            goto label_2d834c;
        }
    }
    ctx->pc = 0x2D8338u;
label_2d8338:
    // 0x2d8338: 0x12620004  beq         $s3, $v0, . + 4 + (0x4 << 2)
label_2d833c:
    if (ctx->pc == 0x2D833Cu) {
        ctx->pc = 0x2D833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8338u;
        // 0x2d833c: 0xb52821  addu        $a1, $a1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8340u;
        goto label_2d8340;
    }
    ctx->pc = 0x2D8338u;
    {
        const bool branch_taken_0x2d8338 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8338u;
        // 0x2d833c: 0xb52821  addu        $a1, $a1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8338) {
            ctx->pc = 0x2D834Cu;
            goto label_2d834c;
        }
    }
    ctx->pc = 0x2D8340u;
label_2d8340:
    // 0x2d8340: 0x533023  subu        $a2, $v0, $s3
    ctx->pc = 0x2d8340u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_2d8344:
    // 0x2d8344: 0xc1eb592  jal         func_7AD648
label_2d8348:
    if (ctx->pc == 0x2D8348u) {
        ctx->pc = 0x2D8348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8344u;
        // 0x2d8348: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D834Cu;
        goto label_2d834c;
    }
    ctx->pc = 0x2D8344u;
    SET_GPR_U32(ctx, 31, 0x2D834Cu);
    ctx->pc = 0x2D8348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8344u;
    // 0x2d8348: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x2D8344u, 0x2D834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D834Cu;
label_2d834c:
    // 0x2d834c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2d834cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d8350:
    // 0x2d8350: 0x3c04fff3  lui         $a0, 0xFFF3
    ctx->pc = 0x2d8350u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65523 << 16));
label_2d8354:
    // 0x2d8354: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2d8354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2d8358:
    // 0x2d8358: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2d8358u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_2d835c:
    // 0x2d835c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d835cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2d8360:
    // 0x2d8360: 0x26500034  addiu       $s0, $s2, 0x34
    ctx->pc = 0x2d8360u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
label_2d8364:
    // 0x2d8364: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d8364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d8368:
    // 0x2d8368: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x2d8368u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d836c:
    // 0x2d836c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2d836cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_2d8370:
    // 0x2d8370: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x2d8370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_2d8374:
    // 0x2d8374: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x2d8374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_2d8378:
    // 0x2d8378: 0xae220058  sw          $v0, 0x58($s1)
    ctx->pc = 0x2d8378u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
label_2d837c:
    // 0x2d837c: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x2d837cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_2d8380:
    // 0x2d8380: 0xac7e0008  sw          $fp, 0x8($v1)
    ctx->pc = 0x2d8380u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 30));
label_2d8384:
    // 0x2d8384: 0x13b0000f  beq         $sp, $s0, . + 4 + (0xF << 2)
label_2d8388:
    if (ctx->pc == 0x2D8388u) {
        ctx->pc = 0x2D8388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8384u;
        // 0x2d8388: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D838Cu;
        goto label_2d838c;
    }
    ctx->pc = 0x2D8384u;
    {
        const bool branch_taken_0x2d8384 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        ctx->pc = 0x2D8388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8384u;
        // 0x2d8388: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8384) {
            ctx->pc = 0x2D83C4u;
            goto label_2d83c4;
        }
    }
    ctx->pc = 0x2D838Cu;
label_2d838c:
    // 0x2d838c: 0x8e440034  lw          $a0, 0x34($s2)
    ctx->pc = 0x2d838cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_2d8390:
    // 0x2d8390: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_2d8394:
    if (ctx->pc == 0x2D8394u) {
        ctx->pc = 0x2D8394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8390u;
        // 0x2d8394: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8398u;
        goto label_2d8398;
    }
    ctx->pc = 0x2D8390u;
    {
        const bool branch_taken_0x2d8390 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8390) {
            ctx->pc = 0x2D8394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8390u;
            // 0x2d8394: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D83B4u;
            goto label_2d83b4;
        }
    }
    ctx->pc = 0x2D8398u;
label_2d8398:
    // 0x2d8398: 0xc0c26ee  jal         func_309BB8
label_2d839c:
    if (ctx->pc == 0x2D839Cu) {
        ctx->pc = 0x2D83A0u;
        goto label_2d83a0;
    }
    ctx->pc = 0x2D8398u;
    SET_GPR_U32(ctx, 31, 0x2D83A0u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D8398u, 0x2D83A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D83A0u;
label_2d83a0:
    // 0x2d83a0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_2d83a4:
    if (ctx->pc == 0x2D83A4u) {
        ctx->pc = 0x2D83A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D83A0u;
        // 0x2d83a4: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D83A8u;
        goto label_2d83a8;
    }
    ctx->pc = 0x2D83A0u;
    {
        const bool branch_taken_0x2d83a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d83a0) {
            ctx->pc = 0x2D83A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D83A0u;
            // 0x2d83a4: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D83B4u;
            goto label_2d83b4;
        }
    }
    ctx->pc = 0x2D83A8u;
label_2d83a8:
    // 0x2d83a8: 0xc0c26f2  jal         func_309BC8
label_2d83ac:
    if (ctx->pc == 0x2D83ACu) {
        ctx->pc = 0x2D83ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D83A8u;
        // 0x2d83ac: 0x8e440034  lw          $a0, 0x34($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D83B0u;
        goto label_2d83b0;
    }
    ctx->pc = 0x2D83A8u;
    SET_GPR_U32(ctx, 31, 0x2D83B0u);
    ctx->pc = 0x2D83ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D83A8u;
    // 0x2d83ac: 0x8e440034  lw          $a0, 0x34($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D83A8u, 0x2D83B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D83B0u;
label_2d83b0:
    // 0x2d83b0: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x2d83b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d83b4:
    // 0x2d83b4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2d83b8:
    if (ctx->pc == 0x2D83B8u) {
        ctx->pc = 0x2D83B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D83B4u;
        // 0x2d83b8: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D83BCu;
        goto label_2d83bc;
    }
    ctx->pc = 0x2D83B4u;
    {
        const bool branch_taken_0x2d83b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D83B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D83B4u;
        // 0x2d83b8: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d83b4) {
            ctx->pc = 0x2D83C4u;
            goto label_2d83c4;
        }
    }
    ctx->pc = 0x2D83BCu;
label_2d83bc:
    // 0x2d83bc: 0xc0c26ea  jal         func_309BA8
label_2d83c0:
    if (ctx->pc == 0x2D83C0u) {
        ctx->pc = 0x2D83C4u;
        goto label_2d83c4;
    }
    ctx->pc = 0x2D83BCu;
    SET_GPR_U32(ctx, 31, 0x2D83C4u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x2D83BCu, 0x2D83C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D83C4u;
label_2d83c4:
    // 0x2d83c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2d83c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d83c8:
    // 0x2d83c8: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_2d83cc:
    if (ctx->pc == 0x2D83CCu) {
        ctx->pc = 0x2D83CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D83C8u;
        // 0x2d83cc: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D83D0u;
        goto label_2d83d0;
    }
    ctx->pc = 0x2D83C8u;
    {
        const bool branch_taken_0x2d83c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d83c8) {
            ctx->pc = 0x2D83CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D83C8u;
            // 0x2d83cc: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D83ECu;
            goto label_2d83ec;
        }
    }
    ctx->pc = 0x2D83D0u;
label_2d83d0:
    // 0x2d83d0: 0xc0c26ee  jal         func_309BB8
label_2d83d4:
    if (ctx->pc == 0x2D83D4u) {
        ctx->pc = 0x2D83D8u;
        goto label_2d83d8;
    }
    ctx->pc = 0x2D83D0u;
    SET_GPR_U32(ctx, 31, 0x2D83D8u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D83D0u, 0x2D83D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D83D8u;
label_2d83d8:
    // 0x2d83d8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_2d83dc:
    if (ctx->pc == 0x2D83DCu) {
        ctx->pc = 0x2D83DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D83D8u;
        // 0x2d83dc: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D83E0u;
        goto label_2d83e0;
    }
    ctx->pc = 0x2D83D8u;
    {
        const bool branch_taken_0x2d83d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d83d8) {
            ctx->pc = 0x2D83DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D83D8u;
            // 0x2d83dc: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D83ECu;
            goto label_2d83ec;
        }
    }
    ctx->pc = 0x2D83E0u;
label_2d83e0:
    // 0x2d83e0: 0xc0c26f2  jal         func_309BC8
label_2d83e4:
    if (ctx->pc == 0x2D83E4u) {
        ctx->pc = 0x2D83E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D83E0u;
        // 0x2d83e4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D83E8u;
        goto label_2d83e8;
    }
    ctx->pc = 0x2D83E0u;
    SET_GPR_U32(ctx, 31, 0x2D83E8u);
    ctx->pc = 0x2D83E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D83E0u;
    // 0x2d83e4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D83E0u, 0x2D83E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D83E8u;
label_2d83e8:
    // 0x2d83e8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2d83e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2d83ec:
    // 0x2d83ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2d83ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2d83f0:
    // 0x2d83f0: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x2d83f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_2d83f4:
    // 0x2d83f4: 0x8e250048  lw          $a1, 0x48($s1)
    ctx->pc = 0x2d83f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_2d83f8:
    // 0x2d83f8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2d83f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2d83fc:
    // 0x2d83fc: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2d83fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2d8400:
    // 0x2d8400: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x2d8400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_2d8404:
    // 0x2d8404: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2d8404u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2d8408:
    // 0x2d8408: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2d8408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2d840c:
    // 0x2d840c: 0x60f809  jalr        $v1
label_2d8410:
    if (ctx->pc == 0x2D8410u) {
        ctx->pc = 0x2D8410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D840Cu;
        // 0x2d8410: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8414u;
        goto label_2d8414;
    }
    ctx->pc = 0x2D840Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2D8414u);
        ctx->pc = 0x2D8410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D840Cu;
        // 0x2d8410: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D840Cu, 0x2D8414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D8414u;
label_2d8414:
    // 0x2d8414: 0x8e250048  lw          $a1, 0x48($s1)
    ctx->pc = 0x2d8414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_2d8418:
    // 0x2d8418: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x2d8418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_2d841c:
    // 0x2d841c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x2d841cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_2d8420:
    // 0x2d8420: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x2d8420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_2d8424:
    // 0x2d8424: 0x60f809  jalr        $v1
label_2d8428:
    if (ctx->pc == 0x2D8428u) {
        ctx->pc = 0x2D8428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8424u;
        // 0x2d8428: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D842Cu;
        goto label_2d842c;
    }
    ctx->pc = 0x2D8424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2D842Cu);
        ctx->pc = 0x2D8428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8424u;
        // 0x2d8428: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8424u, 0x2D842Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D842Cu;
label_2d842c:
    // 0x2d842c: 0x8e260048  lw          $a2, 0x48($s1)
    ctx->pc = 0x2d842cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_2d8430:
    // 0x2d8430: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_2d8434:
    if (ctx->pc == 0x2D8434u) {
        ctx->pc = 0x2D8434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8430u;
        // 0x2d8434: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8438u;
        goto label_2d8438;
    }
    ctx->pc = 0x2D8430u;
    {
        const bool branch_taken_0x2d8430 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8430u;
        // 0x2d8434: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8430) {
            ctx->pc = 0x2D844Cu;
            goto label_2d844c;
        }
    }
    ctx->pc = 0x2D8438u;
label_2d8438:
    // 0x2d8438: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x2d8438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_2d843c:
    // 0x2d843c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2d843cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2d8440:
    // 0x2d8440: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2d8440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2d8444:
    // 0x2d8444: 0x60f809  jalr        $v1
label_2d8448:
    if (ctx->pc == 0x2D8448u) {
        ctx->pc = 0x2D8448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8444u;
        // 0x2d8448: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D844Cu;
        goto label_2d844c;
    }
    ctx->pc = 0x2D8444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2D844Cu);
        ctx->pc = 0x2D8448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8444u;
        // 0x2d8448: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8444u, 0x2D844Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D844Cu;
label_2d844c:
    // 0x2d844c: 0xc0b6094  jal         func_2D8250
label_2d8450:
    if (ctx->pc == 0x2D8450u) {
        ctx->pc = 0x2D8450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D844Cu;
        // 0x2d8450: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8454u;
        goto label_2d8454;
    }
    ctx->pc = 0x2D844Cu;
    SET_GPR_U32(ctx, 31, 0x2D8454u);
    ctx->pc = 0x2D8450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D844Cu;
    // 0x2d8450: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8250u, 0x2D844Cu, 0x2D8454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8454u;
label_2d8454:
    // 0x2d8454: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x2d8454u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_2d8458:
    // 0x2d8458: 0x6600006  bltz        $s3, . + 4 + (0x6 << 2)
label_2d845c:
    if (ctx->pc == 0x2D845Cu) {
        ctx->pc = 0x2D845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8458u;
        // 0x2d845c: 0x26b5fffc  addiu       $s5, $s5, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8460u;
        goto label_2d8460;
    }
    ctx->pc = 0x2D8458u;
    {
        const bool branch_taken_0x2d8458 = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x2D845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8458u;
        // 0x2d845c: 0x26b5fffc  addiu       $s5, $s5, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8458) {
            ctx->pc = 0x2D8474u;
            goto label_2d8474;
        }
    }
    ctx->pc = 0x2D8460u;
label_2d8460:
    // 0x2d8460: 0x8ec31638  lw          $v1, 0x1638($s6)
    ctx->pc = 0x2d8460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 5688)));
label_2d8464:
    // 0x2d8464: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2d8464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d8468:
    // 0x2d8468: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x2d8468u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2d846c:
    // 0x2d846c: 0x1440ff9e  bnez        $v0, . + 4 + (-0x62 << 2)
label_2d8470:
    if (ctx->pc == 0x2D8470u) {
        ctx->pc = 0x2D8470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D846Cu;
        // 0x2d8470: 0x8ed01638  lw          $s0, 0x1638($s6) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 5688)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8474u;
        goto label_2d8474;
    }
    ctx->pc = 0x2D846Cu;
    {
        const bool branch_taken_0x2d846c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D846Cu;
        // 0x2d8470: 0x8ed01638  lw          $s0, 0x1638($s6) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 5688)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d846c) {
            ctx->pc = 0x2D82E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d82e8;
        }
    }
    ctx->pc = 0x2D8474u;
label_2d8474:
    // 0x2d8474: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2d8474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2d8478:
    // 0x2d8478: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2d8478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2d847c:
    // 0x2d847c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2d847cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2d8480:
    // 0x2d8480: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2d8480u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2d8484:
    // 0x2d8484: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2d8484u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2d8488:
    // 0x2d8488: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2d8488u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d848c:
    // 0x2d848c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2d848cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d8490:
    // 0x2d8490: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2d8490u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d8494:
    // 0x2d8494: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2d8494u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2d8498:
    // 0x2d8498: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d8498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2d849c:
    // 0x2d849c: 0x3e00008  jr          $ra
label_2d84a0:
    if (ctx->pc == 0x2D84A0u) {
        ctx->pc = 0x2D84A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D849Cu;
        // 0x2d84a0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D84A4u;
        goto label_2d84a4;
    }
    ctx->pc = 0x2D849Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D84A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D849Cu;
        // 0x2d84a0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D849Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D84A4u;
label_2d84a4:
    // 0x2d84a4: 0x0  nop
    ctx->pc = 0x2d84a4u;
    // NOP
}
