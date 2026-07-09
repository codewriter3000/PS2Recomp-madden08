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

// Function: FUN_004552c0
// Address: 0x4552c0 - 0x455400
void FUN_004552c0_0x4552c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004552c0_0x4552c0");
#endif

    switch (ctx->pc) {
        case 0x4552c0u: goto label_4552c0;
        case 0x4552c4u: goto label_4552c4;
        case 0x4552c8u: goto label_4552c8;
        case 0x4552ccu: goto label_4552cc;
        case 0x4552d0u: goto label_4552d0;
        case 0x4552d4u: goto label_4552d4;
        case 0x4552d8u: goto label_4552d8;
        case 0x4552dcu: goto label_4552dc;
        case 0x4552e0u: goto label_4552e0;
        case 0x4552e4u: goto label_4552e4;
        case 0x4552e8u: goto label_4552e8;
        case 0x4552ecu: goto label_4552ec;
        case 0x4552f0u: goto label_4552f0;
        case 0x4552f4u: goto label_4552f4;
        case 0x4552f8u: goto label_4552f8;
        case 0x4552fcu: goto label_4552fc;
        case 0x455300u: goto label_455300;
        case 0x455304u: goto label_455304;
        case 0x455308u: goto label_455308;
        case 0x45530cu: goto label_45530c;
        case 0x455310u: goto label_455310;
        case 0x455314u: goto label_455314;
        case 0x455318u: goto label_455318;
        case 0x45531cu: goto label_45531c;
        case 0x455320u: goto label_455320;
        case 0x455324u: goto label_455324;
        case 0x455328u: goto label_455328;
        case 0x45532cu: goto label_45532c;
        case 0x455330u: goto label_455330;
        case 0x455334u: goto label_455334;
        case 0x455338u: goto label_455338;
        case 0x45533cu: goto label_45533c;
        case 0x455340u: goto label_455340;
        case 0x455344u: goto label_455344;
        case 0x455348u: goto label_455348;
        case 0x45534cu: goto label_45534c;
        case 0x455350u: goto label_455350;
        case 0x455354u: goto label_455354;
        case 0x455358u: goto label_455358;
        case 0x45535cu: goto label_45535c;
        case 0x455360u: goto label_455360;
        case 0x455364u: goto label_455364;
        case 0x455368u: goto label_455368;
        case 0x45536cu: goto label_45536c;
        case 0x455370u: goto label_455370;
        case 0x455374u: goto label_455374;
        case 0x455378u: goto label_455378;
        case 0x45537cu: goto label_45537c;
        case 0x455380u: goto label_455380;
        case 0x455384u: goto label_455384;
        case 0x455388u: goto label_455388;
        case 0x45538cu: goto label_45538c;
        case 0x455390u: goto label_455390;
        case 0x455394u: goto label_455394;
        case 0x455398u: goto label_455398;
        case 0x45539cu: goto label_45539c;
        case 0x4553a0u: goto label_4553a0;
        case 0x4553a4u: goto label_4553a4;
        case 0x4553a8u: goto label_4553a8;
        case 0x4553acu: goto label_4553ac;
        case 0x4553b0u: goto label_4553b0;
        case 0x4553b4u: goto label_4553b4;
        case 0x4553b8u: goto label_4553b8;
        case 0x4553bcu: goto label_4553bc;
        case 0x4553c0u: goto label_4553c0;
        case 0x4553c4u: goto label_4553c4;
        case 0x4553c8u: goto label_4553c8;
        case 0x4553ccu: goto label_4553cc;
        case 0x4553d0u: goto label_4553d0;
        case 0x4553d4u: goto label_4553d4;
        case 0x4553d8u: goto label_4553d8;
        case 0x4553dcu: goto label_4553dc;
        case 0x4553e0u: goto label_4553e0;
        case 0x4553e4u: goto label_4553e4;
        case 0x4553e8u: goto label_4553e8;
        case 0x4553ecu: goto label_4553ec;
        case 0x4553f0u: goto label_4553f0;
        case 0x4553f4u: goto label_4553f4;
        case 0x4553f8u: goto label_4553f8;
        case 0x4553fcu: goto label_4553fc;
        default: break;
    }

    ctx->pc = 0x4552c0u;

label_4552c0:
    // 0x4552c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4552c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4552c4:
    // 0x4552c4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4552c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_4552c8:
    // 0x4552c8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x4552c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_4552cc:
    // 0x4552cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4552ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4552d0:
    // 0x4552d0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4552d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4552d4:
    // 0x4552d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4552d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4552d8:
    // 0x4552d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_4552dc:
    if (ctx->pc == 0x4552DCu) {
        ctx->pc = 0x4552DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4552D8u;
        // 0x4552dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4552E0u;
        goto label_4552e0;
    }
    ctx->pc = 0x4552D8u;
    {
        const bool branch_taken_0x4552d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4552DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4552D8u;
        // 0x4552dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4552d8) {
            ctx->pc = 0x4552ECu;
            goto label_4552ec;
        }
    }
    ctx->pc = 0x4552E0u;
label_4552e0:
    // 0x4552e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x4552e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4552e4:
    // 0x4552e4: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x4552e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_4552e8:
    // 0x4552e8: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x4552e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_4552ec:
    // 0x4552ec: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_4552f0:
    if (ctx->pc == 0x4552F0u) {
        ctx->pc = 0x4552F4u;
        goto label_4552f4;
    }
    ctx->pc = 0x4552ECu;
    {
        const bool branch_taken_0x4552ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4552ec) {
            ctx->pc = 0x45530Cu;
            goto label_45530c;
        }
    }
    ctx->pc = 0x4552F4u;
label_4552f4:
    // 0x4552f4: 0xc194906  jal         func_652418
label_4552f8:
    if (ctx->pc == 0x4552F8u) {
        ctx->pc = 0x4552FCu;
        goto label_4552fc;
    }
    ctx->pc = 0x4552F4u;
    SET_GPR_U32(ctx, 31, 0x4552FCu);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x4552F4u, 0x4552FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4552FCu;
label_4552fc:
    // 0x4552fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_455300:
    if (ctx->pc == 0x455300u) {
        ctx->pc = 0x455304u;
        goto label_455304;
    }
    ctx->pc = 0x4552FCu;
    {
        const bool branch_taken_0x4552fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4552fc) {
            ctx->pc = 0x45530Cu;
            goto label_45530c;
        }
    }
    ctx->pc = 0x455304u;
label_455304:
    // 0x455304: 0xc114136  jal         func_4504D8
label_455308:
    if (ctx->pc == 0x455308u) {
        ctx->pc = 0x45530Cu;
        goto label_45530c;
    }
    ctx->pc = 0x455304u;
    SET_GPR_U32(ctx, 31, 0x45530Cu);
    ctx->pc = 0x4504D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504D8u, 0x455304u, 0x45530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45530Cu;
label_45530c:
    // 0x45530c: 0xc19b97c  jal         func_66E5F0
label_455310:
    if (ctx->pc == 0x455310u) {
        ctx->pc = 0x455314u;
        goto label_455314;
    }
    ctx->pc = 0x45530Cu;
    SET_GPR_U32(ctx, 31, 0x455314u);
    ctx->pc = 0x66E5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E5F0u, 0x45530Cu, 0x455314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455314u;
label_455314:
    // 0x455314: 0xc0b4f32  jal         func_2D3CC8
label_455318:
    if (ctx->pc == 0x455318u) {
        ctx->pc = 0x45531Cu;
        goto label_45531c;
    }
    ctx->pc = 0x455314u;
    SET_GPR_U32(ctx, 31, 0x45531Cu);
    ctx->pc = 0x2D3CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3CC8u, 0x455314u, 0x45531Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45531Cu;
label_45531c:
    // 0x45531c: 0xc115ad6  jal         func_456B58
label_455320:
    if (ctx->pc == 0x455320u) {
        ctx->pc = 0x455324u;
        goto label_455324;
    }
    ctx->pc = 0x45531Cu;
    SET_GPR_U32(ctx, 31, 0x455324u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x45531Cu, 0x455324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455324u;
label_455324:
    // 0x455324: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x455324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_455328:
    // 0x455328: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x455328u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_45532c:
    // 0x45532c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x45532cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_455330:
    // 0x455330: 0xa0f809  jalr        $a1
label_455334:
    if (ctx->pc == 0x455334u) {
        ctx->pc = 0x455334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455330u;
        // 0x455334: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x455338u;
        goto label_455338;
    }
    ctx->pc = 0x455330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x455338u);
        ctx->pc = 0x455334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455330u;
        // 0x455334: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455330u, 0x455338u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x455338u;
label_455338:
    // 0x455338: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x455338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_45533c:
    // 0x45533c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_455340:
    if (ctx->pc == 0x455340u) {
        ctx->pc = 0x455340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45533Cu;
        // 0x455340: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x455344u;
        goto label_455344;
    }
    ctx->pc = 0x45533Cu;
    {
        const bool branch_taken_0x45533c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x455340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45533Cu;
        // 0x455340: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45533c) {
            ctx->pc = 0x45534Cu;
            goto label_45534c;
        }
    }
    ctx->pc = 0x455344u;
label_455344:
    // 0x455344: 0xc114db6  jal         func_4536D8
label_455348:
    if (ctx->pc == 0x455348u) {
        ctx->pc = 0x455348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455344u;
        // 0x455348: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45534Cu;
        goto label_45534c;
    }
    ctx->pc = 0x455344u;
    SET_GPR_U32(ctx, 31, 0x45534Cu);
    ctx->pc = 0x455348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455344u;
    // 0x455348: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4536D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4536D8u, 0x455344u, 0x45534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45534Cu;
label_45534c:
    // 0x45534c: 0xc115440  jal         func_455100
label_455350:
    if (ctx->pc == 0x455350u) {
        ctx->pc = 0x455354u;
        goto label_455354;
    }
    ctx->pc = 0x45534Cu;
    SET_GPR_U32(ctx, 31, 0x455354u);
    ctx->pc = 0x455100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x455100u, 0x45534Cu, 0x455354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455354u;
label_455354:
    // 0x455354: 0xc0df53e  jal         func_37D4F8
label_455358:
    if (ctx->pc == 0x455358u) {
        ctx->pc = 0x45535Cu;
        goto label_45535c;
    }
    ctx->pc = 0x455354u;
    SET_GPR_U32(ctx, 31, 0x45535Cu);
    ctx->pc = 0x37D4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D4F8u, 0x455354u, 0x45535Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45535Cu;
label_45535c:
    // 0x45535c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_455360:
    if (ctx->pc == 0x455360u) {
        ctx->pc = 0x455364u;
        goto label_455364;
    }
    ctx->pc = 0x45535Cu;
    {
        const bool branch_taken_0x45535c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x45535c) {
            ctx->pc = 0x455380u;
            goto label_455380;
        }
    }
    ctx->pc = 0x455364u;
label_455364:
    // 0x455364: 0xc115ad6  jal         func_456B58
label_455368:
    if (ctx->pc == 0x455368u) {
        ctx->pc = 0x45536Cu;
        goto label_45536c;
    }
    ctx->pc = 0x455364u;
    SET_GPR_U32(ctx, 31, 0x45536Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x455364u, 0x45536Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45536Cu;
label_45536c:
    // 0x45536c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45536cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_455370:
    // 0x455370: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x455370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_455374:
    // 0x455374: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x455374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_455378:
    // 0x455378: 0xa0f809  jalr        $a1
label_45537c:
    if (ctx->pc == 0x45537Cu) {
        ctx->pc = 0x45537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455378u;
        // 0x45537c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x455380u;
        goto label_455380;
    }
    ctx->pc = 0x455378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x455380u);
        ctx->pc = 0x45537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455378u;
        // 0x45537c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455378u, 0x455380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x455380u;
label_455380:
    // 0x455380: 0xc115ad6  jal         func_456B58
label_455384:
    if (ctx->pc == 0x455384u) {
        ctx->pc = 0x455388u;
        goto label_455388;
    }
    ctx->pc = 0x455380u;
    SET_GPR_U32(ctx, 31, 0x455388u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x455380u, 0x455388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455388u;
label_455388:
    // 0x455388: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x455388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45538c:
    // 0x45538c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x45538cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_455390:
    // 0x455390: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x455390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_455394:
    // 0x455394: 0xa0f809  jalr        $a1
label_455398:
    if (ctx->pc == 0x455398u) {
        ctx->pc = 0x455398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455394u;
        // 0x455398: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45539Cu;
        goto label_45539c;
    }
    ctx->pc = 0x455394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45539Cu);
        ctx->pc = 0x455398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455394u;
        // 0x455398: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455394u, 0x45539Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45539Cu;
label_45539c:
    // 0x45539c: 0xc1f2930  jal         func_7CA4C0
label_4553a0:
    if (ctx->pc == 0x4553A0u) {
        ctx->pc = 0x4553A4u;
        goto label_4553a4;
    }
    ctx->pc = 0x45539Cu;
    SET_GPR_U32(ctx, 31, 0x4553A4u);
    ctx->pc = 0x7CA4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA4C0u, 0x45539Cu, 0x4553A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4553A4u;
label_4553a4:
    // 0x4553a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4553a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4553a8:
    // 0x4553a8: 0xc1f25fc  jal         func_7C97F0
label_4553ac:
    if (ctx->pc == 0x4553ACu) {
        ctx->pc = 0x4553ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4553A8u;
        // 0x4553ac: 0x34058000  ori         $a1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4553B0u;
        goto label_4553b0;
    }
    ctx->pc = 0x4553A8u;
    SET_GPR_U32(ctx, 31, 0x4553B0u);
    ctx->pc = 0x4553ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4553A8u;
    // 0x4553ac: 0x34058000  ori         $a1, $zero, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C97F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C97F0u, 0x4553A8u, 0x4553B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4553B0u;
label_4553b0:
    // 0x4553b0: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x4553b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
label_4553b4:
    // 0x4553b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4553b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4553b8:
    // 0x4553b8: 0xc1f2a0e  jal         func_7CA838
label_4553bc:
    if (ctx->pc == 0x4553BCu) {
        ctx->pc = 0x4553BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4553B8u;
        // 0x4553bc: 0x248424e0  addiu       $a0, $a0, 0x24E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4553C0u;
        goto label_4553c0;
    }
    ctx->pc = 0x4553B8u;
    SET_GPR_U32(ctx, 31, 0x4553C0u);
    ctx->pc = 0x4553BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4553B8u;
    // 0x4553bc: 0x248424e0  addiu       $a0, $a0, 0x24E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA838u, 0x4553B8u, 0x4553C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4553C0u;
label_4553c0:
    // 0x4553c0: 0xc1171c4  jal         func_45C710
label_4553c4:
    if (ctx->pc == 0x4553C4u) {
        ctx->pc = 0x4553C8u;
        goto label_4553c8;
    }
    ctx->pc = 0x4553C0u;
    SET_GPR_U32(ctx, 31, 0x4553C8u);
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x4553C0u, 0x4553C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4553C8u;
label_4553c8:
    // 0x4553c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4553c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4553cc:
    // 0x4553cc: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x4553ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_4553d0:
    // 0x4553d0: 0x8c6500d4  lw          $a1, 0xD4($v1)
    ctx->pc = 0x4553d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_4553d4:
    // 0x4553d4: 0xa0f809  jalr        $a1
label_4553d8:
    if (ctx->pc == 0x4553D8u) {
        ctx->pc = 0x4553D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4553D4u;
        // 0x4553d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4553DCu;
        goto label_4553dc;
    }
    ctx->pc = 0x4553D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4553DCu);
        ctx->pc = 0x4553D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4553D4u;
        // 0x4553d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4553D4u, 0x4553DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4553DCu;
label_4553dc:
    // 0x4553dc: 0xc1f8688  jal         func_7E1A20
label_4553e0:
    if (ctx->pc == 0x4553E0u) {
        ctx->pc = 0x4553E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4553DCu;
        // 0x4553e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4553E4u;
        goto label_4553e4;
    }
    ctx->pc = 0x4553DCu;
    SET_GPR_U32(ctx, 31, 0x4553E4u);
    ctx->pc = 0x4553E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4553DCu;
    // 0x4553e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1A20u, 0x4553DCu, 0x4553E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4553E4u;
label_4553e4:
    // 0x4553e4: 0xc1f1b1c  jal         func_7C6C70
label_4553e8:
    if (ctx->pc == 0x4553E8u) {
        ctx->pc = 0x4553E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4553E4u;
        // 0x4553e8: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4553ECu;
        goto label_4553ec;
    }
    ctx->pc = 0x4553E4u;
    SET_GPR_U32(ctx, 31, 0x4553ECu);
    ctx->pc = 0x4553E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4553E4u;
    // 0x4553e8: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x4553E4u, 0x4553ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4553ECu;
label_4553ec:
    // 0x4553ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4553ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4553f0:
    // 0x4553f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4553f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4553f4:
    // 0x4553f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4553f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4553f8:
    // 0x4553f8: 0x3e00008  jr          $ra
label_4553fc:
    if (ctx->pc == 0x4553FCu) {
        ctx->pc = 0x4553FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4553F8u;
        // 0x4553fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x455400u;
        goto label_fallthrough_0x4553f8;
    }
    ctx->pc = 0x4553F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4553FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4553F8u;
        // 0x4553fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4553F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4553f8:
    ctx->pc = 0x455400u;
}
