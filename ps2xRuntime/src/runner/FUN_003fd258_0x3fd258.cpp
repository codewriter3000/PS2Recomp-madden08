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

// Function: FUN_003fd258
// Address: 0x3fd258 - 0x3fd4f8
void FUN_003fd258_0x3fd258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fd258_0x3fd258");
#endif

    switch (ctx->pc) {
        case 0x3fd258u: goto label_3fd258;
        case 0x3fd25cu: goto label_3fd25c;
        case 0x3fd260u: goto label_3fd260;
        case 0x3fd264u: goto label_3fd264;
        case 0x3fd268u: goto label_3fd268;
        case 0x3fd26cu: goto label_3fd26c;
        case 0x3fd270u: goto label_3fd270;
        case 0x3fd274u: goto label_3fd274;
        case 0x3fd278u: goto label_3fd278;
        case 0x3fd27cu: goto label_3fd27c;
        case 0x3fd280u: goto label_3fd280;
        case 0x3fd284u: goto label_3fd284;
        case 0x3fd288u: goto label_3fd288;
        case 0x3fd28cu: goto label_3fd28c;
        case 0x3fd290u: goto label_3fd290;
        case 0x3fd294u: goto label_3fd294;
        case 0x3fd298u: goto label_3fd298;
        case 0x3fd29cu: goto label_3fd29c;
        case 0x3fd2a0u: goto label_3fd2a0;
        case 0x3fd2a4u: goto label_3fd2a4;
        case 0x3fd2a8u: goto label_3fd2a8;
        case 0x3fd2acu: goto label_3fd2ac;
        case 0x3fd2b0u: goto label_3fd2b0;
        case 0x3fd2b4u: goto label_3fd2b4;
        case 0x3fd2b8u: goto label_3fd2b8;
        case 0x3fd2bcu: goto label_3fd2bc;
        case 0x3fd2c0u: goto label_3fd2c0;
        case 0x3fd2c4u: goto label_3fd2c4;
        case 0x3fd2c8u: goto label_3fd2c8;
        case 0x3fd2ccu: goto label_3fd2cc;
        case 0x3fd2d0u: goto label_3fd2d0;
        case 0x3fd2d4u: goto label_3fd2d4;
        case 0x3fd2d8u: goto label_3fd2d8;
        case 0x3fd2dcu: goto label_3fd2dc;
        case 0x3fd2e0u: goto label_3fd2e0;
        case 0x3fd2e4u: goto label_3fd2e4;
        case 0x3fd2e8u: goto label_3fd2e8;
        case 0x3fd2ecu: goto label_3fd2ec;
        case 0x3fd2f0u: goto label_3fd2f0;
        case 0x3fd2f4u: goto label_3fd2f4;
        case 0x3fd2f8u: goto label_3fd2f8;
        case 0x3fd2fcu: goto label_3fd2fc;
        case 0x3fd300u: goto label_3fd300;
        case 0x3fd304u: goto label_3fd304;
        case 0x3fd308u: goto label_3fd308;
        case 0x3fd30cu: goto label_3fd30c;
        case 0x3fd310u: goto label_3fd310;
        case 0x3fd314u: goto label_3fd314;
        case 0x3fd318u: goto label_3fd318;
        case 0x3fd31cu: goto label_3fd31c;
        case 0x3fd320u: goto label_3fd320;
        case 0x3fd324u: goto label_3fd324;
        case 0x3fd328u: goto label_3fd328;
        case 0x3fd32cu: goto label_3fd32c;
        case 0x3fd330u: goto label_3fd330;
        case 0x3fd334u: goto label_3fd334;
        case 0x3fd338u: goto label_3fd338;
        case 0x3fd33cu: goto label_3fd33c;
        case 0x3fd340u: goto label_3fd340;
        case 0x3fd344u: goto label_3fd344;
        case 0x3fd348u: goto label_3fd348;
        case 0x3fd34cu: goto label_3fd34c;
        case 0x3fd350u: goto label_3fd350;
        case 0x3fd354u: goto label_3fd354;
        case 0x3fd358u: goto label_3fd358;
        case 0x3fd35cu: goto label_3fd35c;
        case 0x3fd360u: goto label_3fd360;
        case 0x3fd364u: goto label_3fd364;
        case 0x3fd368u: goto label_3fd368;
        case 0x3fd36cu: goto label_3fd36c;
        case 0x3fd370u: goto label_3fd370;
        case 0x3fd374u: goto label_3fd374;
        case 0x3fd378u: goto label_3fd378;
        case 0x3fd37cu: goto label_3fd37c;
        case 0x3fd380u: goto label_3fd380;
        case 0x3fd384u: goto label_3fd384;
        case 0x3fd388u: goto label_3fd388;
        case 0x3fd38cu: goto label_3fd38c;
        case 0x3fd390u: goto label_3fd390;
        case 0x3fd394u: goto label_3fd394;
        case 0x3fd398u: goto label_3fd398;
        case 0x3fd39cu: goto label_3fd39c;
        case 0x3fd3a0u: goto label_3fd3a0;
        case 0x3fd3a4u: goto label_3fd3a4;
        case 0x3fd3a8u: goto label_3fd3a8;
        case 0x3fd3acu: goto label_3fd3ac;
        case 0x3fd3b0u: goto label_3fd3b0;
        case 0x3fd3b4u: goto label_3fd3b4;
        case 0x3fd3b8u: goto label_3fd3b8;
        case 0x3fd3bcu: goto label_3fd3bc;
        case 0x3fd3c0u: goto label_3fd3c0;
        case 0x3fd3c4u: goto label_3fd3c4;
        case 0x3fd3c8u: goto label_3fd3c8;
        case 0x3fd3ccu: goto label_3fd3cc;
        case 0x3fd3d0u: goto label_3fd3d0;
        case 0x3fd3d4u: goto label_3fd3d4;
        case 0x3fd3d8u: goto label_3fd3d8;
        case 0x3fd3dcu: goto label_3fd3dc;
        case 0x3fd3e0u: goto label_3fd3e0;
        case 0x3fd3e4u: goto label_3fd3e4;
        case 0x3fd3e8u: goto label_3fd3e8;
        case 0x3fd3ecu: goto label_3fd3ec;
        case 0x3fd3f0u: goto label_3fd3f0;
        case 0x3fd3f4u: goto label_3fd3f4;
        case 0x3fd3f8u: goto label_3fd3f8;
        case 0x3fd3fcu: goto label_3fd3fc;
        case 0x3fd400u: goto label_3fd400;
        case 0x3fd404u: goto label_3fd404;
        case 0x3fd408u: goto label_3fd408;
        case 0x3fd40cu: goto label_3fd40c;
        case 0x3fd410u: goto label_3fd410;
        case 0x3fd414u: goto label_3fd414;
        case 0x3fd418u: goto label_3fd418;
        case 0x3fd41cu: goto label_3fd41c;
        case 0x3fd420u: goto label_3fd420;
        case 0x3fd424u: goto label_3fd424;
        case 0x3fd428u: goto label_3fd428;
        case 0x3fd42cu: goto label_3fd42c;
        case 0x3fd430u: goto label_3fd430;
        case 0x3fd434u: goto label_3fd434;
        case 0x3fd438u: goto label_3fd438;
        case 0x3fd43cu: goto label_3fd43c;
        case 0x3fd440u: goto label_3fd440;
        case 0x3fd444u: goto label_3fd444;
        case 0x3fd448u: goto label_3fd448;
        case 0x3fd44cu: goto label_3fd44c;
        case 0x3fd450u: goto label_3fd450;
        case 0x3fd454u: goto label_3fd454;
        case 0x3fd458u: goto label_3fd458;
        case 0x3fd45cu: goto label_3fd45c;
        case 0x3fd460u: goto label_3fd460;
        case 0x3fd464u: goto label_3fd464;
        case 0x3fd468u: goto label_3fd468;
        case 0x3fd46cu: goto label_3fd46c;
        case 0x3fd470u: goto label_3fd470;
        case 0x3fd474u: goto label_3fd474;
        case 0x3fd478u: goto label_3fd478;
        case 0x3fd47cu: goto label_3fd47c;
        case 0x3fd480u: goto label_3fd480;
        case 0x3fd484u: goto label_3fd484;
        case 0x3fd488u: goto label_3fd488;
        case 0x3fd48cu: goto label_3fd48c;
        case 0x3fd490u: goto label_3fd490;
        case 0x3fd494u: goto label_3fd494;
        case 0x3fd498u: goto label_3fd498;
        case 0x3fd49cu: goto label_3fd49c;
        case 0x3fd4a0u: goto label_3fd4a0;
        case 0x3fd4a4u: goto label_3fd4a4;
        case 0x3fd4a8u: goto label_3fd4a8;
        case 0x3fd4acu: goto label_3fd4ac;
        case 0x3fd4b0u: goto label_3fd4b0;
        case 0x3fd4b4u: goto label_3fd4b4;
        case 0x3fd4b8u: goto label_3fd4b8;
        case 0x3fd4bcu: goto label_3fd4bc;
        case 0x3fd4c0u: goto label_3fd4c0;
        case 0x3fd4c4u: goto label_3fd4c4;
        case 0x3fd4c8u: goto label_3fd4c8;
        case 0x3fd4ccu: goto label_3fd4cc;
        case 0x3fd4d0u: goto label_3fd4d0;
        case 0x3fd4d4u: goto label_3fd4d4;
        case 0x3fd4d8u: goto label_3fd4d8;
        case 0x3fd4dcu: goto label_3fd4dc;
        case 0x3fd4e0u: goto label_3fd4e0;
        case 0x3fd4e4u: goto label_3fd4e4;
        case 0x3fd4e8u: goto label_3fd4e8;
        case 0x3fd4ecu: goto label_3fd4ec;
        case 0x3fd4f0u: goto label_3fd4f0;
        case 0x3fd4f4u: goto label_3fd4f4;
        default: break;
    }

    ctx->pc = 0x3fd258u;

label_3fd258:
    // 0x3fd258: 0x27bdfdd0  addiu       $sp, $sp, -0x230
    ctx->pc = 0x3fd258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966736));
label_3fd25c:
    // 0x3fd25c: 0x7fb10210  sq          $s1, 0x210($sp)
    ctx->pc = 0x3fd25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 17));
label_3fd260:
    // 0x3fd260: 0x7fb601c0  sq          $s6, 0x1C0($sp)
    ctx->pc = 0x3fd260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 22));
label_3fd264:
    // 0x3fd264: 0x7fb00220  sq          $s0, 0x220($sp)
    ctx->pc = 0x3fd264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 16));
label_3fd268:
    // 0x3fd268: 0x7fb20200  sq          $s2, 0x200($sp)
    ctx->pc = 0x3fd268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 18));
label_3fd26c:
    // 0x3fd26c: 0x7fb301f0  sq          $s3, 0x1F0($sp)
    ctx->pc = 0x3fd26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 19));
label_3fd270:
    // 0x3fd270: 0x7fb401e0  sq          $s4, 0x1E0($sp)
    ctx->pc = 0x3fd270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 20));
label_3fd274:
    // 0x3fd274: 0x7fb501d0  sq          $s5, 0x1D0($sp)
    ctx->pc = 0x3fd274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 21));
label_3fd278:
    // 0x3fd278: 0xffbf01b0  sd          $ra, 0x1B0($sp)
    ctx->pc = 0x3fd278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 432), GPR_U64(ctx, 31));
label_3fd27c:
    // 0x3fd27c: 0xc0ff1d2  jal         func_3FC748
label_3fd280:
    if (ctx->pc == 0x3FD280u) {
        ctx->pc = 0x3FD280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD27Cu;
        // 0x3fd280: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD284u;
        goto label_3fd284;
    }
    ctx->pc = 0x3FD27Cu;
    SET_GPR_U32(ctx, 31, 0x3FD284u);
    ctx->pc = 0x3FD280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD27Cu;
    // 0x3fd280: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC748u, 0x3FD27Cu, 0x3FD284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD284u;
label_3fd284:
    // 0x3fd284: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3fd284u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3fd288:
    // 0x3fd288: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3fd288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3fd28c:
    // 0x3fd28c: 0x12c20090  beq         $s6, $v0, . + 4 + (0x90 << 2)
label_3fd290:
    if (ctx->pc == 0x3FD290u) {
        ctx->pc = 0x3FD290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD28Cu;
        // 0x3fd290: 0x34038000  ori         $v1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD294u;
        goto label_3fd294;
    }
    ctx->pc = 0x3FD28Cu;
    {
        const bool branch_taken_0x3fd28c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FD290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD28Cu;
        // 0x3fd290: 0x34038000  ori         $v1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd28c) {
            ctx->pc = 0x3FD4D0u;
            goto label_3fd4d0;
        }
    }
    ctx->pc = 0x3FD294u;
label_3fd294:
    // 0x3fd294: 0x2238021  addu        $s0, $s1, $v1
    ctx->pc = 0x3fd294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_3fd298:
    // 0x3fd298: 0x8e024e60  lw          $v0, 0x4E60($s0)
    ctx->pc = 0x3fd298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20064)));
label_3fd29c:
    // 0x3fd29c: 0x8e044e5c  lw          $a0, 0x4E5C($s0)
    ctx->pc = 0x3fd29cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20060)));
label_3fd2a0:
    // 0x3fd2a0: 0x8e054e58  lw          $a1, 0x4E58($s0)
    ctx->pc = 0x3fd2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20056)));
label_3fd2a4:
    // 0x3fd2a4: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x3fd2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3fd2a8:
    // 0x3fd2a8: 0xa2182a  slt         $v1, $a1, $v0
    ctx->pc = 0x3fd2a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3fd2ac:
    // 0x3fd2ac: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x3fd2acu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_3fd2b0:
    // 0x3fd2b0: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
label_3fd2b4:
    if (ctx->pc == 0x3FD2B4u) {
        ctx->pc = 0x3FD2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD2B0u;
        // 0x3fd2b4: 0x3406ccac  ori         $a2, $zero, 0xCCAC (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52396);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD2B8u;
        goto label_3fd2b8;
    }
    ctx->pc = 0x3FD2B0u;
    {
        const bool branch_taken_0x3fd2b0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3FD2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD2B0u;
        // 0x3fd2b4: 0x3406ccac  ori         $a2, $zero, 0xCCAC (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52396);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd2b0) {
            ctx->pc = 0x3FD2D0u;
            goto label_3fd2d0;
        }
    }
    ctx->pc = 0x3FD2B8u;
label_3fd2b8:
    // 0x3fd2b8: 0x8e024e50  lw          $v0, 0x4E50($s0)
    ctx->pc = 0x3fd2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20048)));
label_3fd2bc:
    // 0x3fd2bc: 0x8e074e54  lw          $a3, 0x4E54($s0)
    ctx->pc = 0x3fd2bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20052)));
label_3fd2c0:
    // 0x3fd2c0: 0x2263021  addu        $a2, $s1, $a2
    ctx->pc = 0x3fd2c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_3fd2c4:
    // 0x3fd2c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3fd2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3fd2c8:
    // 0x3fd2c8: 0x40f809  jalr        $v0
label_3fd2cc:
    if (ctx->pc == 0x3FD2CCu) {
        ctx->pc = 0x3FD2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD2C8u;
        // 0x3fd2cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD2D0u;
        goto label_3fd2d0;
    }
    ctx->pc = 0x3FD2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3FD2D0u);
        ctx->pc = 0x3FD2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD2C8u;
        // 0x3fd2cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FD2C8u, 0x3FD2D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3FD2D0u;
label_3fd2d0:
    // 0x3fd2d0: 0x8e034e60  lw          $v1, 0x4E60($s0)
    ctx->pc = 0x3fd2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20064)));
label_3fd2d4:
    // 0x3fd2d4: 0x8e024e5c  lw          $v0, 0x4E5C($s0)
    ctx->pc = 0x3fd2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20060)));
label_3fd2d8:
    // 0x3fd2d8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3fd2d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_3fd2dc:
    // 0x3fd2dc: 0x1440007c  bnez        $v0, . + 4 + (0x7C << 2)
label_3fd2e0:
    if (ctx->pc == 0x3FD2E0u) {
        ctx->pc = 0x3FD2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD2DCu;
        // 0x3fd2e0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD2E4u;
        goto label_3fd2e4;
    }
    ctx->pc = 0x3FD2DCu;
    {
        const bool branch_taken_0x3fd2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FD2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD2DCu;
        // 0x3fd2e0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd2dc) {
            ctx->pc = 0x3FD4D0u;
            goto label_3fd4d0;
        }
    }
    ctx->pc = 0x3FD2E4u;
label_3fd2e4:
    // 0x3fd2e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3fd2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3fd2e8:
    // 0x3fd2e8: 0x16c20079  bne         $s6, $v0, . + 4 + (0x79 << 2)
label_3fd2ec:
    if (ctx->pc == 0x3FD2ECu) {
        ctx->pc = 0x3FD2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD2E8u;
        // 0x3fd2ec: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD2F0u;
        goto label_3fd2f0;
    }
    ctx->pc = 0x3FD2E8u;
    {
        const bool branch_taken_0x3fd2e8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FD2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD2E8u;
        // 0x3fd2ec: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd2e8) {
            ctx->pc = 0x3FD4D0u;
            goto label_3fd4d0;
        }
    }
    ctx->pc = 0x3FD2F0u;
label_3fd2f0:
    // 0x3fd2f0: 0x262401ac  addiu       $a0, $s1, 0x1AC
    ctx->pc = 0x3fd2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 428));
label_3fd2f4:
    // 0x3fd2f4: 0xc1eb932  jal         func_7AE4C8
label_3fd2f8:
    if (ctx->pc == 0x3FD2F8u) {
        ctx->pc = 0x3FD2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD2F4u;
        // 0x3fd2f8: 0x262501cc  addiu       $a1, $s1, 0x1CC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 460));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD2FCu;
        goto label_3fd2fc;
    }
    ctx->pc = 0x3FD2F4u;
    SET_GPR_U32(ctx, 31, 0x3FD2FCu);
    ctx->pc = 0x3FD2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD2F4u;
    // 0x3fd2f8: 0x262501cc  addiu       $a1, $s1, 0x1CC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 460));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3FD2F4u, 0x3FD2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD2FCu;
label_3fd2fc:
    // 0x3fd2fc: 0x14400074  bnez        $v0, . + 4 + (0x74 << 2)
label_3fd300:
    if (ctx->pc == 0x3FD300u) {
        ctx->pc = 0x3FD300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD2FCu;
        // 0x3fd300: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD304u;
        goto label_3fd304;
    }
    ctx->pc = 0x3FD2FCu;
    {
        const bool branch_taken_0x3fd2fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FD300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD2FCu;
        // 0x3fd300: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd2fc) {
            ctx->pc = 0x3FD4D0u;
            goto label_3fd4d0;
        }
    }
    ctx->pc = 0x3FD304u;
label_3fd304:
    // 0x3fd304: 0x27a501a0  addiu       $a1, $sp, 0x1A0
    ctx->pc = 0x3fd304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
label_3fd308:
    // 0x3fd308: 0xc0ff1b0  jal         func_3FC6C0
label_3fd30c:
    if (ctx->pc == 0x3FD30Cu) {
        ctx->pc = 0x3FD30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD308u;
        // 0x3fd30c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD310u;
        goto label_3fd310;
    }
    ctx->pc = 0x3FD308u;
    SET_GPR_U32(ctx, 31, 0x3FD310u);
    ctx->pc = 0x3FD30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD308u;
    // 0x3fd30c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC6C0u, 0x3FD308u, 0x3FD310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD310u;
label_3fd310:
    // 0x3fd310: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fd310u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3fd314:
    // 0x3fd314: 0x8fa401a0  lw          $a0, 0x1A0($sp)
    ctx->pc = 0x3fd314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_3fd318:
    // 0x3fd318: 0xc100a24  jal         func_402890
label_3fd31c:
    if (ctx->pc == 0x3FD31Cu) {
        ctx->pc = 0x3FD31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD318u;
        // 0x3fd31c: 0x24a527e8  addiu       $a1, $a1, 0x27E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD320u;
        goto label_3fd320;
    }
    ctx->pc = 0x3FD318u;
    SET_GPR_U32(ctx, 31, 0x3FD320u);
    ctx->pc = 0x3FD31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD318u;
    // 0x3fd31c: 0x24a527e8  addiu       $a1, $a1, 0x27E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FD318u, 0x3FD320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD320u;
label_3fd320:
    // 0x3fd320: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
label_3fd324:
    if (ctx->pc == 0x3FD324u) {
        ctx->pc = 0x3FD324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD320u;
        // 0x3fd324: 0xafa201a0  sw          $v0, 0x1A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD328u;
        goto label_3fd328;
    }
    ctx->pc = 0x3FD320u;
    {
        const bool branch_taken_0x3fd320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD320u;
        // 0x3fd324: 0xafa201a0  sw          $v0, 0x1A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd320) {
            ctx->pc = 0x3FD4CCu;
            goto label_3fd4cc;
        }
    }
    ctx->pc = 0x3FD328u;
label_3fd328:
    // 0x3fd328: 0x8e26022c  lw          $a2, 0x22C($s1)
    ctx->pc = 0x3fd328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 556)));
label_3fd32c:
    // 0x3fd32c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3fd32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3fd330:
    // 0x3fd330: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fd330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3fd334:
    // 0x3fd334: 0xc0ff236  jal         func_3FC8D8
label_3fd338:
    if (ctx->pc == 0x3FD338u) {
        ctx->pc = 0x3FD338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD334u;
        // 0x3fd338: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD33Cu;
        goto label_3fd33c;
    }
    ctx->pc = 0x3FD334u;
    SET_GPR_U32(ctx, 31, 0x3FD33Cu);
    ctx->pc = 0x3FD338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD334u;
    // 0x3fd338: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC8D8u, 0x3FD334u, 0x3FD33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD33Cu;
label_3fd33c:
    // 0x3fd33c: 0x8e22022c  lw          $v0, 0x22C($s1)
    ctx->pc = 0x3fd33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 556)));
label_3fd340:
    // 0x3fd340: 0x58400026  blezl       $v0, . + 4 + (0x26 << 2)
label_3fd344:
    if (ctx->pc == 0x3FD344u) {
        ctx->pc = 0x3FD344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD340u;
        // 0x3fd344: 0x8e220230  lw          $v0, 0x230($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 560)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD348u;
        goto label_3fd348;
    }
    ctx->pc = 0x3FD340u;
    {
        const bool branch_taken_0x3fd340 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3fd340) {
            ctx->pc = 0x3FD344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FD340u;
            // 0x3fd344: 0x8e220230  lw          $v0, 0x230($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 560)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FD3DCu;
            goto label_3fd3dc;
        }
    }
    ctx->pc = 0x3FD348u;
label_3fd348:
    // 0x3fd348: 0x2635038c  addiu       $s5, $s1, 0x38C
    ctx->pc = 0x3fd348u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 908));
label_3fd34c:
    // 0x3fd34c: 0x2634033c  addiu       $s4, $s1, 0x33C
    ctx->pc = 0x3fd34cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 828));
label_3fd350:
    // 0x3fd350: 0x2633037c  addiu       $s3, $s1, 0x37C
    ctx->pc = 0x3fd350u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 892));
label_3fd354:
    // 0x3fd354: 0x2630023c  addiu       $s0, $s1, 0x23C
    ctx->pc = 0x3fd354u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 572));
label_3fd358:
    // 0x3fd358: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fd358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3fd35c:
    // 0x3fd35c: 0xc1eb932  jal         func_7AE4C8
label_3fd360:
    if (ctx->pc == 0x3FD360u) {
        ctx->pc = 0x3FD360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD35Cu;
        // 0x3fd360: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD364u;
        goto label_3fd364;
    }
    ctx->pc = 0x3FD35Cu;
    SET_GPR_U32(ctx, 31, 0x3FD364u);
    ctx->pc = 0x3FD360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD35Cu;
    // 0x3fd360: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3FD35Cu, 0x3FD364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD364u;
label_3fd364:
    // 0x3fd364: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_3fd368:
    if (ctx->pc == 0x3FD368u) {
        ctx->pc = 0x3FD368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD364u;
        // 0x3fd368: 0x8e22022c  lw          $v0, 0x22C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 556)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD36Cu;
        goto label_3fd36c;
    }
    ctx->pc = 0x3FD364u;
    {
        const bool branch_taken_0x3fd364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fd364) {
            ctx->pc = 0x3FD368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FD364u;
            // 0x3fd368: 0x8e22022c  lw          $v0, 0x22C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 556)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FD3BCu;
            goto label_3fd3bc;
        }
    }
    ctx->pc = 0x3FD36Cu;
label_3fd36c:
    // 0x3fd36c: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x3fd36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_3fd370:
    // 0x3fd370: 0xc1eb932  jal         func_7AE4C8
label_3fd374:
    if (ctx->pc == 0x3FD374u) {
        ctx->pc = 0x3FD374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD370u;
        // 0x3fd374: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD378u;
        goto label_3fd378;
    }
    ctx->pc = 0x3FD370u;
    SET_GPR_U32(ctx, 31, 0x3FD378u);
    ctx->pc = 0x3FD374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD370u;
    // 0x3fd374: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3FD370u, 0x3FD378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD378u;
label_3fd378:
    // 0x3fd378: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_3fd37c:
    if (ctx->pc == 0x3FD37Cu) {
        ctx->pc = 0x3FD37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD378u;
        // 0x3fd37c: 0x8e22022c  lw          $v0, 0x22C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 556)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD380u;
        goto label_3fd380;
    }
    ctx->pc = 0x3FD378u;
    {
        const bool branch_taken_0x3fd378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fd378) {
            ctx->pc = 0x3FD37Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FD378u;
            // 0x3fd37c: 0x8e22022c  lw          $v0, 0x22C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 556)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FD3BCu;
            goto label_3fd3bc;
        }
    }
    ctx->pc = 0x3FD380u;
label_3fd380:
    // 0x3fd380: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x3fd380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_3fd384:
    // 0x3fd384: 0xc1eb932  jal         func_7AE4C8
label_3fd388:
    if (ctx->pc == 0x3FD388u) {
        ctx->pc = 0x3FD388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD384u;
        // 0x3fd388: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD38Cu;
        goto label_3fd38c;
    }
    ctx->pc = 0x3FD384u;
    SET_GPR_U32(ctx, 31, 0x3FD38Cu);
    ctx->pc = 0x3FD388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD384u;
    // 0x3fd388: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3FD384u, 0x3FD38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD38Cu;
label_3fd38c:
    // 0x3fd38c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_3fd390:
    if (ctx->pc == 0x3FD390u) {
        ctx->pc = 0x3FD390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD38Cu;
        // 0x3fd390: 0x8e22022c  lw          $v0, 0x22C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 556)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD394u;
        goto label_3fd394;
    }
    ctx->pc = 0x3FD38Cu;
    {
        const bool branch_taken_0x3fd38c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fd38c) {
            ctx->pc = 0x3FD390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FD38Cu;
            // 0x3fd390: 0x8e22022c  lw          $v0, 0x22C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 556)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FD3BCu;
            goto label_3fd3bc;
        }
    }
    ctx->pc = 0x3FD394u;
label_3fd394:
    // 0x3fd394: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x3fd394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
label_3fd398:
    // 0x3fd398: 0xc0f805c  jal         func_3E0170
label_3fd39c:
    if (ctx->pc == 0x3FD39Cu) {
        ctx->pc = 0x3FD39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD398u;
        // 0x3fd39c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD3A0u;
        goto label_3fd3a0;
    }
    ctx->pc = 0x3FD398u;
    SET_GPR_U32(ctx, 31, 0x3FD3A0u);
    ctx->pc = 0x3FD39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD398u;
    // 0x3fd39c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FD398u, 0x3FD3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD3A0u;
label_3fd3a0:
    // 0x3fd3a0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3fd3a4:
    if (ctx->pc == 0x3FD3A4u) {
        ctx->pc = 0x3FD3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD3A0u;
        // 0x3fd3a4: 0x8e22022c  lw          $v0, 0x22C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 556)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD3A8u;
        goto label_3fd3a8;
    }
    ctx->pc = 0x3FD3A0u;
    {
        const bool branch_taken_0x3fd3a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fd3a0) {
            ctx->pc = 0x3FD3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FD3A0u;
            // 0x3fd3a4: 0x8e22022c  lw          $v0, 0x22C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 556)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FD3BCu;
            goto label_3fd3bc;
        }
    }
    ctx->pc = 0x3FD3A8u;
label_3fd3a8:
    // 0x3fd3a8: 0x8fa30184  lw          $v1, 0x184($sp)
    ctx->pc = 0x3fd3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_3fd3ac:
    // 0x3fd3ac: 0x8e020184  lw          $v0, 0x184($s0)
    ctx->pc = 0x3fd3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_3fd3b0:
    // 0x3fd3b0: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
label_3fd3b4:
    if (ctx->pc == 0x3FD3B4u) {
        ctx->pc = 0x3FD3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD3B0u;
        // 0x3fd3b4: 0xafb20190  sw          $s2, 0x190($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD3B8u;
        goto label_3fd3b8;
    }
    ctx->pc = 0x3FD3B0u;
    {
        const bool branch_taken_0x3fd3b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3fd3b0) {
            ctx->pc = 0x3FD3B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FD3B0u;
            // 0x3fd3b4: 0xafb20190  sw          $s2, 0x190($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FD3D8u;
            goto label_3fd3d8;
        }
    }
    ctx->pc = 0x3FD3B8u;
label_3fd3b8:
    // 0x3fd3b8: 0x8e22022c  lw          $v0, 0x22C($s1)
    ctx->pc = 0x3fd3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 556)));
label_3fd3bc:
    // 0x3fd3bc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3fd3bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3fd3c0:
    // 0x3fd3c0: 0x26b50194  addiu       $s5, $s5, 0x194
    ctx->pc = 0x3fd3c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 404));
label_3fd3c4:
    // 0x3fd3c4: 0x26940194  addiu       $s4, $s4, 0x194
    ctx->pc = 0x3fd3c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 404));
label_3fd3c8:
    // 0x3fd3c8: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x3fd3c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3fd3cc:
    // 0x3fd3cc: 0x26730194  addiu       $s3, $s3, 0x194
    ctx->pc = 0x3fd3ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 404));
label_3fd3d0:
    // 0x3fd3d0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
label_3fd3d4:
    if (ctx->pc == 0x3FD3D4u) {
        ctx->pc = 0x3FD3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD3D0u;
        // 0x3fd3d4: 0x26100194  addiu       $s0, $s0, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 404));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD3D8u;
        goto label_3fd3d8;
    }
    ctx->pc = 0x3FD3D0u;
    {
        const bool branch_taken_0x3fd3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FD3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD3D0u;
        // 0x3fd3d4: 0x26100194  addiu       $s0, $s0, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd3d0) {
            ctx->pc = 0x3FD358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fd358;
        }
    }
    ctx->pc = 0x3FD3D8u;
label_3fd3d8:
    // 0x3fd3d8: 0x8e220230  lw          $v0, 0x230($s1)
    ctx->pc = 0x3fd3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 560)));
label_3fd3dc:
    // 0x3fd3dc: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x3fd3dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3fd3e0:
    // 0x3fd3e0: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
label_3fd3e4:
    if (ctx->pc == 0x3FD3E4u) {
        ctx->pc = 0x3FD3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD3E0u;
        // 0x3fd3e4: 0x24020194  addiu       $v0, $zero, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD3E8u;
        goto label_3fd3e8;
    }
    ctx->pc = 0x3FD3E0u;
    {
        const bool branch_taken_0x3fd3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD3E0u;
        // 0x3fd3e4: 0x24020194  addiu       $v0, $zero, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd3e0) {
            ctx->pc = 0x3FD4CCu;
            goto label_3fd4cc;
        }
    }
    ctx->pc = 0x3FD3E8u;
label_3fd3e8:
    // 0x3fd3e8: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x3fd3e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3fd3ec:
    // 0x3fd3ec: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x3fd3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_3fd3f0:
    // 0x3fd3f0: 0x2442023c  addiu       $v0, $v0, 0x23C
    ctx->pc = 0x3fd3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 572));
label_3fd3f4:
    // 0x3fd3f4: 0x30430007  andi        $v1, $v0, 0x7
    ctx->pc = 0x3fd3f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_3fd3f8:
    // 0x3fd3f8: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
label_3fd3fc:
    if (ctx->pc == 0x3FD3FCu) {
        ctx->pc = 0x3FD3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD3F8u;
        // 0x3fd3fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD400u;
        goto label_3fd400;
    }
    ctx->pc = 0x3FD3F8u;
    {
        const bool branch_taken_0x3fd3f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD3F8u;
        // 0x3fd3fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd3f8) {
            ctx->pc = 0x3FD458u;
            goto label_3fd458;
        }
    }
    ctx->pc = 0x3FD400u;
label_3fd400:
    // 0x3fd400: 0x27a30180  addiu       $v1, $sp, 0x180
    ctx->pc = 0x3fd400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
label_3fd404:
    // 0x3fd404: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x3fd404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_3fd408:
    // 0x3fd408: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x3fd408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3fd40c:
    // 0x3fd40c: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x3fd40cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_3fd410:
    // 0x3fd410: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x3fd410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_3fd414:
    // 0x3fd414: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x3fd414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_3fd418:
    // 0x3fd418: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x3fd418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_3fd41c:
    // 0x3fd41c: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x3fd41cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_3fd420:
    // 0x3fd420: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x3fd420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_3fd424:
    // 0x3fd424: 0xb0450007  sdl         $a1, 0x7($v0)
    ctx->pc = 0x3fd424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3fd428:
    // 0x3fd428: 0xb4450000  sdr         $a1, 0x0($v0)
    ctx->pc = 0x3fd428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3fd42c:
    // 0x3fd42c: 0xb046000f  sdl         $a2, 0xF($v0)
    ctx->pc = 0x3fd42cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3fd430:
    // 0x3fd430: 0xb4460008  sdr         $a2, 0x8($v0)
    ctx->pc = 0x3fd430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3fd434:
    // 0x3fd434: 0xb0470017  sdl         $a3, 0x17($v0)
    ctx->pc = 0x3fd434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3fd438:
    // 0x3fd438: 0xb4470010  sdr         $a3, 0x10($v0)
    ctx->pc = 0x3fd438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3fd43c:
    // 0x3fd43c: 0xb048001f  sdl         $t0, 0x1F($v0)
    ctx->pc = 0x3fd43cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3fd440:
    // 0x3fd440: 0xb4480018  sdr         $t0, 0x18($v0)
    ctx->pc = 0x3fd440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3fd444:
    // 0x3fd444: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x3fd444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_3fd448:
    // 0x3fd448: 0x1483ffee  bne         $a0, $v1, . + 4 + (-0x12 << 2)
label_3fd44c:
    if (ctx->pc == 0x3FD44Cu) {
        ctx->pc = 0x3FD44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD448u;
        // 0x3fd44c: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD450u;
        goto label_3fd450;
    }
    ctx->pc = 0x3FD448u;
    {
        const bool branch_taken_0x3fd448 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x3FD44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD448u;
        // 0x3fd44c: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd448) {
            ctx->pc = 0x3FD404u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fd404;
        }
    }
    ctx->pc = 0x3FD450u;
label_3fd450:
    // 0x3fd450: 0x1000000d  b           . + 4 + (0xD << 2)
label_3fd454:
    if (ctx->pc == 0x3FD454u) {
        ctx->pc = 0x3FD458u;
        goto label_3fd458;
    }
    ctx->pc = 0x3FD450u;
    {
        const bool branch_taken_0x3fd450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fd450) {
            ctx->pc = 0x3FD488u;
            goto label_3fd488;
        }
    }
    ctx->pc = 0x3FD458u;
label_3fd458:
    // 0x3fd458: 0x27a30180  addiu       $v1, $sp, 0x180
    ctx->pc = 0x3fd458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
label_3fd45c:
    // 0x3fd45c: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x3fd45cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_3fd460:
    // 0x3fd460: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x3fd460u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_3fd464:
    // 0x3fd464: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x3fd464u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
label_3fd468:
    // 0x3fd468: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x3fd468u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
label_3fd46c:
    // 0x3fd46c: 0xfc450000  sd          $a1, 0x0($v0)
    ctx->pc = 0x3fd46cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
label_3fd470:
    // 0x3fd470: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x3fd470u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
label_3fd474:
    // 0x3fd474: 0xfc470010  sd          $a3, 0x10($v0)
    ctx->pc = 0x3fd474u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 7));
label_3fd478:
    // 0x3fd478: 0xfc480018  sd          $t0, 0x18($v0)
    ctx->pc = 0x3fd478u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 8));
label_3fd47c:
    // 0x3fd47c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x3fd47cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_3fd480:
    // 0x3fd480: 0x1483fff6  bne         $a0, $v1, . + 4 + (-0xA << 2)
label_3fd484:
    if (ctx->pc == 0x3FD484u) {
        ctx->pc = 0x3FD484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD480u;
        // 0x3fd484: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD488u;
        goto label_3fd488;
    }
    ctx->pc = 0x3FD480u;
    {
        const bool branch_taken_0x3fd480 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x3FD484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD480u;
        // 0x3fd484: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd480) {
            ctx->pc = 0x3FD45Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fd45c;
        }
    }
    ctx->pc = 0x3FD488u;
label_3fd488:
    // 0x3fd488: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x3fd488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_3fd48c:
    // 0x3fd48c: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x3fd48cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_3fd490:
    // 0x3fd490: 0x6885000f  ldl         $a1, 0xF($a0)
    ctx->pc = 0x3fd490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_3fd494:
    // 0x3fd494: 0x6c850008  ldr         $a1, 0x8($a0)
    ctx->pc = 0x3fd494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_3fd498:
    // 0x3fd498: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x3fd498u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_3fd49c:
    // 0x3fd49c: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x3fd49cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3fd4a0:
    // 0x3fd4a0: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x3fd4a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3fd4a4:
    // 0x3fd4a4: 0xb045000f  sdl         $a1, 0xF($v0)
    ctx->pc = 0x3fd4a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3fd4a8:
    // 0x3fd4a8: 0xb4450008  sdr         $a1, 0x8($v0)
    ctx->pc = 0x3fd4a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3fd4ac:
    // 0x3fd4ac: 0xac460010  sw          $a2, 0x10($v0)
    ctx->pc = 0x3fd4acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 6));
label_3fd4b0:
    // 0x3fd4b0: 0x8e22022c  lw          $v0, 0x22C($s1)
    ctx->pc = 0x3fd4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 556)));
label_3fd4b4:
    // 0x3fd4b4: 0x56420006  bnel        $s2, $v0, . + 4 + (0x6 << 2)
label_3fd4b8:
    if (ctx->pc == 0x3FD4B8u) {
        ctx->pc = 0x3FD4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD4B4u;
        // 0x3fd4b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD4BCu;
        goto label_3fd4bc;
    }
    ctx->pc = 0x3FD4B4u;
    {
        const bool branch_taken_0x3fd4b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fd4b4) {
            ctx->pc = 0x3FD4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FD4B4u;
            // 0x3fd4b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FD4D0u;
            goto label_3fd4d0;
        }
    }
    ctx->pc = 0x3FD4BCu;
label_3fd4bc:
    // 0x3fd4bc: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x3fd4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3fd4c0:
    // 0x3fd4c0: 0xae22022c  sw          $v0, 0x22C($s1)
    ctx->pc = 0x3fd4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 556), GPR_U32(ctx, 2));
label_3fd4c4:
    // 0x3fd4c4: 0x10000002  b           . + 4 + (0x2 << 2)
label_3fd4c8:
    if (ctx->pc == 0x3FD4C8u) {
        ctx->pc = 0x3FD4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD4C4u;
        // 0x3fd4c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD4CCu;
        goto label_3fd4cc;
    }
    ctx->pc = 0x3FD4C4u;
    {
        const bool branch_taken_0x3fd4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FD4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD4C4u;
        // 0x3fd4c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fd4c4) {
            ctx->pc = 0x3FD4D0u;
            goto label_3fd4d0;
        }
    }
    ctx->pc = 0x3FD4CCu;
label_3fd4cc:
    // 0x3fd4cc: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x3fd4ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3fd4d0:
    // 0x3fd4d0: 0x7bb00220  lq          $s0, 0x220($sp)
    ctx->pc = 0x3fd4d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_3fd4d4:
    // 0x3fd4d4: 0x7bb10210  lq          $s1, 0x210($sp)
    ctx->pc = 0x3fd4d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_3fd4d8:
    // 0x3fd4d8: 0x7bb20200  lq          $s2, 0x200($sp)
    ctx->pc = 0x3fd4d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_3fd4dc:
    // 0x3fd4dc: 0x7bb301f0  lq          $s3, 0x1F0($sp)
    ctx->pc = 0x3fd4dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_3fd4e0:
    // 0x3fd4e0: 0x7bb401e0  lq          $s4, 0x1E0($sp)
    ctx->pc = 0x3fd4e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_3fd4e4:
    // 0x3fd4e4: 0x7bb501d0  lq          $s5, 0x1D0($sp)
    ctx->pc = 0x3fd4e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_3fd4e8:
    // 0x3fd4e8: 0x7bb601c0  lq          $s6, 0x1C0($sp)
    ctx->pc = 0x3fd4e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_3fd4ec:
    // 0x3fd4ec: 0xdfbf01b0  ld          $ra, 0x1B0($sp)
    ctx->pc = 0x3fd4ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 432)));
label_3fd4f0:
    // 0x3fd4f0: 0x3e00008  jr          $ra
label_3fd4f4:
    if (ctx->pc == 0x3FD4F4u) {
        ctx->pc = 0x3FD4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD4F0u;
        // 0x3fd4f4: 0x27bd0230  addiu       $sp, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FD4F8u;
        goto label_fallthrough_0x3fd4f0;
    }
    ctx->pc = 0x3FD4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FD4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD4F0u;
        // 0x3fd4f4: 0x27bd0230  addiu       $sp, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FD4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3fd4f0:
    ctx->pc = 0x3FD4F8u;
}
