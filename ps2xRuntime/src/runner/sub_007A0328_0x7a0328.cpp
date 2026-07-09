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

// Function: sub_007A0328
// Address: 0x7a0328 - 0x7a0540
void sub_007A0328_0x7a0328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A0328_0x7a0328");
#endif

    switch (ctx->pc) {
        case 0x7a0328u: goto label_7a0328;
        case 0x7a032cu: goto label_7a032c;
        case 0x7a0330u: goto label_7a0330;
        case 0x7a0334u: goto label_7a0334;
        case 0x7a0338u: goto label_7a0338;
        case 0x7a033cu: goto label_7a033c;
        case 0x7a0340u: goto label_7a0340;
        case 0x7a0344u: goto label_7a0344;
        case 0x7a0348u: goto label_7a0348;
        case 0x7a034cu: goto label_7a034c;
        case 0x7a0350u: goto label_7a0350;
        case 0x7a0354u: goto label_7a0354;
        case 0x7a0358u: goto label_7a0358;
        case 0x7a035cu: goto label_7a035c;
        case 0x7a0360u: goto label_7a0360;
        case 0x7a0364u: goto label_7a0364;
        case 0x7a0368u: goto label_7a0368;
        case 0x7a036cu: goto label_7a036c;
        case 0x7a0370u: goto label_7a0370;
        case 0x7a0374u: goto label_7a0374;
        case 0x7a0378u: goto label_7a0378;
        case 0x7a037cu: goto label_7a037c;
        case 0x7a0380u: goto label_7a0380;
        case 0x7a0384u: goto label_7a0384;
        case 0x7a0388u: goto label_7a0388;
        case 0x7a038cu: goto label_7a038c;
        case 0x7a0390u: goto label_7a0390;
        case 0x7a0394u: goto label_7a0394;
        case 0x7a0398u: goto label_7a0398;
        case 0x7a039cu: goto label_7a039c;
        case 0x7a03a0u: goto label_7a03a0;
        case 0x7a03a4u: goto label_7a03a4;
        case 0x7a03a8u: goto label_7a03a8;
        case 0x7a03acu: goto label_7a03ac;
        case 0x7a03b0u: goto label_7a03b0;
        case 0x7a03b4u: goto label_7a03b4;
        case 0x7a03b8u: goto label_7a03b8;
        case 0x7a03bcu: goto label_7a03bc;
        case 0x7a03c0u: goto label_7a03c0;
        case 0x7a03c4u: goto label_7a03c4;
        case 0x7a03c8u: goto label_7a03c8;
        case 0x7a03ccu: goto label_7a03cc;
        case 0x7a03d0u: goto label_7a03d0;
        case 0x7a03d4u: goto label_7a03d4;
        case 0x7a03d8u: goto label_7a03d8;
        case 0x7a03dcu: goto label_7a03dc;
        case 0x7a03e0u: goto label_7a03e0;
        case 0x7a03e4u: goto label_7a03e4;
        case 0x7a03e8u: goto label_7a03e8;
        case 0x7a03ecu: goto label_7a03ec;
        case 0x7a03f0u: goto label_7a03f0;
        case 0x7a03f4u: goto label_7a03f4;
        case 0x7a03f8u: goto label_7a03f8;
        case 0x7a03fcu: goto label_7a03fc;
        case 0x7a0400u: goto label_7a0400;
        case 0x7a0404u: goto label_7a0404;
        case 0x7a0408u: goto label_7a0408;
        case 0x7a040cu: goto label_7a040c;
        case 0x7a0410u: goto label_7a0410;
        case 0x7a0414u: goto label_7a0414;
        case 0x7a0418u: goto label_7a0418;
        case 0x7a041cu: goto label_7a041c;
        case 0x7a0420u: goto label_7a0420;
        case 0x7a0424u: goto label_7a0424;
        case 0x7a0428u: goto label_7a0428;
        case 0x7a042cu: goto label_7a042c;
        case 0x7a0430u: goto label_7a0430;
        case 0x7a0434u: goto label_7a0434;
        case 0x7a0438u: goto label_7a0438;
        case 0x7a043cu: goto label_7a043c;
        case 0x7a0440u: goto label_7a0440;
        case 0x7a0444u: goto label_7a0444;
        case 0x7a0448u: goto label_7a0448;
        case 0x7a044cu: goto label_7a044c;
        case 0x7a0450u: goto label_7a0450;
        case 0x7a0454u: goto label_7a0454;
        case 0x7a0458u: goto label_7a0458;
        case 0x7a045cu: goto label_7a045c;
        case 0x7a0460u: goto label_7a0460;
        case 0x7a0464u: goto label_7a0464;
        case 0x7a0468u: goto label_7a0468;
        case 0x7a046cu: goto label_7a046c;
        case 0x7a0470u: goto label_7a0470;
        case 0x7a0474u: goto label_7a0474;
        case 0x7a0478u: goto label_7a0478;
        case 0x7a047cu: goto label_7a047c;
        case 0x7a0480u: goto label_7a0480;
        case 0x7a0484u: goto label_7a0484;
        case 0x7a0488u: goto label_7a0488;
        case 0x7a048cu: goto label_7a048c;
        case 0x7a0490u: goto label_7a0490;
        case 0x7a0494u: goto label_7a0494;
        case 0x7a0498u: goto label_7a0498;
        case 0x7a049cu: goto label_7a049c;
        case 0x7a04a0u: goto label_7a04a0;
        case 0x7a04a4u: goto label_7a04a4;
        case 0x7a04a8u: goto label_7a04a8;
        case 0x7a04acu: goto label_7a04ac;
        case 0x7a04b0u: goto label_7a04b0;
        case 0x7a04b4u: goto label_7a04b4;
        case 0x7a04b8u: goto label_7a04b8;
        case 0x7a04bcu: goto label_7a04bc;
        case 0x7a04c0u: goto label_7a04c0;
        case 0x7a04c4u: goto label_7a04c4;
        case 0x7a04c8u: goto label_7a04c8;
        case 0x7a04ccu: goto label_7a04cc;
        case 0x7a04d0u: goto label_7a04d0;
        case 0x7a04d4u: goto label_7a04d4;
        case 0x7a04d8u: goto label_7a04d8;
        case 0x7a04dcu: goto label_7a04dc;
        case 0x7a04e0u: goto label_7a04e0;
        case 0x7a04e4u: goto label_7a04e4;
        case 0x7a04e8u: goto label_7a04e8;
        case 0x7a04ecu: goto label_7a04ec;
        case 0x7a04f0u: goto label_7a04f0;
        case 0x7a04f4u: goto label_7a04f4;
        case 0x7a04f8u: goto label_7a04f8;
        case 0x7a04fcu: goto label_7a04fc;
        case 0x7a0500u: goto label_7a0500;
        case 0x7a0504u: goto label_7a0504;
        case 0x7a0508u: goto label_7a0508;
        case 0x7a050cu: goto label_7a050c;
        case 0x7a0510u: goto label_7a0510;
        case 0x7a0514u: goto label_7a0514;
        case 0x7a0518u: goto label_7a0518;
        case 0x7a051cu: goto label_7a051c;
        case 0x7a0520u: goto label_7a0520;
        case 0x7a0524u: goto label_7a0524;
        case 0x7a0528u: goto label_7a0528;
        case 0x7a052cu: goto label_7a052c;
        case 0x7a0530u: goto label_7a0530;
        case 0x7a0534u: goto label_7a0534;
        case 0x7a0538u: goto label_7a0538;
        case 0x7a053cu: goto label_7a053c;
        default: break;
    }

    ctx->pc = 0x7a0328u;

label_7a0328:
    // 0x7a0328: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7a0328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_7a032c:
    // 0x7a032c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7a032cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_7a0330:
    // 0x7a0330: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7a0330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_7a0334:
    // 0x7a0334: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7a0334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7a0338:
    // 0x7a0338: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7a0338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_7a033c:
    // 0x7a033c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7a033cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_7a0340:
    // 0x7a0340: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7a0340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_7a0344:
    // 0x7a0344: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7a0344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_7a0348:
    // 0x7a0348: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7a0348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_7a034c:
    // 0x7a034c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7a034cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_7a0350:
    // 0x7a0350: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7a0350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_7a0354:
    // 0x7a0354: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7a0354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7a0358:
    // 0x7a0358: 0x8e220d54  lw          $v0, 0xD54($s1)
    ctx->pc = 0x7a0358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3412)));
label_7a035c:
    // 0x7a035c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7a0360:
    if (ctx->pc == 0x7A0360u) {
        ctx->pc = 0x7A0360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A035Cu;
        // 0x7a0360: 0x8e320d44  lw          $s2, 0xD44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A0364u;
        goto label_7a0364;
    }
    ctx->pc = 0x7A035Cu;
    {
        const bool branch_taken_0x7a035c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A0360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A035Cu;
        // 0x7a0360: 0x8e320d44  lw          $s2, 0xD44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a035c) {
            ctx->pc = 0x7A036Cu;
            goto label_7a036c;
        }
    }
    ctx->pc = 0x7A0364u;
label_7a0364:
    // 0x7a0364: 0x10000069  b           . + 4 + (0x69 << 2)
label_7a0368:
    if (ctx->pc == 0x7A0368u) {
        ctx->pc = 0x7A0368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0364u;
        // 0x7a0368: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A036Cu;
        goto label_7a036c;
    }
    ctx->pc = 0x7A0364u;
    {
        const bool branch_taken_0x7a0364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0364u;
        // 0x7a0368: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0364) {
            ctx->pc = 0x7A050Cu;
            goto label_7a050c;
        }
    }
    ctx->pc = 0x7A036Cu;
label_7a036c:
    // 0x7a036c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7a036cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a0370:
    // 0x7a0370: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7a0370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_7a0374:
    // 0x7a0374: 0xd4102a  slt         $v0, $a2, $s4
    ctx->pc = 0x7a0374u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_7a0378:
    // 0x7a0378: 0xc2a00b  movn        $s4, $a2, $v0
    ctx->pc = 0x7a0378u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 6));
label_7a037c:
    // 0x7a037c: 0xae230d4c  sw          $v1, 0xD4C($s1)
    ctx->pc = 0x7a037cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3404), GPR_U32(ctx, 3));
label_7a0380:
    // 0x7a0380: 0x1a80005e  blez        $s4, . + 4 + (0x5E << 2)
label_7a0384:
    if (ctx->pc == 0x7A0384u) {
        ctx->pc = 0x7A0384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0380u;
        // 0x7a0384: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A0388u;
        goto label_7a0388;
    }
    ctx->pc = 0x7A0380u;
    {
        const bool branch_taken_0x7a0380 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x7A0384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0380u;
        // 0x7a0384: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0380) {
            ctx->pc = 0x7A04FCu;
            goto label_7a04fc;
        }
    }
    ctx->pc = 0x7A0388u;
label_7a0388:
    // 0x7a0388: 0x241601b0  addiu       $s6, $zero, 0x1B0
    ctx->pc = 0x7a0388u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 432));
label_7a038c:
    // 0x7a038c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x7a038cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a0390:
    // 0x7a0390: 0x263e0d52  addiu       $fp, $s1, 0xD52
    ctx->pc = 0x7a0390u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 3410));
label_7a0394:
    // 0x7a0394: 0x26370d50  addiu       $s7, $s1, 0xD50
    ctx->pc = 0x7a0394u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 3408));
label_7a0398:
    // 0x7a0398: 0x8e250d44  lw          $a1, 0xD44($s1)
    ctx->pc = 0x7a0398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3396)));
label_7a039c:
    // 0x7a039c: 0x0  nop
    ctx->pc = 0x7a039cu;
    // NOP
label_7a03a0:
    // 0x7a03a0: 0x272102a  slt         $v0, $s3, $s2
    ctx->pc = 0x7a03a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_7a03a4:
    // 0x7a03a4: 0x262900b  movn        $s2, $s3, $v0
    ctx->pc = 0x7a03a4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 19));
label_7a03a8:
    // 0x7a03a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7a03a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_7a03ac:
    // 0x7a03ac: 0x2c52823  subu        $a1, $s6, $a1
    ctx->pc = 0x7a03acu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
label_7a03b0:
    // 0x7a03b0: 0x8c62c094  lw          $v0, -0x3F6C($v1)
    ctx->pc = 0x7a03b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294951060)));
label_7a03b4:
    // 0x7a03b4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7a03b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_7a03b8:
    // 0x7a03b8: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x7a03b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_7a03bc:
    // 0x7a03bc: 0x24a50684  addiu       $a1, $a1, 0x684
    ctx->pc = 0x7a03bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1668));
label_7a03c0:
    // 0x7a03c0: 0x8e240d4c  lw          $a0, 0xD4C($s1)
    ctx->pc = 0x7a03c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3404)));
label_7a03c4:
    // 0x7a03c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7a03c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7a03c8:
    // 0x7a03c8: 0x40f809  jalr        $v0
label_7a03cc:
    if (ctx->pc == 0x7A03CCu) {
        ctx->pc = 0x7A03CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A03C8u;
        // 0x7a03cc: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A03D0u;
        goto label_7a03d0;
    }
    ctx->pc = 0x7A03C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7A03D0u);
        ctx->pc = 0x7A03CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A03C8u;
        // 0x7a03cc: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A03C8u, 0x7A03D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A03D0u;
label_7a03d0:
    // 0x7a03d0: 0x2729823  subu        $s3, $s3, $s2
    ctx->pc = 0x7a03d0u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
label_7a03d4:
    // 0x7a03d4: 0x8e230d4c  lw          $v1, 0xD4C($s1)
    ctx->pc = 0x7a03d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3404)));
label_7a03d8:
    // 0x7a03d8: 0x8e220d44  lw          $v0, 0xD44($s1)
    ctx->pc = 0x7a03d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3396)));
label_7a03dc:
    // 0x7a03dc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7a03dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_7a03e0:
    // 0x7a03e0: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x7a03e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7a03e4:
    // 0x7a03e4: 0xae230d4c  sw          $v1, 0xD4C($s1)
    ctx->pc = 0x7a03e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3404), GPR_U32(ctx, 3));
label_7a03e8:
    // 0x7a03e8: 0x1a600044  blez        $s3, . + 4 + (0x44 << 2)
label_7a03ec:
    if (ctx->pc == 0x7A03ECu) {
        ctx->pc = 0x7A03ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A03E8u;
        // 0x7a03ec: 0xae220d44  sw          $v0, 0xD44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3396), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A03F0u;
        goto label_7a03f0;
    }
    ctx->pc = 0x7A03E8u;
    {
        const bool branch_taken_0x7a03e8 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x7A03ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A03E8u;
        // 0x7a03ec: 0xae220d44  sw          $v0, 0xD44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3396), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a03e8) {
            ctx->pc = 0x7A04FCu;
            goto label_7a04fc;
        }
    }
    ctx->pc = 0x7A03F0u;
label_7a03f0:
    // 0x7a03f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7a03f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7a03f4:
    // 0x7a03f4: 0xc1e7f7a  jal         func_79FDE8
label_7a03f8:
    if (ctx->pc == 0x7A03F8u) {
        ctx->pc = 0x7A03F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A03F4u;
        // 0x7a03f8: 0x241201b0  addiu       $s2, $zero, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A03FCu;
        goto label_7a03fc;
    }
    ctx->pc = 0x7A03F4u;
    SET_GPR_U32(ctx, 31, 0x7A03FCu);
    ctx->pc = 0x7A03F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A03F4u;
    // 0x7a03f8: 0x241201b0  addiu       $s2, $zero, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79FDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79FDE8u, 0x7A03F4u, 0x7A03FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A03FCu;
label_7a03fc:
    // 0x7a03fc: 0x8e220d64  lw          $v0, 0xD64($s1)
    ctx->pc = 0x7a03fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3428)));
label_7a0400:
    // 0x7a0400: 0x1455003c  bne         $v0, $s5, . + 4 + (0x3C << 2)
label_7a0404:
    if (ctx->pc == 0x7A0404u) {
        ctx->pc = 0x7A0404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0400u;
        // 0x7a0404: 0xae360d44  sw          $s6, 0xD44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3396), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A0408u;
        goto label_7a0408;
    }
    ctx->pc = 0x7A0400u;
    {
        const bool branch_taken_0x7a0400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x7A0404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0400u;
        // 0x7a0404: 0xae360d44  sw          $s6, 0xD44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3396), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0400) {
            ctx->pc = 0x7A04F4u;
            goto label_7a04f4;
        }
    }
    ctx->pc = 0x7A0408u;
label_7a0408:
    // 0x7a0408: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7a0408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7a040c:
    // 0x7a040c: 0x8e230d60  lw          $v1, 0xD60($s1)
    ctx->pc = 0x7a040cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3424)));
label_7a0410:
    // 0x7a0410: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x7a0410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_7a0414:
    // 0x7a0414: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7a0414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a0418:
    // 0x7a0418: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
label_7a041c:
    if (ctx->pc == 0x7A041Cu) {
        ctx->pc = 0x7A041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0418u;
        // 0x7a041c: 0xae220d48  sw          $v0, 0xD48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3400), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A0420u;
        goto label_7a0420;
    }
    ctx->pc = 0x7A0418u;
    {
        const bool branch_taken_0x7a0418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0418u;
        // 0x7a041c: 0xae220d48  sw          $v0, 0xD48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3400), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0418) {
            ctx->pc = 0x7A04C4u;
            goto label_7a04c4;
        }
    }
    ctx->pc = 0x7A0420u;
label_7a0420:
    // 0x7a0420: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x7a0420u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_7a0424:
    // 0x7a0424: 0x24860003  addiu       $a2, $a0, 0x3
    ctx->pc = 0x7a0424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
label_7a0428:
    // 0x7a0428: 0xa2230d52  sb          $v1, 0xD52($s1)
    ctx->pc = 0x7a0428u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3410), (uint8_t)GPR_U32(ctx, 3));
label_7a042c:
    // 0x7a042c: 0x9082ffff  lbu         $v0, -0x1($a0)
    ctx->pc = 0x7a042cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294967295)));
label_7a0430:
    // 0x7a0430: 0xa3c20001  sb          $v0, 0x1($fp)
    ctx->pc = 0x7a0430u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 1), (uint8_t)GPR_U32(ctx, 2));
label_7a0434:
    // 0x7a0434: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x7a0434u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_7a0438:
    // 0x7a0438: 0xa2230d50  sb          $v1, 0xD50($s1)
    ctx->pc = 0x7a0438u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3408), (uint8_t)GPR_U32(ctx, 3));
label_7a043c:
    // 0x7a043c: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x7a043cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_7a0440:
    // 0x7a0440: 0xa2e20001  sb          $v0, 0x1($s7)
    ctx->pc = 0x7a0440u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 1), (uint8_t)GPR_U32(ctx, 2));
label_7a0444:
    // 0x7a0444: 0x86250d50  lh          $a1, 0xD50($s1)
    ctx->pc = 0x7a0444u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3408)));
label_7a0448:
    // 0x7a0448: 0x8e230d48  lw          $v1, 0xD48($s1)
    ctx->pc = 0x7a0448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3400)));
label_7a044c:
    // 0x7a044c: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x7a044cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_7a0450:
    // 0x7a0450: 0x86240d52  lh          $a0, 0xD52($s1)
    ctx->pc = 0x7a0450u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3410)));
label_7a0454:
    // 0x7a0454: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a0454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7a0458:
    // 0x7a0458: 0x24620005  addiu       $v0, $v1, 0x5
    ctx->pc = 0x7a0458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
label_7a045c:
    // 0x7a045c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7a045cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7a0460:
    // 0x7a0460: 0x24840684  addiu       $a0, $a0, 0x684
    ctx->pc = 0x7a0460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1668));
label_7a0464:
    // 0x7a0464: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x7a0464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7a0468:
    // 0x7a0468: 0xae230d48  sw          $v1, 0xD48($s1)
    ctx->pc = 0x7a0468u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3400), GPR_U32(ctx, 3));
label_7a046c:
    // 0x7a046c: 0x2243821  addu        $a3, $s1, $a0
    ctx->pc = 0x7a046cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_7a0470:
    // 0x7a0470: 0x18a00013  blez        $a1, . + 4 + (0x13 << 2)
label_7a0474:
    if (ctx->pc == 0x7A0474u) {
        ctx->pc = 0x7A0474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0470u;
        // 0x7a0474: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A0478u;
        goto label_7a0478;
    }
    ctx->pc = 0x7A0470u;
    {
        const bool branch_taken_0x7a0470 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x7A0474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0470u;
        // 0x7a0474: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0470) {
            ctx->pc = 0x7A04C0u;
            goto label_7a04c0;
        }
    }
    ctx->pc = 0x7A0478u;
label_7a0478:
    // 0x7a0478: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x7a0478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
label_7a047c:
    // 0x7a047c: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x7a047cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
label_7a0480:
    // 0x7a0480: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x7a0480u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_7a0484:
    // 0x7a0484: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7a0484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7a0488:
    // 0x7a0488: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7a0488u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
label_7a048c:
    // 0x7a048c: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x7a048cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_7a0490:
    // 0x7a0490: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x7a0490u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_7a0494:
    // 0x7a0494: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x7a0494u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_7a0498:
    // 0x7a0498: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x7a0498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
label_7a049c:
    // 0x7a049c: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x7a049cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
label_7a04a0:
    // 0x7a04a0: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x7a04a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_7a04a4:
    // 0x7a04a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7a04a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7a04a8:
    // 0x7a04a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7a04a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7a04ac:
    // 0x7a04ac: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x7a04acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_7a04b0:
    // 0x7a04b0: 0x86220d50  lh          $v0, 0xD50($s1)
    ctx->pc = 0x7a04b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3408)));
label_7a04b4:
    // 0x7a04b4: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x7a04b4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7a04b8:
    // 0x7a04b8: 0x1480fff1  bnez        $a0, . + 4 + (-0xF << 2)
label_7a04bc:
    if (ctx->pc == 0x7A04BCu) {
        ctx->pc = 0x7A04BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A04B8u;
        // 0x7a04bc: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A04C0u;
        goto label_7a04c0;
    }
    ctx->pc = 0x7A04B8u;
    {
        const bool branch_taken_0x7a04b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A04BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A04B8u;
        // 0x7a04bc: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a04b8) {
            ctx->pc = 0x7A0480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a0480;
        }
    }
    ctx->pc = 0x7A04C0u;
label_7a04c0:
    // 0x7a04c0: 0xae200d60  sw          $zero, 0xD60($s1)
    ctx->pc = 0x7a04c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3424), GPR_U32(ctx, 0));
label_7a04c4:
    // 0x7a04c4: 0x8e220d48  lw          $v0, 0xD48($s1)
    ctx->pc = 0x7a04c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3400)));
label_7a04c8:
    // 0x7a04c8: 0x240400ee  addiu       $a0, $zero, 0xEE
    ctx->pc = 0x7a04c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
label_7a04cc:
    // 0x7a04cc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7a04ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7a04d0:
    // 0x7a04d0: 0x50640001  beql        $v1, $a0, . + 4 + (0x1 << 2)
label_7a04d4:
    if (ctx->pc == 0x7A04D4u) {
        ctx->pc = 0x7A04D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A04D0u;
        // 0x7a04d4: 0xae350d60  sw          $s5, 0xD60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3424), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A04D8u;
        goto label_7a04d8;
    }
    ctx->pc = 0x7A04D0u;
    {
        const bool branch_taken_0x7a04d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x7a04d0) {
            ctx->pc = 0x7A04D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A04D0u;
            // 0x7a04d4: 0xae350d60  sw          $s5, 0xD60($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 3424), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A04D8u;
            goto label_7a04d8;
        }
    }
    ctx->pc = 0x7A04D8u;
label_7a04d8:
    // 0x7a04d8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x7a04d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7a04dc:
    // 0x7a04dc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7a04dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7a04e0:
    // 0x7a04e0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x7a04e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_7a04e4:
    // 0x7a04e4: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x7a04e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7a04e8:
    // 0x7a04e8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7a04e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7a04ec:
    // 0x7a04ec: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x7a04ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_7a04f0:
    // 0x7a04f0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7a04f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_7a04f4:
    // 0x7a04f4: 0x5e60ffaa  bgtzl       $s3, . + 4 + (-0x56 << 2)
label_7a04f8:
    if (ctx->pc == 0x7A04F8u) {
        ctx->pc = 0x7A04F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A04F4u;
        // 0x7a04f8: 0x8e250d44  lw          $a1, 0xD44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A04FCu;
        goto label_7a04fc;
    }
    ctx->pc = 0x7A04F4u;
    {
        const bool branch_taken_0x7a04f4 = (GPR_S32(ctx, 19) > 0);
        if (branch_taken_0x7a04f4) {
            ctx->pc = 0x7A04F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A04F4u;
            // 0x7a04f8: 0x8e250d44  lw          $a1, 0xD44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A03A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a03a0;
        }
    }
    ctx->pc = 0x7A04FCu;
label_7a04fc:
    // 0x7a04fc: 0x8e230d54  lw          $v1, 0xD54($s1)
    ctx->pc = 0x7a04fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3412)));
label_7a0500:
    // 0x7a0500: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7a0500u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7a0504:
    // 0x7a0504: 0x741823  subu        $v1, $v1, $s4
    ctx->pc = 0x7a0504u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_7a0508:
    // 0x7a0508: 0xae230d54  sw          $v1, 0xD54($s1)
    ctx->pc = 0x7a0508u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3412), GPR_U32(ctx, 3));
label_7a050c:
    // 0x7a050c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7a050cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7a0510:
    // 0x7a0510: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7a0510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7a0514:
    // 0x7a0514: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7a0514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7a0518:
    // 0x7a0518: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7a0518u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7a051c:
    // 0x7a051c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7a051cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7a0520:
    // 0x7a0520: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7a0520u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7a0524:
    // 0x7a0524: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7a0524u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7a0528:
    // 0x7a0528: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7a0528u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7a052c:
    // 0x7a052c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7a052cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7a0530:
    // 0x7a0530: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7a0530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7a0534:
    // 0x7a0534: 0x3e00008  jr          $ra
label_7a0538:
    if (ctx->pc == 0x7A0538u) {
        ctx->pc = 0x7A0538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0534u;
        // 0x7a0538: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A053Cu;
        goto label_7a053c;
    }
    ctx->pc = 0x7A0534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0534u;
        // 0x7a0538: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A053Cu;
label_7a053c:
    // 0x7a053c: 0x0  nop
    ctx->pc = 0x7a053cu;
    // NOP
}
