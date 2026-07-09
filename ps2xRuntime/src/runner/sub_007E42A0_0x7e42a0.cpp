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

// Function: sub_007E42A0
// Address: 0x7e42a0 - 0x7e44c8
void sub_007E42A0_0x7e42a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E42A0_0x7e42a0");
#endif

    switch (ctx->pc) {
        case 0x7e42a0u: goto label_7e42a0;
        case 0x7e42a4u: goto label_7e42a4;
        case 0x7e42a8u: goto label_7e42a8;
        case 0x7e42acu: goto label_7e42ac;
        case 0x7e42b0u: goto label_7e42b0;
        case 0x7e42b4u: goto label_7e42b4;
        case 0x7e42b8u: goto label_7e42b8;
        case 0x7e42bcu: goto label_7e42bc;
        case 0x7e42c0u: goto label_7e42c0;
        case 0x7e42c4u: goto label_7e42c4;
        case 0x7e42c8u: goto label_7e42c8;
        case 0x7e42ccu: goto label_7e42cc;
        case 0x7e42d0u: goto label_7e42d0;
        case 0x7e42d4u: goto label_7e42d4;
        case 0x7e42d8u: goto label_7e42d8;
        case 0x7e42dcu: goto label_7e42dc;
        case 0x7e42e0u: goto label_7e42e0;
        case 0x7e42e4u: goto label_7e42e4;
        case 0x7e42e8u: goto label_7e42e8;
        case 0x7e42ecu: goto label_7e42ec;
        case 0x7e42f0u: goto label_7e42f0;
        case 0x7e42f4u: goto label_7e42f4;
        case 0x7e42f8u: goto label_7e42f8;
        case 0x7e42fcu: goto label_7e42fc;
        case 0x7e4300u: goto label_7e4300;
        case 0x7e4304u: goto label_7e4304;
        case 0x7e4308u: goto label_7e4308;
        case 0x7e430cu: goto label_7e430c;
        case 0x7e4310u: goto label_7e4310;
        case 0x7e4314u: goto label_7e4314;
        case 0x7e4318u: goto label_7e4318;
        case 0x7e431cu: goto label_7e431c;
        case 0x7e4320u: goto label_7e4320;
        case 0x7e4324u: goto label_7e4324;
        case 0x7e4328u: goto label_7e4328;
        case 0x7e432cu: goto label_7e432c;
        case 0x7e4330u: goto label_7e4330;
        case 0x7e4334u: goto label_7e4334;
        case 0x7e4338u: goto label_7e4338;
        case 0x7e433cu: goto label_7e433c;
        case 0x7e4340u: goto label_7e4340;
        case 0x7e4344u: goto label_7e4344;
        case 0x7e4348u: goto label_7e4348;
        case 0x7e434cu: goto label_7e434c;
        case 0x7e4350u: goto label_7e4350;
        case 0x7e4354u: goto label_7e4354;
        case 0x7e4358u: goto label_7e4358;
        case 0x7e435cu: goto label_7e435c;
        case 0x7e4360u: goto label_7e4360;
        case 0x7e4364u: goto label_7e4364;
        case 0x7e4368u: goto label_7e4368;
        case 0x7e436cu: goto label_7e436c;
        case 0x7e4370u: goto label_7e4370;
        case 0x7e4374u: goto label_7e4374;
        case 0x7e4378u: goto label_7e4378;
        case 0x7e437cu: goto label_7e437c;
        case 0x7e4380u: goto label_7e4380;
        case 0x7e4384u: goto label_7e4384;
        case 0x7e4388u: goto label_7e4388;
        case 0x7e438cu: goto label_7e438c;
        case 0x7e4390u: goto label_7e4390;
        case 0x7e4394u: goto label_7e4394;
        case 0x7e4398u: goto label_7e4398;
        case 0x7e439cu: goto label_7e439c;
        case 0x7e43a0u: goto label_7e43a0;
        case 0x7e43a4u: goto label_7e43a4;
        case 0x7e43a8u: goto label_7e43a8;
        case 0x7e43acu: goto label_7e43ac;
        case 0x7e43b0u: goto label_7e43b0;
        case 0x7e43b4u: goto label_7e43b4;
        case 0x7e43b8u: goto label_7e43b8;
        case 0x7e43bcu: goto label_7e43bc;
        case 0x7e43c0u: goto label_7e43c0;
        case 0x7e43c4u: goto label_7e43c4;
        case 0x7e43c8u: goto label_7e43c8;
        case 0x7e43ccu: goto label_7e43cc;
        case 0x7e43d0u: goto label_7e43d0;
        case 0x7e43d4u: goto label_7e43d4;
        case 0x7e43d8u: goto label_7e43d8;
        case 0x7e43dcu: goto label_7e43dc;
        case 0x7e43e0u: goto label_7e43e0;
        case 0x7e43e4u: goto label_7e43e4;
        case 0x7e43e8u: goto label_7e43e8;
        case 0x7e43ecu: goto label_7e43ec;
        case 0x7e43f0u: goto label_7e43f0;
        case 0x7e43f4u: goto label_7e43f4;
        case 0x7e43f8u: goto label_7e43f8;
        case 0x7e43fcu: goto label_7e43fc;
        case 0x7e4400u: goto label_7e4400;
        case 0x7e4404u: goto label_7e4404;
        case 0x7e4408u: goto label_7e4408;
        case 0x7e440cu: goto label_7e440c;
        case 0x7e4410u: goto label_7e4410;
        case 0x7e4414u: goto label_7e4414;
        case 0x7e4418u: goto label_7e4418;
        case 0x7e441cu: goto label_7e441c;
        case 0x7e4420u: goto label_7e4420;
        case 0x7e4424u: goto label_7e4424;
        case 0x7e4428u: goto label_7e4428;
        case 0x7e442cu: goto label_7e442c;
        case 0x7e4430u: goto label_7e4430;
        case 0x7e4434u: goto label_7e4434;
        case 0x7e4438u: goto label_7e4438;
        case 0x7e443cu: goto label_7e443c;
        case 0x7e4440u: goto label_7e4440;
        case 0x7e4444u: goto label_7e4444;
        case 0x7e4448u: goto label_7e4448;
        case 0x7e444cu: goto label_7e444c;
        case 0x7e4450u: goto label_7e4450;
        case 0x7e4454u: goto label_7e4454;
        case 0x7e4458u: goto label_7e4458;
        case 0x7e445cu: goto label_7e445c;
        case 0x7e4460u: goto label_7e4460;
        case 0x7e4464u: goto label_7e4464;
        case 0x7e4468u: goto label_7e4468;
        case 0x7e446cu: goto label_7e446c;
        case 0x7e4470u: goto label_7e4470;
        case 0x7e4474u: goto label_7e4474;
        case 0x7e4478u: goto label_7e4478;
        case 0x7e447cu: goto label_7e447c;
        case 0x7e4480u: goto label_7e4480;
        case 0x7e4484u: goto label_7e4484;
        case 0x7e4488u: goto label_7e4488;
        case 0x7e448cu: goto label_7e448c;
        case 0x7e4490u: goto label_7e4490;
        case 0x7e4494u: goto label_7e4494;
        case 0x7e4498u: goto label_7e4498;
        case 0x7e449cu: goto label_7e449c;
        case 0x7e44a0u: goto label_7e44a0;
        case 0x7e44a4u: goto label_7e44a4;
        case 0x7e44a8u: goto label_7e44a8;
        case 0x7e44acu: goto label_7e44ac;
        case 0x7e44b0u: goto label_7e44b0;
        case 0x7e44b4u: goto label_7e44b4;
        case 0x7e44b8u: goto label_7e44b8;
        case 0x7e44bcu: goto label_7e44bc;
        case 0x7e44c0u: goto label_7e44c0;
        case 0x7e44c4u: goto label_7e44c4;
        default: break;
    }

    ctx->pc = 0x7e42a0u;

label_7e42a0:
    // 0x7e42a0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7e42a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_7e42a4:
    // 0x7e42a4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7e42a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_7e42a8:
    // 0x7e42a8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7e42a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_7e42ac:
    // 0x7e42ac: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x7e42acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_7e42b0:
    // 0x7e42b0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7e42b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_7e42b4:
    // 0x7e42b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e42b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e42b8:
    // 0x7e42b8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7e42b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_7e42bc:
    // 0x7e42bc: 0x30d3ffff  andi        $s3, $a2, 0xFFFF
    ctx->pc = 0x7e42bcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_7e42c0:
    // 0x7e42c0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7e42c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_7e42c4:
    // 0x7e42c4: 0x313400ff  andi        $s4, $t1, 0xFF
    ctx->pc = 0x7e42c4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
label_7e42c8:
    // 0x7e42c8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7e42c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_7e42cc:
    // 0x7e42cc: 0x30f5ffff  andi        $s5, $a3, 0xFFFF
    ctx->pc = 0x7e42ccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
label_7e42d0:
    // 0x7e42d0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7e42d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_7e42d4:
    // 0x7e42d4: 0x3116ffff  andi        $s6, $t0, 0xFFFF
    ctx->pc = 0x7e42d4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
label_7e42d8:
    // 0x7e42d8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7e42d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_7e42dc:
    // 0x7e42dc: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x7e42dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_7e42e0:
    // 0x7e42e0: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7e42e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_7e42e4:
    // 0x7e42e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7e42e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_7e42e8:
    // 0x7e42e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7e42e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e42ec:
    // 0x7e42ec: 0xc1f9fde  jal         func_7E7F78
label_7e42f0:
    if (ctx->pc == 0x7E42F0u) {
        ctx->pc = 0x7E42F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E42ECu;
        // 0x7e42f0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E42F4u;
        goto label_7e42f4;
    }
    ctx->pc = 0x7E42ECu;
    SET_GPR_U32(ctx, 31, 0x7E42F4u);
    ctx->pc = 0x7E42F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E42ECu;
    // 0x7e42f0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E42ECu, 0x7E42F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E42F4u;
label_7e42f4:
    // 0x7e42f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7e42f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e42f8:
    // 0x7e42f8: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7e42f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_7e42fc:
    // 0x7e42fc: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7e42fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e4300:
    // 0x7e4300: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_7e4304:
    if (ctx->pc == 0x7E4304u) {
        ctx->pc = 0x7E4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4300u;
        // 0x7e4304: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4308u;
        goto label_7e4308;
    }
    ctx->pc = 0x7E4300u;
    {
        const bool branch_taken_0x7e4300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4300u;
        // 0x7e4304: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4300) {
            ctx->pc = 0x7E432Cu;
            goto label_7e432c;
        }
    }
    ctx->pc = 0x7E4308u;
label_7e4308:
    // 0x7e4308: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7e4308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e430c:
    // 0x7e430c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7e430cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7e4310:
    // 0x7e4310: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x7e4310u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7e4314:
    // 0x7e4314: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x7e4314u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7e4318:
    // 0x7e4318: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x7e4318u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7e431c:
    // 0x7e431c: 0xc1f914a  jal         func_7E4528
label_7e4320:
    if (ctx->pc == 0x7E4320u) {
        ctx->pc = 0x7E4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E431Cu;
        // 0x7e4320: 0x2e0502d  daddu       $t2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4324u;
        goto label_7e4324;
    }
    ctx->pc = 0x7E431Cu;
    SET_GPR_U32(ctx, 31, 0x7E4324u);
    ctx->pc = 0x7E4320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E431Cu;
    // 0x7e4320: 0x2e0502d  daddu       $t2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4528u, 0x7E431Cu, 0x7E4324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4324u;
label_7e4324:
    // 0x7e4324: 0x1000005b  b           . + 4 + (0x5B << 2)
label_7e4328:
    if (ctx->pc == 0x7E4328u) {
        ctx->pc = 0x7E4328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4324u;
        // 0x7e4328: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E432Cu;
        goto label_7e432c;
    }
    ctx->pc = 0x7E4324u;
    {
        const bool branch_taken_0x7e4324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4324u;
        // 0x7e4328: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4324) {
            ctx->pc = 0x7E4494u;
            goto label_7e4494;
        }
    }
    ctx->pc = 0x7E432Cu;
label_7e432c:
    // 0x7e432c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x7e432cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7e4330:
    // 0x7e4330: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e4330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e4334:
    // 0x7e4334: 0x40f809  jalr        $v0
label_7e4338:
    if (ctx->pc == 0x7E4338u) {
        ctx->pc = 0x7E4338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4334u;
        // 0x7e4338: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E433Cu;
        goto label_7e433c;
    }
    ctx->pc = 0x7E4334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E433Cu);
        ctx->pc = 0x7E4338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4334u;
        // 0x7e4338: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E4334u, 0x7E433Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E433Cu;
label_7e433c:
    // 0x7e433c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7e433cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e4340:
    // 0x7e4340: 0x14e00003  bnez        $a3, . + 4 + (0x3 << 2)
label_7e4344:
    if (ctx->pc == 0x7E4344u) {
        ctx->pc = 0x7E4344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4340u;
        // 0x7e4344: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4348u;
        goto label_7e4348;
    }
    ctx->pc = 0x7E4340u;
    {
        const bool branch_taken_0x7e4340 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E4344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4340u;
        // 0x7e4344: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4340) {
            ctx->pc = 0x7E4350u;
            goto label_7e4350;
        }
    }
    ctx->pc = 0x7E4348u;
label_7e4348:
    // 0x7e4348: 0x10000052  b           . + 4 + (0x52 << 2)
label_7e434c:
    if (ctx->pc == 0x7E434Cu) {
        ctx->pc = 0x7E434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4348u;
        // 0x7e434c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4350u;
        goto label_7e4350;
    }
    ctx->pc = 0x7E4348u;
    {
        const bool branch_taken_0x7e4348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4348u;
        // 0x7e434c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4348) {
            ctx->pc = 0x7E4494u;
            goto label_7e4494;
        }
    }
    ctx->pc = 0x7E4350u;
label_7e4350:
    // 0x7e4350: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7e4350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_7e4354:
    // 0x7e4354: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x7e4354u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7e4358:
    // 0x7e4358: 0x8e250048  lw          $a1, 0x48($s1)
    ctx->pc = 0x7e4358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_7e435c:
    // 0x7e435c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7e435cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7e4360:
    // 0x7e4360: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x7e4360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7e4364:
    // 0x7e4364: 0xae220044  sw          $v0, 0x44($s1)
    ctx->pc = 0x7e4364u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
label_7e4368:
    // 0x7e4368: 0x263e0074  addiu       $fp, $s1, 0x74
    ctx->pc = 0x7e4368u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
label_7e436c:
    // 0x7e436c: 0xa39021  addu        $s2, $a1, $v1
    ctx->pc = 0x7e436cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_7e4370:
    // 0x7e4370: 0xa6500004  sh          $s0, 0x4($s2)
    ctx->pc = 0x7e4370u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 16));
label_7e4374:
    // 0x7e4374: 0xa6530006  sh          $s3, 0x6($s2)
    ctx->pc = 0x7e4374u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 19));
label_7e4378:
    // 0x7e4378: 0xa6550008  sh          $s5, 0x8($s2)
    ctx->pc = 0x7e4378u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 21));
label_7e437c:
    // 0x7e437c: 0xa656000a  sh          $s6, 0xA($s2)
    ctx->pc = 0x7e437cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 22));
label_7e4380:
    // 0x7e4380: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x7e4380u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_7e4384:
    // 0x7e4384: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x7e4384u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_7e4388:
    // 0x7e4388: 0xc1f8f60  jal         func_7E3D80
label_7e438c:
    if (ctx->pc == 0x7E438Cu) {
        ctx->pc = 0x7E438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4388u;
        // 0x7e438c: 0xae470010  sw          $a3, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4390u;
        goto label_7e4390;
    }
    ctx->pc = 0x7E4388u;
    SET_GPR_U32(ctx, 31, 0x7E4390u);
    ctx->pc = 0x7E438Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4388u;
    // 0x7e438c: 0xae470010  sw          $a3, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3D80u, 0x7E4388u, 0x7E4390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4390u;
label_7e4390:
    // 0x7e4390: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7e4390u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_7e4394:
    // 0x7e4394: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7e4394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e4398:
    // 0x7e4398: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e4398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e439c:
    // 0x7e439c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7e439cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e43a0:
    // 0x7e43a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e43a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e43a4:
    // 0x7e43a4: 0xc1f8aae  jal         func_7E2AB8
label_7e43a8:
    if (ctx->pc == 0x7E43A8u) {
        ctx->pc = 0x7E43A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E43A4u;
        // 0x7e43a8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E43ACu;
        goto label_7e43ac;
    }
    ctx->pc = 0x7E43A4u;
    SET_GPR_U32(ctx, 31, 0x7E43ACu);
    ctx->pc = 0x7E43A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E43A4u;
    // 0x7e43a8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2AB8u, 0x7E43A4u, 0x7E43ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E43ACu;
label_7e43ac:
    // 0x7e43ac: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x7e43acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_7e43b0:
    // 0x7e43b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7e43b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e43b4:
    // 0x7e43b4: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x7e43b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e43b8:
    // 0x7e43b8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7e43b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7e43bc:
    // 0x7e43bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e43bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e43c0:
    // 0x7e43c0: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
label_7e43c4:
    if (ctx->pc == 0x7E43C4u) {
        ctx->pc = 0x7E43C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E43C0u;
        // 0x7e43c4: 0xac650004  sw          $a1, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E43C8u;
        goto label_7e43c8;
    }
    ctx->pc = 0x7E43C0u;
    {
        const bool branch_taken_0x7e43c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E43C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E43C0u;
        // 0x7e43c4: 0xac650004  sw          $a1, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e43c0) {
            ctx->pc = 0x7E441Cu;
            goto label_7e441c;
        }
    }
    ctx->pc = 0x7E43C8u;
label_7e43c8:
    // 0x7e43c8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7e43c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7e43cc:
    // 0x7e43cc: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x7e43ccu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
label_7e43d0:
    // 0x7e43d0: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x7e43d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_7e43d4:
    // 0x7e43d4: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x7e43d4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
label_7e43d8:
    // 0x7e43d8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7e43d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_7e43dc:
    // 0x7e43dc: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x7e43dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
label_7e43e0:
    // 0x7e43e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7e43e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_7e43e4:
    // 0x7e43e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e43e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e43e8:
    // 0x7e43e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7e43e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e43ec:
    // 0x7e43ec: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x7e43ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7e43f0:
    // 0x7e43f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e43f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e43f4:
    // 0x7e43f4: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x7e43f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
label_7e43f8:
    // 0x7e43f8: 0x3529fff7  ori         $t1, $t1, 0xFFF7
    ctx->pc = 0x7e43f8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65527);
label_7e43fc:
    // 0x7e43fc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7e43fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e4400:
    // 0x7e4400: 0xc1f8dd4  jal         func_7E3750
label_7e4404:
    if (ctx->pc == 0x7E4404u) {
        ctx->pc = 0x7E4404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4400u;
        // 0x7e4404: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4408u;
        goto label_7e4408;
    }
    ctx->pc = 0x7E4400u;
    SET_GPR_U32(ctx, 31, 0x7E4408u);
    ctx->pc = 0x7E4404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4400u;
    // 0x7e4404: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3750u, 0x7E4400u, 0x7E4408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4408u;
label_7e4408:
    // 0x7e4408: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7e4408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7e440c:
    // 0x7e440c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e440cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7e4410:
    // 0x7e4410: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x7e4410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_7e4414:
    // 0x7e4414: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7e4414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_7e4418:
    // 0x7e4418: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x7e4418u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_7e441c:
    // 0x7e441c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e441cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e4420:
    // 0x7e4420: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e4420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e4424:
    // 0x7e4424: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7e4424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e4428:
    // 0x7e4428: 0xc1f8c8c  jal         func_7E3230
label_7e442c:
    if (ctx->pc == 0x7E442Cu) {
        ctx->pc = 0x7E442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4428u;
        // 0x7e442c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E4430u;
        goto label_7e4430;
    }
    ctx->pc = 0x7E4428u;
    SET_GPR_U32(ctx, 31, 0x7E4430u);
    ctx->pc = 0x7E442Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4428u;
    // 0x7e442c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3230u, 0x7E4428u, 0x7E4430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4430u;
label_7e4430:
    // 0x7e4430: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x7e4430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7e4434:
    // 0x7e4434: 0x16820002  bne         $s4, $v0, . + 4 + (0x2 << 2)
label_7e4438:
    if (ctx->pc == 0x7E4438u) {
        ctx->pc = 0x7E4438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4434u;
        // 0x7e4438: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E443Cu;
        goto label_7e443c;
    }
    ctx->pc = 0x7E4434u;
    {
        const bool branch_taken_0x7e4434 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E4438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4434u;
        // 0x7e4438: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4434) {
            ctx->pc = 0x7E4440u;
            goto label_7e4440;
        }
    }
    ctx->pc = 0x7E443Cu;
label_7e443c:
    // 0x7e443c: 0x92f40028  lbu         $s4, 0x28($s7)
    ctx->pc = 0x7e443cu;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 40)));
label_7e4440:
    // 0x7e4440: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7e4440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7e4444:
    // 0x7e4444: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x7e4444u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
label_7e4448:
    // 0x7e4448: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x7e4448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_7e444c:
    // 0x7e444c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x7e444cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
label_7e4450:
    // 0x7e4450: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7e4450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_7e4454:
    // 0x7e4454: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e4454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e4458:
    // 0x7e4458: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7e4458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e445c:
    // 0x7e445c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7e445cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_7e4460:
    // 0x7e4460: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x7e4460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7e4464:
    // 0x7e4464: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x7e4464u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7e4468:
    // 0x7e4468: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x7e4468u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e446c:
    // 0x7e446c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e446cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e4470:
    // 0x7e4470: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x7e4470u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
label_7e4474:
    // 0x7e4474: 0xc1f8dd4  jal         func_7E3750
label_7e4478:
    if (ctx->pc == 0x7E4478u) {
        ctx->pc = 0x7E4478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4474u;
        // 0x7e4478: 0x3529fffe  ori         $t1, $t1, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E447Cu;
        goto label_7e447c;
    }
    ctx->pc = 0x7E4474u;
    SET_GPR_U32(ctx, 31, 0x7E447Cu);
    ctx->pc = 0x7E4478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4474u;
    // 0x7e4478: 0x3529fffe  ori         $t1, $t1, 0xFFFE (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65534);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3750u, 0x7E4474u, 0x7E447Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E447Cu;
label_7e447c:
    // 0x7e447c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x7e447cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7e4480:
    // 0x7e4480: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7e4480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_7e4484:
    // 0x7e4484: 0x3463fffd  ori         $v1, $v1, 0xFFFD
    ctx->pc = 0x7e4484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65533);
label_7e4488:
    // 0x7e4488: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e4488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e448c:
    // 0x7e448c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x7e448cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_7e4490:
    // 0x7e4490: 0xae240004  sw          $a0, 0x4($s1)
    ctx->pc = 0x7e4490u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
label_7e4494:
    // 0x7e4494: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7e4494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7e4498:
    // 0x7e4498: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7e4498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7e449c:
    // 0x7e449c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7e449cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7e44a0:
    // 0x7e44a0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7e44a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7e44a4:
    // 0x7e44a4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7e44a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7e44a8:
    // 0x7e44a8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7e44a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7e44ac:
    // 0x7e44ac: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7e44acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7e44b0:
    // 0x7e44b0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x7e44b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7e44b4:
    // 0x7e44b4: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x7e44b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7e44b8:
    // 0x7e44b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7e44b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7e44bc:
    // 0x7e44bc: 0x3e00008  jr          $ra
label_7e44c0:
    if (ctx->pc == 0x7E44C0u) {
        ctx->pc = 0x7E44C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E44BCu;
        // 0x7e44c0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E44C4u;
        goto label_7e44c4;
    }
    ctx->pc = 0x7E44BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E44C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E44BCu;
        // 0x7e44c0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E44BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E44C4u;
label_7e44c4:
    // 0x7e44c4: 0x0  nop
    ctx->pc = 0x7e44c4u;
    // NOP
}
