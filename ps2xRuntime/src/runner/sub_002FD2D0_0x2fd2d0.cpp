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

// Function: sub_002FD2D0
// Address: 0x2fd2d0 - 0x2fd4a0
void sub_002FD2D0_0x2fd2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FD2D0_0x2fd2d0");
#endif

    switch (ctx->pc) {
        case 0x2fd2d0u: goto label_2fd2d0;
        case 0x2fd2d4u: goto label_2fd2d4;
        case 0x2fd2d8u: goto label_2fd2d8;
        case 0x2fd2dcu: goto label_2fd2dc;
        case 0x2fd2e0u: goto label_2fd2e0;
        case 0x2fd2e4u: goto label_2fd2e4;
        case 0x2fd2e8u: goto label_2fd2e8;
        case 0x2fd2ecu: goto label_2fd2ec;
        case 0x2fd2f0u: goto label_2fd2f0;
        case 0x2fd2f4u: goto label_2fd2f4;
        case 0x2fd2f8u: goto label_2fd2f8;
        case 0x2fd2fcu: goto label_2fd2fc;
        case 0x2fd300u: goto label_2fd300;
        case 0x2fd304u: goto label_2fd304;
        case 0x2fd308u: goto label_2fd308;
        case 0x2fd30cu: goto label_2fd30c;
        case 0x2fd310u: goto label_2fd310;
        case 0x2fd314u: goto label_2fd314;
        case 0x2fd318u: goto label_2fd318;
        case 0x2fd31cu: goto label_2fd31c;
        case 0x2fd320u: goto label_2fd320;
        case 0x2fd324u: goto label_2fd324;
        case 0x2fd328u: goto label_2fd328;
        case 0x2fd32cu: goto label_2fd32c;
        case 0x2fd330u: goto label_2fd330;
        case 0x2fd334u: goto label_2fd334;
        case 0x2fd338u: goto label_2fd338;
        case 0x2fd33cu: goto label_2fd33c;
        case 0x2fd340u: goto label_2fd340;
        case 0x2fd344u: goto label_2fd344;
        case 0x2fd348u: goto label_2fd348;
        case 0x2fd34cu: goto label_2fd34c;
        case 0x2fd350u: goto label_2fd350;
        case 0x2fd354u: goto label_2fd354;
        case 0x2fd358u: goto label_2fd358;
        case 0x2fd35cu: goto label_2fd35c;
        case 0x2fd360u: goto label_2fd360;
        case 0x2fd364u: goto label_2fd364;
        case 0x2fd368u: goto label_2fd368;
        case 0x2fd36cu: goto label_2fd36c;
        case 0x2fd370u: goto label_2fd370;
        case 0x2fd374u: goto label_2fd374;
        case 0x2fd378u: goto label_2fd378;
        case 0x2fd37cu: goto label_2fd37c;
        case 0x2fd380u: goto label_2fd380;
        case 0x2fd384u: goto label_2fd384;
        case 0x2fd388u: goto label_2fd388;
        case 0x2fd38cu: goto label_2fd38c;
        case 0x2fd390u: goto label_2fd390;
        case 0x2fd394u: goto label_2fd394;
        case 0x2fd398u: goto label_2fd398;
        case 0x2fd39cu: goto label_2fd39c;
        case 0x2fd3a0u: goto label_2fd3a0;
        case 0x2fd3a4u: goto label_2fd3a4;
        case 0x2fd3a8u: goto label_2fd3a8;
        case 0x2fd3acu: goto label_2fd3ac;
        case 0x2fd3b0u: goto label_2fd3b0;
        case 0x2fd3b4u: goto label_2fd3b4;
        case 0x2fd3b8u: goto label_2fd3b8;
        case 0x2fd3bcu: goto label_2fd3bc;
        case 0x2fd3c0u: goto label_2fd3c0;
        case 0x2fd3c4u: goto label_2fd3c4;
        case 0x2fd3c8u: goto label_2fd3c8;
        case 0x2fd3ccu: goto label_2fd3cc;
        case 0x2fd3d0u: goto label_2fd3d0;
        case 0x2fd3d4u: goto label_2fd3d4;
        case 0x2fd3d8u: goto label_2fd3d8;
        case 0x2fd3dcu: goto label_2fd3dc;
        case 0x2fd3e0u: goto label_2fd3e0;
        case 0x2fd3e4u: goto label_2fd3e4;
        case 0x2fd3e8u: goto label_2fd3e8;
        case 0x2fd3ecu: goto label_2fd3ec;
        case 0x2fd3f0u: goto label_2fd3f0;
        case 0x2fd3f4u: goto label_2fd3f4;
        case 0x2fd3f8u: goto label_2fd3f8;
        case 0x2fd3fcu: goto label_2fd3fc;
        case 0x2fd400u: goto label_2fd400;
        case 0x2fd404u: goto label_2fd404;
        case 0x2fd408u: goto label_2fd408;
        case 0x2fd40cu: goto label_2fd40c;
        case 0x2fd410u: goto label_2fd410;
        case 0x2fd414u: goto label_2fd414;
        case 0x2fd418u: goto label_2fd418;
        case 0x2fd41cu: goto label_2fd41c;
        case 0x2fd420u: goto label_2fd420;
        case 0x2fd424u: goto label_2fd424;
        case 0x2fd428u: goto label_2fd428;
        case 0x2fd42cu: goto label_2fd42c;
        case 0x2fd430u: goto label_2fd430;
        case 0x2fd434u: goto label_2fd434;
        case 0x2fd438u: goto label_2fd438;
        case 0x2fd43cu: goto label_2fd43c;
        case 0x2fd440u: goto label_2fd440;
        case 0x2fd444u: goto label_2fd444;
        case 0x2fd448u: goto label_2fd448;
        case 0x2fd44cu: goto label_2fd44c;
        case 0x2fd450u: goto label_2fd450;
        case 0x2fd454u: goto label_2fd454;
        case 0x2fd458u: goto label_2fd458;
        case 0x2fd45cu: goto label_2fd45c;
        case 0x2fd460u: goto label_2fd460;
        case 0x2fd464u: goto label_2fd464;
        case 0x2fd468u: goto label_2fd468;
        case 0x2fd46cu: goto label_2fd46c;
        case 0x2fd470u: goto label_2fd470;
        case 0x2fd474u: goto label_2fd474;
        case 0x2fd478u: goto label_2fd478;
        case 0x2fd47cu: goto label_2fd47c;
        case 0x2fd480u: goto label_2fd480;
        case 0x2fd484u: goto label_2fd484;
        case 0x2fd488u: goto label_2fd488;
        case 0x2fd48cu: goto label_2fd48c;
        case 0x2fd490u: goto label_2fd490;
        case 0x2fd494u: goto label_2fd494;
        case 0x2fd498u: goto label_2fd498;
        case 0x2fd49cu: goto label_2fd49c;
        default: break;
    }

    ctx->pc = 0x2fd2d0u;

label_2fd2d0:
    // 0x2fd2d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2fd2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2fd2d4:
    // 0x2fd2d4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2fd2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_2fd2d8:
    // 0x2fd2d8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2fd2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_2fd2dc:
    // 0x2fd2dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2fd2dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2fd2e0:
    // 0x2fd2e0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2fd2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_2fd2e4:
    // 0x2fd2e4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2fd2e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fd2e8:
    // 0x2fd2e8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2fd2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2fd2ec:
    // 0x2fd2ec: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2fd2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_2fd2f0:
    // 0x2fd2f0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x2fd2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_2fd2f4:
    // 0x2fd2f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fd2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2fd2f8:
    // 0x2fd2f8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2fd2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_2fd2fc:
    // 0x2fd2fc: 0x640005d  bltz        $s2, . + 4 + (0x5D << 2)
label_2fd300:
    if (ctx->pc == 0x2FD300u) {
        ctx->pc = 0x2FD300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD2FCu;
        // 0x2fd300: 0x8e910048  lw          $s1, 0x48($s4) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD304u;
        goto label_2fd304;
    }
    ctx->pc = 0x2FD2FCu;
    {
        const bool branch_taken_0x2fd2fc = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x2FD300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD2FCu;
        // 0x2fd300: 0x8e910048  lw          $s1, 0x48($s4) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd2fc) {
            ctx->pc = 0x2FD474u;
            goto label_2fd474;
        }
    }
    ctx->pc = 0x2FD304u;
label_2fd304:
    // 0x2fd304: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2fd304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2fd308:
    // 0x2fd308: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2fd308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2fd30c:
    // 0x2fd30c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2fd30cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fd310:
    // 0x2fd310: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
label_2fd314:
    if (ctx->pc == 0x2FD314u) {
        ctx->pc = 0x2FD314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD310u;
        // 0x2fd314: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD318u;
        goto label_2fd318;
    }
    ctx->pc = 0x2FD310u;
    {
        const bool branch_taken_0x2fd310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD310u;
        // 0x2fd314: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd310) {
            ctx->pc = 0x2FD478u;
            goto label_2fd478;
        }
    }
    ctx->pc = 0x2FD318u;
label_2fd318:
    // 0x2fd318: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x2fd318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_2fd31c:
    // 0x2fd31c: 0x12420056  beq         $s2, $v0, . + 4 + (0x56 << 2)
label_2fd320:
    if (ctx->pc == 0x2FD320u) {
        ctx->pc = 0x2FD320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD31Cu;
        // 0x2fd320: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD324u;
        goto label_2fd324;
    }
    ctx->pc = 0x2FD31Cu;
    {
        const bool branch_taken_0x2fd31c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FD320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD31Cu;
        // 0x2fd320: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd31c) {
            ctx->pc = 0x2FD478u;
            goto label_2fd478;
        }
    }
    ctx->pc = 0x2FD324u;
label_2fd324:
    // 0x2fd324: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
label_2fd328:
    if (ctx->pc == 0x2FD328u) {
        ctx->pc = 0x2FD328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD324u;
        // 0x2fd328: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD32Cu;
        goto label_2fd32c;
    }
    ctx->pc = 0x2FD324u;
    {
        const bool branch_taken_0x2fd324 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FD328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD324u;
        // 0x2fd328: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd324) {
            ctx->pc = 0x2FD34Cu;
            goto label_2fd34c;
        }
    }
    ctx->pc = 0x2FD32Cu;
label_2fd32c:
    // 0x2fd32c: 0xae320018  sw          $s2, 0x18($s1)
    ctx->pc = 0x2fd32cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
label_2fd330:
    // 0x2fd330: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2fd330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_2fd334:
    // 0x2fd334: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2fd334u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2fd338:
    // 0x2fd338: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x2fd338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_2fd33c:
    // 0x2fd33c: 0xc0c436a  jal         func_310DA8
label_2fd340:
    if (ctx->pc == 0x2FD340u) {
        ctx->pc = 0x2FD340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD33Cu;
        // 0x2fd340: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD344u;
        goto label_2fd344;
    }
    ctx->pc = 0x2FD33Cu;
    SET_GPR_U32(ctx, 31, 0x2FD344u);
    ctx->pc = 0x2FD340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD33Cu;
    // 0x2fd340: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x310DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x310DA8u, 0x2FD33Cu, 0x2FD344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD344u;
label_2fd344:
    // 0x2fd344: 0x10000045  b           . + 4 + (0x45 << 2)
label_2fd348:
    if (ctx->pc == 0x2FD348u) {
        ctx->pc = 0x2FD348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD344u;
        // 0x2fd348: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD34Cu;
        goto label_2fd34c;
    }
    ctx->pc = 0x2FD344u;
    {
        const bool branch_taken_0x2fd344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD344u;
        // 0x2fd348: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd344) {
            ctx->pc = 0x2FD45Cu;
            goto label_2fd45c;
        }
    }
    ctx->pc = 0x2FD34Cu;
label_2fd34c:
    // 0x2fd34c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2fd34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2fd350:
    // 0x2fd350: 0x8e023058  lw          $v0, 0x3058($s0)
    ctx->pc = 0x2fd350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12376)));
label_2fd354:
    // 0x2fd354: 0x26360024  addiu       $s6, $s1, 0x24
    ctx->pc = 0x2fd354u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_2fd358:
    // 0x2fd358: 0x40f809  jalr        $v0
label_2fd35c:
    if (ctx->pc == 0x2FD35Cu) {
        ctx->pc = 0x2FD35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD358u;
        // 0x2fd35c: 0x8e35000c  lw          $s5, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD360u;
        goto label_2fd360;
    }
    ctx->pc = 0x2FD358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FD360u);
        ctx->pc = 0x2FD35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD358u;
        // 0x2fd35c: 0x8e35000c  lw          $s5, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD358u, 0x2FD360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FD360u;
label_2fd360:
    // 0x2fd360: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2fd360u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fd364:
    // 0x2fd364: 0x8e023058  lw          $v0, 0x3058($s0)
    ctx->pc = 0x2fd364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12376)));
label_2fd368:
    // 0x2fd368: 0x40f809  jalr        $v0
label_2fd36c:
    if (ctx->pc == 0x2FD36Cu) {
        ctx->pc = 0x2FD36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD368u;
        // 0x2fd36c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD370u;
        goto label_2fd370;
    }
    ctx->pc = 0x2FD368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FD370u);
        ctx->pc = 0x2FD36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD368u;
        // 0x2fd36c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD368u, 0x2FD370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FD370u;
label_2fd370:
    // 0x2fd370: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fd370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fd374:
    // 0x2fd374: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2fd374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fd378:
    // 0x2fd378: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2fd378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fd37c:
    // 0x2fd37c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2fd37cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fd380:
    // 0x2fd380: 0xc0c0a96  jal         func_302A58
label_2fd384:
    if (ctx->pc == 0x2FD384u) {
        ctx->pc = 0x2FD384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD380u;
        // 0x2fd384: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD388u;
        goto label_2fd388;
    }
    ctx->pc = 0x2FD380u;
    SET_GPR_U32(ctx, 31, 0x2FD388u);
    ctx->pc = 0x2FD384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD380u;
    // 0x2fd384: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302A58u, 0x2FD380u, 0x2FD388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD388u;
label_2fd388:
    // 0x2fd388: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2fd388u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2fd38c:
    // 0x2fd38c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2fd38cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fd390:
    // 0x2fd390: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x2fd390u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
label_2fd394:
    // 0x2fd394: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x2fd394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_2fd398:
    // 0x2fd398: 0x52802a  slt         $s0, $v0, $s2
    ctx->pc = 0x2fd398u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2fd39c:
    // 0x2fd39c: 0x10000007  b           . + 4 + (0x7 << 2)
label_2fd3a0:
    if (ctx->pc == 0x2FD3A0u) {
        ctx->pc = 0x2FD3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD39Cu;
        // 0x2fd3a0: 0x50180b  movn        $v1, $v0, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD3A4u;
        goto label_2fd3a4;
    }
    ctx->pc = 0x2FD39Cu;
    {
        const bool branch_taken_0x2fd39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD39Cu;
        // 0x2fd3a0: 0x50180b  movn        $v1, $v0, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd39c) {
            ctx->pc = 0x2FD3BCu;
            goto label_2fd3bc;
        }
    }
    ctx->pc = 0x2FD3A4u;
label_2fd3a4:
    // 0x2fd3a4: 0x0  nop
    ctx->pc = 0x2fd3a4u;
    // NOP
label_2fd3a8:
    // 0x2fd3a8: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2fd3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_2fd3ac:
    // 0x2fd3ac: 0xc0c42d6  jal         func_310B58
label_2fd3b0:
    if (ctx->pc == 0x2FD3B0u) {
        ctx->pc = 0x2FD3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD3ACu;
        // 0x2fd3b0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD3B4u;
        goto label_2fd3b4;
    }
    ctx->pc = 0x2FD3ACu;
    SET_GPR_U32(ctx, 31, 0x2FD3B4u);
    ctx->pc = 0x2FD3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD3ACu;
    // 0x2fd3b0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x310B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x310B58u, 0x2FD3ACu, 0x2FD3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD3B4u;
label_2fd3b4:
    // 0x2fd3b4: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x2fd3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_2fd3b8:
    // 0x2fd3b8: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2fd3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2fd3bc:
    // 0x2fd3bc: 0x243102a  slt         $v0, $s2, $v1
    ctx->pc = 0x2fd3bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2fd3c0:
    // 0x2fd3c0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2fd3c4:
    if (ctx->pc == 0x2FD3C4u) {
        ctx->pc = 0x2FD3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD3C0u;
        // 0x2fd3c4: 0xae230018  sw          $v1, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD3C8u;
        goto label_2fd3c8;
    }
    ctx->pc = 0x2FD3C0u;
    {
        const bool branch_taken_0x2fd3c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FD3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD3C0u;
        // 0x2fd3c4: 0xae230018  sw          $v1, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd3c0) {
            ctx->pc = 0x2FD3DCu;
            goto label_2fd3dc;
        }
    }
    ctx->pc = 0x2FD3C8u;
label_2fd3c8:
    // 0x2fd3c8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2fd3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2fd3cc:
    // 0x2fd3cc: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2fd3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2fd3d0:
    // 0x2fd3d0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2fd3d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fd3d4:
    // 0x2fd3d4: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
label_2fd3d8:
    if (ctx->pc == 0x2FD3D8u) {
        ctx->pc = 0x2FD3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD3D4u;
        // 0x2fd3d8: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD3DCu;
        goto label_2fd3dc;
    }
    ctx->pc = 0x2FD3D4u;
    {
        const bool branch_taken_0x2fd3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fd3d4) {
            ctx->pc = 0x2FD3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FD3D4u;
            // 0x2fd3d8: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FD3A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fd3a8;
        }
    }
    ctx->pc = 0x2FD3DCu;
label_2fd3dc:
    // 0x2fd3dc: 0xae320018  sw          $s2, 0x18($s1)
    ctx->pc = 0x2fd3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
label_2fd3e0:
    // 0x2fd3e0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2fd3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2fd3e4:
    // 0x2fd3e4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2fd3e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2fd3e8:
    // 0x2fd3e8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2fd3e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fd3ec:
    // 0x2fd3ec: 0xc0c14e4  jal         func_305390
label_2fd3f0:
    if (ctx->pc == 0x2FD3F0u) {
        ctx->pc = 0x2FD3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD3ECu;
        // 0x2fd3f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD3F4u;
        goto label_2fd3f4;
    }
    ctx->pc = 0x2FD3ECu;
    SET_GPR_U32(ctx, 31, 0x2FD3F4u);
    ctx->pc = 0x2FD3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD3ECu;
    // 0x2fd3f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x305390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305390u, 0x2FD3ECu, 0x2FD3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD3F4u;
label_2fd3f4:
    // 0x2fd3f4: 0x52600019  beql        $s3, $zero, . + 4 + (0x19 << 2)
label_2fd3f8:
    if (ctx->pc == 0x2FD3F8u) {
        ctx->pc = 0x2FD3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD3F4u;
        // 0x2fd3f8: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD3FCu;
        goto label_2fd3fc;
    }
    ctx->pc = 0x2FD3F4u;
    {
        const bool branch_taken_0x2fd3f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd3f4) {
            ctx->pc = 0x2FD3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FD3F4u;
            // 0x2fd3f8: 0x8e220018  lw          $v0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FD45Cu;
            goto label_2fd45c;
        }
    }
    ctx->pc = 0x2FD3FCu;
label_2fd3fc:
    // 0x2fd3fc: 0xc0c0abe  jal         func_302AF8
label_2fd400:
    if (ctx->pc == 0x2FD400u) {
        ctx->pc = 0x2FD400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD3FCu;
        // 0x2fd400: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD404u;
        goto label_2fd404;
    }
    ctx->pc = 0x2FD3FCu;
    SET_GPR_U32(ctx, 31, 0x2FD404u);
    ctx->pc = 0x2FD400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD3FCu;
    // 0x2fd400: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302AF8u, 0x2FD3FCu, 0x2FD404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD404u;
label_2fd404:
    // 0x2fd404: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x2fd404u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2fd408:
    // 0x2fd408: 0x52000011  beql        $s0, $zero, . + 4 + (0x11 << 2)
label_2fd40c:
    if (ctx->pc == 0x2FD40Cu) {
        ctx->pc = 0x2FD40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD408u;
        // 0x2fd40c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD410u;
        goto label_2fd410;
    }
    ctx->pc = 0x2FD408u;
    {
        const bool branch_taken_0x2fd408 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd408) {
            ctx->pc = 0x2FD40Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FD408u;
            // 0x2fd40c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FD450u;
            goto label_2fd450;
        }
    }
    ctx->pc = 0x2FD410u;
label_2fd410:
    // 0x2fd410: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2fd410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2fd414:
    // 0x2fd414: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2fd414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2fd418:
    // 0x2fd418: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2fd418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2fd41c:
    // 0x2fd41c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_2fd420:
    if (ctx->pc == 0x2FD420u) {
        ctx->pc = 0x2FD420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD41Cu;
        // 0x2fd420: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD424u;
        goto label_2fd424;
    }
    ctx->pc = 0x2FD41Cu;
    {
        const bool branch_taken_0x2fd41c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD41Cu;
        // 0x2fd420: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd41c) {
            ctx->pc = 0x2FD440u;
            goto label_2fd440;
        }
    }
    ctx->pc = 0x2FD424u;
label_2fd424:
    // 0x2fd424: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fd424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fd428:
    // 0x2fd428: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2fd428u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2fd42c:
    // 0x2fd42c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2fd42cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_2fd430:
    // 0x2fd430: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x2fd430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_2fd434:
    // 0x2fd434: 0xc0c9f0e  jal         func_327C38
label_2fd438:
    if (ctx->pc == 0x2FD438u) {
        ctx->pc = 0x2FD438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD434u;
        // 0x2fd438: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD43Cu;
        goto label_2fd43c;
    }
    ctx->pc = 0x2FD434u;
    SET_GPR_U32(ctx, 31, 0x2FD43Cu);
    ctx->pc = 0x2FD438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD434u;
    // 0x2fd438: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327C38u, 0x2FD434u, 0x2FD43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD43Cu;
label_2fd43c:
    // 0x2fd43c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2fd43cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_2fd440:
    // 0x2fd440: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fd440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fd444:
    // 0x2fd444: 0xc0c9f18  jal         func_327C60
label_2fd448:
    if (ctx->pc == 0x2FD448u) {
        ctx->pc = 0x2FD448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD444u;
        // 0x2fd448: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD44Cu;
        goto label_2fd44c;
    }
    ctx->pc = 0x2FD444u;
    SET_GPR_U32(ctx, 31, 0x2FD44Cu);
    ctx->pc = 0x2FD448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD444u;
    // 0x2fd448: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327C60u, 0x2FD444u, 0x2FD44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD44Cu;
label_2fd44c:
    // 0x2fd44c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fd44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fd450:
    // 0x2fd450: 0xc0c9f22  jal         func_327C88
label_2fd454:
    if (ctx->pc == 0x2FD454u) {
        ctx->pc = 0x2FD454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD450u;
        // 0x2fd454: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD458u;
        goto label_2fd458;
    }
    ctx->pc = 0x2FD450u;
    SET_GPR_U32(ctx, 31, 0x2FD458u);
    ctx->pc = 0x2FD454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD450u;
    // 0x2fd454: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327C88u, 0x2FD450u, 0x2FD458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD458u;
label_2fd458:
    // 0x2fd458: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x2fd458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_2fd45c:
    // 0x2fd45c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2fd45cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2fd460:
    // 0x2fd460: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2fd460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2fd464:
    // 0x2fd464: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fd464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fd468:
    // 0x2fd468: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x2fd468u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_2fd46c:
    // 0x2fd46c: 0xc0c4438  jal         func_3110E0
label_2fd470:
    if (ctx->pc == 0x2FD470u) {
        ctx->pc = 0x2FD470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD46Cu;
        // 0x2fd470: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD474u;
        goto label_2fd474;
    }
    ctx->pc = 0x2FD46Cu;
    SET_GPR_U32(ctx, 31, 0x2FD474u);
    ctx->pc = 0x2FD470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD46Cu;
    // 0x2fd470: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3110E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3110E0u, 0x2FD46Cu, 0x2FD474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD474u;
label_2fd474:
    // 0x2fd474: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2fd474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2fd478:
    // 0x2fd478: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2fd478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2fd47c:
    // 0x2fd47c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2fd47cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2fd480:
    // 0x2fd480: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2fd480u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2fd484:
    // 0x2fd484: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2fd484u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2fd488:
    // 0x2fd488: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2fd488u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fd48c:
    // 0x2fd48c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x2fd48cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fd490:
    // 0x2fd490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fd490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fd494:
    // 0x2fd494: 0x3e00008  jr          $ra
label_2fd498:
    if (ctx->pc == 0x2FD498u) {
        ctx->pc = 0x2FD498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD494u;
        // 0x2fd498: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD49Cu;
        goto label_2fd49c;
    }
    ctx->pc = 0x2FD494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FD498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD494u;
        // 0x2fd498: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FD49Cu;
label_2fd49c:
    // 0x2fd49c: 0x0  nop
    ctx->pc = 0x2fd49cu;
    // NOP
}
