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

// Function: sub_003B4208
// Address: 0x3b4208 - 0x3b4500
void sub_003B4208_0x3b4208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B4208_0x3b4208");
#endif

    switch (ctx->pc) {
        case 0x3b4208u: goto label_3b4208;
        case 0x3b420cu: goto label_3b420c;
        case 0x3b4210u: goto label_3b4210;
        case 0x3b4214u: goto label_3b4214;
        case 0x3b4218u: goto label_3b4218;
        case 0x3b421cu: goto label_3b421c;
        case 0x3b4220u: goto label_3b4220;
        case 0x3b4224u: goto label_3b4224;
        case 0x3b4228u: goto label_3b4228;
        case 0x3b422cu: goto label_3b422c;
        case 0x3b4230u: goto label_3b4230;
        case 0x3b4234u: goto label_3b4234;
        case 0x3b4238u: goto label_3b4238;
        case 0x3b423cu: goto label_3b423c;
        case 0x3b4240u: goto label_3b4240;
        case 0x3b4244u: goto label_3b4244;
        case 0x3b4248u: goto label_3b4248;
        case 0x3b424cu: goto label_3b424c;
        case 0x3b4250u: goto label_3b4250;
        case 0x3b4254u: goto label_3b4254;
        case 0x3b4258u: goto label_3b4258;
        case 0x3b425cu: goto label_3b425c;
        case 0x3b4260u: goto label_3b4260;
        case 0x3b4264u: goto label_3b4264;
        case 0x3b4268u: goto label_3b4268;
        case 0x3b426cu: goto label_3b426c;
        case 0x3b4270u: goto label_3b4270;
        case 0x3b4274u: goto label_3b4274;
        case 0x3b4278u: goto label_3b4278;
        case 0x3b427cu: goto label_3b427c;
        case 0x3b4280u: goto label_3b4280;
        case 0x3b4284u: goto label_3b4284;
        case 0x3b4288u: goto label_3b4288;
        case 0x3b428cu: goto label_3b428c;
        case 0x3b4290u: goto label_3b4290;
        case 0x3b4294u: goto label_3b4294;
        case 0x3b4298u: goto label_3b4298;
        case 0x3b429cu: goto label_3b429c;
        case 0x3b42a0u: goto label_3b42a0;
        case 0x3b42a4u: goto label_3b42a4;
        case 0x3b42a8u: goto label_3b42a8;
        case 0x3b42acu: goto label_3b42ac;
        case 0x3b42b0u: goto label_3b42b0;
        case 0x3b42b4u: goto label_3b42b4;
        case 0x3b42b8u: goto label_3b42b8;
        case 0x3b42bcu: goto label_3b42bc;
        case 0x3b42c0u: goto label_3b42c0;
        case 0x3b42c4u: goto label_3b42c4;
        case 0x3b42c8u: goto label_3b42c8;
        case 0x3b42ccu: goto label_3b42cc;
        case 0x3b42d0u: goto label_3b42d0;
        case 0x3b42d4u: goto label_3b42d4;
        case 0x3b42d8u: goto label_3b42d8;
        case 0x3b42dcu: goto label_3b42dc;
        case 0x3b42e0u: goto label_3b42e0;
        case 0x3b42e4u: goto label_3b42e4;
        case 0x3b42e8u: goto label_3b42e8;
        case 0x3b42ecu: goto label_3b42ec;
        case 0x3b42f0u: goto label_3b42f0;
        case 0x3b42f4u: goto label_3b42f4;
        case 0x3b42f8u: goto label_3b42f8;
        case 0x3b42fcu: goto label_3b42fc;
        case 0x3b4300u: goto label_3b4300;
        case 0x3b4304u: goto label_3b4304;
        case 0x3b4308u: goto label_3b4308;
        case 0x3b430cu: goto label_3b430c;
        case 0x3b4310u: goto label_3b4310;
        case 0x3b4314u: goto label_3b4314;
        case 0x3b4318u: goto label_3b4318;
        case 0x3b431cu: goto label_3b431c;
        case 0x3b4320u: goto label_3b4320;
        case 0x3b4324u: goto label_3b4324;
        case 0x3b4328u: goto label_3b4328;
        case 0x3b432cu: goto label_3b432c;
        case 0x3b4330u: goto label_3b4330;
        case 0x3b4334u: goto label_3b4334;
        case 0x3b4338u: goto label_3b4338;
        case 0x3b433cu: goto label_3b433c;
        case 0x3b4340u: goto label_3b4340;
        case 0x3b4344u: goto label_3b4344;
        case 0x3b4348u: goto label_3b4348;
        case 0x3b434cu: goto label_3b434c;
        case 0x3b4350u: goto label_3b4350;
        case 0x3b4354u: goto label_3b4354;
        case 0x3b4358u: goto label_3b4358;
        case 0x3b435cu: goto label_3b435c;
        case 0x3b4360u: goto label_3b4360;
        case 0x3b4364u: goto label_3b4364;
        case 0x3b4368u: goto label_3b4368;
        case 0x3b436cu: goto label_3b436c;
        case 0x3b4370u: goto label_3b4370;
        case 0x3b4374u: goto label_3b4374;
        case 0x3b4378u: goto label_3b4378;
        case 0x3b437cu: goto label_3b437c;
        case 0x3b4380u: goto label_3b4380;
        case 0x3b4384u: goto label_3b4384;
        case 0x3b4388u: goto label_3b4388;
        case 0x3b438cu: goto label_3b438c;
        case 0x3b4390u: goto label_3b4390;
        case 0x3b4394u: goto label_3b4394;
        case 0x3b4398u: goto label_3b4398;
        case 0x3b439cu: goto label_3b439c;
        case 0x3b43a0u: goto label_3b43a0;
        case 0x3b43a4u: goto label_3b43a4;
        case 0x3b43a8u: goto label_3b43a8;
        case 0x3b43acu: goto label_3b43ac;
        case 0x3b43b0u: goto label_3b43b0;
        case 0x3b43b4u: goto label_3b43b4;
        case 0x3b43b8u: goto label_3b43b8;
        case 0x3b43bcu: goto label_3b43bc;
        case 0x3b43c0u: goto label_3b43c0;
        case 0x3b43c4u: goto label_3b43c4;
        case 0x3b43c8u: goto label_3b43c8;
        case 0x3b43ccu: goto label_3b43cc;
        case 0x3b43d0u: goto label_3b43d0;
        case 0x3b43d4u: goto label_3b43d4;
        case 0x3b43d8u: goto label_3b43d8;
        case 0x3b43dcu: goto label_3b43dc;
        case 0x3b43e0u: goto label_3b43e0;
        case 0x3b43e4u: goto label_3b43e4;
        case 0x3b43e8u: goto label_3b43e8;
        case 0x3b43ecu: goto label_3b43ec;
        case 0x3b43f0u: goto label_3b43f0;
        case 0x3b43f4u: goto label_3b43f4;
        case 0x3b43f8u: goto label_3b43f8;
        case 0x3b43fcu: goto label_3b43fc;
        case 0x3b4400u: goto label_3b4400;
        case 0x3b4404u: goto label_3b4404;
        case 0x3b4408u: goto label_3b4408;
        case 0x3b440cu: goto label_3b440c;
        case 0x3b4410u: goto label_3b4410;
        case 0x3b4414u: goto label_3b4414;
        case 0x3b4418u: goto label_3b4418;
        case 0x3b441cu: goto label_3b441c;
        case 0x3b4420u: goto label_3b4420;
        case 0x3b4424u: goto label_3b4424;
        case 0x3b4428u: goto label_3b4428;
        case 0x3b442cu: goto label_3b442c;
        case 0x3b4430u: goto label_3b4430;
        case 0x3b4434u: goto label_3b4434;
        case 0x3b4438u: goto label_3b4438;
        case 0x3b443cu: goto label_3b443c;
        case 0x3b4440u: goto label_3b4440;
        case 0x3b4444u: goto label_3b4444;
        case 0x3b4448u: goto label_3b4448;
        case 0x3b444cu: goto label_3b444c;
        case 0x3b4450u: goto label_3b4450;
        case 0x3b4454u: goto label_3b4454;
        case 0x3b4458u: goto label_3b4458;
        case 0x3b445cu: goto label_3b445c;
        case 0x3b4460u: goto label_3b4460;
        case 0x3b4464u: goto label_3b4464;
        case 0x3b4468u: goto label_3b4468;
        case 0x3b446cu: goto label_3b446c;
        case 0x3b4470u: goto label_3b4470;
        case 0x3b4474u: goto label_3b4474;
        case 0x3b4478u: goto label_3b4478;
        case 0x3b447cu: goto label_3b447c;
        case 0x3b4480u: goto label_3b4480;
        case 0x3b4484u: goto label_3b4484;
        case 0x3b4488u: goto label_3b4488;
        case 0x3b448cu: goto label_3b448c;
        case 0x3b4490u: goto label_3b4490;
        case 0x3b4494u: goto label_3b4494;
        case 0x3b4498u: goto label_3b4498;
        case 0x3b449cu: goto label_3b449c;
        case 0x3b44a0u: goto label_3b44a0;
        case 0x3b44a4u: goto label_3b44a4;
        case 0x3b44a8u: goto label_3b44a8;
        case 0x3b44acu: goto label_3b44ac;
        case 0x3b44b0u: goto label_3b44b0;
        case 0x3b44b4u: goto label_3b44b4;
        case 0x3b44b8u: goto label_3b44b8;
        case 0x3b44bcu: goto label_3b44bc;
        case 0x3b44c0u: goto label_3b44c0;
        case 0x3b44c4u: goto label_3b44c4;
        case 0x3b44c8u: goto label_3b44c8;
        case 0x3b44ccu: goto label_3b44cc;
        case 0x3b44d0u: goto label_3b44d0;
        case 0x3b44d4u: goto label_3b44d4;
        case 0x3b44d8u: goto label_3b44d8;
        case 0x3b44dcu: goto label_3b44dc;
        case 0x3b44e0u: goto label_3b44e0;
        case 0x3b44e4u: goto label_3b44e4;
        case 0x3b44e8u: goto label_3b44e8;
        case 0x3b44ecu: goto label_3b44ec;
        case 0x3b44f0u: goto label_3b44f0;
        case 0x3b44f4u: goto label_3b44f4;
        case 0x3b44f8u: goto label_3b44f8;
        case 0x3b44fcu: goto label_3b44fc;
        default: break;
    }

    ctx->pc = 0x3b4208u;

label_3b4208:
    // 0x3b4208: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3b4208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3b420c:
    // 0x3b420c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3b420cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3b4210:
    // 0x3b4210: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3b4210u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b4214:
    // 0x3b4214: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3b4214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3b4218:
    // 0x3b4218: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3b4218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3b421c:
    // 0x3b421c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3b421cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3b4220:
    // 0x3b4220: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3b4220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3b4224:
    // 0x3b4224: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3b4224u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b4228:
    // 0x3b4228: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3b4228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3b422c:
    // 0x3b422c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3b422cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3b4230:
    // 0x3b4230: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3b4230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3b4234:
    // 0x3b4234: 0xc115cd0  jal         func_457340
label_3b4238:
    if (ctx->pc == 0x3B4238u) {
        ctx->pc = 0x3B4238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4234u;
        // 0x3b4238: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B423Cu;
        goto label_3b423c;
    }
    ctx->pc = 0x3B4234u;
    SET_GPR_U32(ctx, 31, 0x3B423Cu);
    ctx->pc = 0x3B4238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4234u;
    // 0x3b4238: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3B4234u, 0x3B423Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B423Cu;
label_3b423c:
    // 0x3b423c: 0xc1197a4  jal         func_465E90
label_3b4240:
    if (ctx->pc == 0x3B4240u) {
        ctx->pc = 0x3B4240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B423Cu;
        // 0x3b4240: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4244u;
        goto label_3b4244;
    }
    ctx->pc = 0x3B423Cu;
    SET_GPR_U32(ctx, 31, 0x3B4244u);
    ctx->pc = 0x3B4240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B423Cu;
    // 0x3b4240: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3B423Cu, 0x3B4244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4244u;
label_3b4244:
    // 0x3b4244: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b4244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b4248:
    // 0x3b4248: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b4248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b424c:
    // 0x3b424c: 0x24631d90  addiu       $v1, $v1, 0x1D90
    ctx->pc = 0x3b424cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7568));
label_3b4250:
    // 0x3b4250: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3b4250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b4254:
    // 0x3b4254: 0x24421dc0  addiu       $v0, $v0, 0x1DC0
    ctx->pc = 0x3b4254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7616));
label_3b4258:
    // 0x3b4258: 0xae90000c  sw          $s0, 0xC($s4)
    ctx->pc = 0x3b4258u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 16));
label_3b425c:
    // 0x3b425c: 0xae910014  sw          $s1, 0x14($s4)
    ctx->pc = 0x3b425cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 17));
label_3b4260:
    // 0x3b4260: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3b4260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b4264:
    // 0x3b4264: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x3b4264u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_3b4268:
    // 0x3b4268: 0xae850010  sw          $a1, 0x10($s4)
    ctx->pc = 0x3b4268u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 5));
label_3b426c:
    // 0x3b426c: 0xc115d28  jal         func_4574A0
label_3b4270:
    if (ctx->pc == 0x3B4270u) {
        ctx->pc = 0x3B4270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B426Cu;
        // 0x3b4270: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4274u;
        goto label_3b4274;
    }
    ctx->pc = 0x3B426Cu;
    SET_GPR_U32(ctx, 31, 0x3B4274u);
    ctx->pc = 0x3B4270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B426Cu;
    // 0x3b4270: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3B426Cu, 0x3B4274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4274u;
label_3b4274:
    // 0x3b4274: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b4274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b4278:
    // 0x3b4278: 0xc0ec210  jal         func_3B0840
label_3b427c:
    if (ctx->pc == 0x3B427Cu) {
        ctx->pc = 0x3B427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4278u;
        // 0x3b427c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4280u;
        goto label_3b4280;
    }
    ctx->pc = 0x3B4278u;
    SET_GPR_U32(ctx, 31, 0x3B4280u);
    ctx->pc = 0x3B427Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4278u;
    // 0x3b427c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3B4278u, 0x3B4280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4280u;
label_3b4280:
    // 0x3b4280: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b4280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b4284:
    // 0x3b4284: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x3b4284u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
label_3b4288:
    // 0x3b4288: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3b4288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3b428c:
    // 0x3b428c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b428cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4290:
    // 0x3b4290: 0x90438330  lbu         $v1, -0x7CD0($v0)
    ctx->pc = 0x3b4290u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294935344)));
label_3b4294:
    // 0x3b4294: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x3b4294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_3b4298:
    // 0x3b4298: 0xc1eb53a  jal         func_7AD4E8
label_3b429c:
    if (ctx->pc == 0x3B429Cu) {
        ctx->pc = 0x3B429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4298u;
        // 0x3b429c: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B42A0u;
        goto label_3b42a0;
    }
    ctx->pc = 0x3B4298u;
    SET_GPR_U32(ctx, 31, 0x3B42A0u);
    ctx->pc = 0x3B429Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4298u;
    // 0x3b429c: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3B4298u, 0x3B42A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B42A0u;
label_3b42a0:
    // 0x3b42a0: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x3b42a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_3b42a4:
    // 0x3b42a4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3b42a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b42a8:
    // 0x3b42a8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3b42a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b42ac:
    // 0x3b42ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b42acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b42b0:
    // 0x3b42b0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3b42b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b42b4:
    // 0x3b42b4: 0xc0fdb98  jal         func_3F6E60
label_3b42b8:
    if (ctx->pc == 0x3B42B8u) {
        ctx->pc = 0x3B42B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B42B4u;
        // 0x3b42b8: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B42BCu;
        goto label_3b42bc;
    }
    ctx->pc = 0x3B42B4u;
    SET_GPR_U32(ctx, 31, 0x3B42BCu);
    ctx->pc = 0x3B42B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B42B4u;
    // 0x3b42b8: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6E60u, 0x3B42B4u, 0x3B42BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B42BCu;
label_3b42bc:
    // 0x3b42bc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_3b42c0:
    if (ctx->pc == 0x3B42C0u) {
        ctx->pc = 0x3B42C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B42BCu;
        // 0x3b42c0: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B42C4u;
        goto label_3b42c4;
    }
    ctx->pc = 0x3B42BCu;
    {
        const bool branch_taken_0x3b42bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B42C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B42BCu;
        // 0x3b42c0: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b42bc) {
            ctx->pc = 0x3B42ECu;
            goto label_3b42ec;
        }
    }
    ctx->pc = 0x3B42C4u;
label_3b42c4:
    // 0x3b42c4: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x3b42c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_3b42c8:
    // 0x3b42c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b42c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b42cc:
    // 0x3b42cc: 0x24a543c0  addiu       $a1, $a1, 0x43C0
    ctx->pc = 0x3b42ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17344));
label_3b42d0:
    // 0x3b42d0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3b42d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b42d4:
    // 0x3b42d4: 0xc0fdcee  jal         func_3F73B8
label_3b42d8:
    if (ctx->pc == 0x3B42D8u) {
        ctx->pc = 0x3B42D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B42D4u;
        // 0x3b42d8: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B42DCu;
        goto label_3b42dc;
    }
    ctx->pc = 0x3B42D4u;
    SET_GPR_U32(ctx, 31, 0x3B42DCu);
    ctx->pc = 0x3B42D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B42D4u;
    // 0x3b42d8: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F73B8u, 0x3B42D4u, 0x3B42DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B42DCu;
label_3b42dc:
    // 0x3b42dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3b42e0:
    if (ctx->pc == 0x3B42E0u) {
        ctx->pc = 0x3B42E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B42DCu;
        // 0x3b42e0: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B42E4u;
        goto label_3b42e4;
    }
    ctx->pc = 0x3B42DCu;
    {
        const bool branch_taken_0x3b42dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B42E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B42DCu;
        // 0x3b42e0: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b42dc) {
            ctx->pc = 0x3B42ECu;
            goto label_3b42ec;
        }
    }
    ctx->pc = 0x3B42E4u;
label_3b42e4:
    // 0x3b42e4: 0xc0fdd78  jal         func_3F75E0
label_3b42e8:
    if (ctx->pc == 0x3B42E8u) {
        ctx->pc = 0x3B42E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B42E4u;
        // 0x3b42e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B42ECu;
        goto label_3b42ec;
    }
    ctx->pc = 0x3B42E4u;
    SET_GPR_U32(ctx, 31, 0x3B42ECu);
    ctx->pc = 0x3B42E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B42E4u;
    // 0x3b42e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3B42E4u, 0x3B42ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B42ECu;
label_3b42ec:
    // 0x3b42ec: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3b42ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b42f0:
    // 0x3b42f0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3b42f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3b42f4:
    // 0x3b42f4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3b42f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3b42f8:
    // 0x3b42f8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3b42f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b42fc:
    // 0x3b42fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3b42fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b4300:
    // 0x3b4300: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3b4300u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b4304:
    // 0x3b4304: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3b4304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3b4308:
    // 0x3b4308: 0x3e00008  jr          $ra
label_3b430c:
    if (ctx->pc == 0x3B430Cu) {
        ctx->pc = 0x3B430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4308u;
        // 0x3b430c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4310u;
        goto label_3b4310;
    }
    ctx->pc = 0x3B4308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4308u;
        // 0x3b430c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B4310u;
label_3b4310:
    // 0x3b4310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b4310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b4314:
    // 0x3b4314: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b4314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b4318:
    // 0x3b4318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b4318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b431c:
    // 0x3b431c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b431cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b4320:
    // 0x3b4320: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b4324:
    // 0x3b4324: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3b4324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3b4328:
    // 0x3b4328: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3b432c:
    if (ctx->pc == 0x3B432Cu) {
        ctx->pc = 0x3B432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4328u;
        // 0x3b432c: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4330u;
        goto label_3b4330;
    }
    ctx->pc = 0x3B4328u;
    {
        const bool branch_taken_0x3b4328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4328u;
        // 0x3b432c: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4328) {
            ctx->pc = 0x3B4350u;
            goto label_3b4350;
        }
    }
    ctx->pc = 0x3B4330u;
label_3b4330:
    // 0x3b4330: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3b4330u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b4334:
    // 0x3b4334: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b4334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4338:
    // 0x3b4338: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3b4338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b433c:
    // 0x3b433c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b433cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b4340:
    // 0x3b4340: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b4340u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b4344:
    // 0x3b4344: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b4344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b4348:
    // 0x3b4348: 0x60f809  jalr        $v1
label_3b434c:
    if (ctx->pc == 0x3B434Cu) {
        ctx->pc = 0x3B434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4348u;
        // 0x3b434c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4350u;
        goto label_3b4350;
    }
    ctx->pc = 0x3B4348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B4350u);
        ctx->pc = 0x3B434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4348u;
        // 0x3b434c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4348u, 0x3B4350u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4350u;
label_3b4350:
    // 0x3b4350: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3b4354:
    if (ctx->pc == 0x3B4354u) {
        ctx->pc = 0x3B4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4350u;
        // 0x3b4354: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4358u;
        goto label_3b4358;
    }
    ctx->pc = 0x3B4350u;
    {
        const bool branch_taken_0x3b4350 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4350u;
        // 0x3b4354: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4350) {
            ctx->pc = 0x3B4364u;
            goto label_3b4364;
        }
    }
    ctx->pc = 0x3B4358u;
label_3b4358:
    // 0x3b4358: 0xc115d3c  jal         func_4574F0
label_3b435c:
    if (ctx->pc == 0x3B435Cu) {
        ctx->pc = 0x3B435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4358u;
        // 0x3b435c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4360u;
        goto label_3b4360;
    }
    ctx->pc = 0x3B4358u;
    SET_GPR_U32(ctx, 31, 0x3B4360u);
    ctx->pc = 0x3B435Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4358u;
    // 0x3b435c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B4358u, 0x3B4360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4360u;
label_3b4360:
    // 0x3b4360: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3b4360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b4364:
    // 0x3b4364: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b4364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b4368:
    // 0x3b4368: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b4368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b436c:
    // 0x3b436c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b436cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4370:
    // 0x3b4370: 0x3e00008  jr          $ra
label_3b4374:
    if (ctx->pc == 0x3B4374u) {
        ctx->pc = 0x3B4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4370u;
        // 0x3b4374: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4378u;
        goto label_3b4378;
    }
    ctx->pc = 0x3B4370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4370u;
        // 0x3b4374: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B4378u;
label_3b4378:
    // 0x3b4378: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b4378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b437c:
    // 0x3b437c: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b437cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b4380:
    // 0x3b4380: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b4380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b4384:
    // 0x3b4384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b4388:
    // 0x3b4388: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b4388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b438c:
    // 0x3b438c: 0xc0ec210  jal         func_3B0840
label_3b4390:
    if (ctx->pc == 0x3B4390u) {
        ctx->pc = 0x3B4390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B438Cu;
        // 0x3b4390: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4394u;
        goto label_3b4394;
    }
    ctx->pc = 0x3B438Cu;
    SET_GPR_U32(ctx, 31, 0x3B4394u);
    ctx->pc = 0x3B4390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B438Cu;
    // 0x3b4390: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3B438Cu, 0x3B4394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4394u;
label_3b4394:
    // 0x3b4394: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3b4398:
    if (ctx->pc == 0x3B4398u) {
        ctx->pc = 0x3B439Cu;
        goto label_3b439c;
    }
    ctx->pc = 0x3B4394u;
    {
        const bool branch_taken_0x3b4394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b4394) {
            ctx->pc = 0x3B43A4u;
            goto label_3b43a4;
        }
    }
    ctx->pc = 0x3B439Cu;
label_3b439c:
    // 0x3b439c: 0xc0fdd78  jal         func_3F75E0
label_3b43a0:
    if (ctx->pc == 0x3B43A0u) {
        ctx->pc = 0x3B43A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B439Cu;
        // 0x3b43a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B43A4u;
        goto label_3b43a4;
    }
    ctx->pc = 0x3B439Cu;
    SET_GPR_U32(ctx, 31, 0x3B43A4u);
    ctx->pc = 0x3B43A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B439Cu;
    // 0x3b43a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3B439Cu, 0x3B43A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B43A4u;
label_3b43a4:
    // 0x3b43a4: 0xc115d3c  jal         func_4574F0
label_3b43a8:
    if (ctx->pc == 0x3B43A8u) {
        ctx->pc = 0x3B43A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43A4u;
        // 0x3b43a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B43ACu;
        goto label_3b43ac;
    }
    ctx->pc = 0x3B43A4u;
    SET_GPR_U32(ctx, 31, 0x3B43ACu);
    ctx->pc = 0x3B43A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B43A4u;
    // 0x3b43a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B43A4u, 0x3B43ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B43ACu;
label_3b43ac:
    // 0x3b43ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b43acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b43b0:
    // 0x3b43b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b43b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b43b4:
    // 0x3b43b4: 0x3e00008  jr          $ra
label_3b43b8:
    if (ctx->pc == 0x3B43B8u) {
        ctx->pc = 0x3B43B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43B4u;
        // 0x3b43b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B43BCu;
        goto label_3b43bc;
    }
    ctx->pc = 0x3B43B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B43B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43B4u;
        // 0x3b43b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B43B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B43BCu;
label_3b43bc:
    // 0x3b43bc: 0x0  nop
    ctx->pc = 0x3b43bcu;
    // NOP
label_3b43c0:
    // 0x3b43c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b43c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b43c4:
    // 0x3b43c4: 0x3c02696d  lui         $v0, 0x696D
    ctx->pc = 0x3b43c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26989 << 16));
label_3b43c8:
    // 0x3b43c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b43c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b43cc:
    // 0x3b43cc: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x3b43ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
label_3b43d0:
    // 0x3b43d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b43d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b43d4:
    // 0x3b43d4: 0x10c20037  beq         $a2, $v0, . + 4 + (0x37 << 2)
label_3b43d8:
    if (ctx->pc == 0x3B43D8u) {
        ctx->pc = 0x3B43D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43D4u;
        // 0x3b43d8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B43DCu;
        goto label_3b43dc;
    }
    ctx->pc = 0x3B43D4u;
    {
        const bool branch_taken_0x3b43d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B43D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43D4u;
        // 0x3b43d8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b43d4) {
            ctx->pc = 0x3B44B4u;
            goto label_3b44b4;
        }
    }
    ctx->pc = 0x3B43DCu;
label_3b43dc:
    // 0x3b43dc: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x3b43dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_3b43e0:
    // 0x3b43e0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_3b43e4:
    if (ctx->pc == 0x3B43E4u) {
        ctx->pc = 0x3B43E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43E0u;
        // 0x3b43e4: 0x3c027465  lui         $v0, 0x7465 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29797 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B43E8u;
        goto label_3b43e8;
    }
    ctx->pc = 0x3B43E0u;
    {
        const bool branch_taken_0x3b43e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B43E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43E0u;
        // 0x3b43e4: 0x3c027465  lui         $v0, 0x7465 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29797 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b43e0) {
            ctx->pc = 0x3B4424u;
            goto label_3b4424;
        }
    }
    ctx->pc = 0x3B43E8u;
label_3b43e8:
    // 0x3b43e8: 0x3c02616a  lui         $v0, 0x616A
    ctx->pc = 0x3b43e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24938 << 16));
label_3b43ec:
    // 0x3b43ec: 0x34426f69  ori         $v0, $v0, 0x6F69
    ctx->pc = 0x3b43ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28521);
label_3b43f0:
    // 0x3b43f0: 0x10c20030  beq         $a2, $v0, . + 4 + (0x30 << 2)
label_3b43f4:
    if (ctx->pc == 0x3B43F4u) {
        ctx->pc = 0x3B43F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43F0u;
        // 0x3b43f4: 0x46102a  slt         $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B43F8u;
        goto label_3b43f8;
    }
    ctx->pc = 0x3B43F0u;
    {
        const bool branch_taken_0x3b43f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B43F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43F0u;
        // 0x3b43f4: 0x46102a  slt         $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b43f0) {
            ctx->pc = 0x3B44B4u;
            goto label_3b44b4;
        }
    }
    ctx->pc = 0x3B43F8u;
label_3b43f8:
    // 0x3b43f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3b43fc:
    if (ctx->pc == 0x3B43FCu) {
        ctx->pc = 0x3B43FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43F8u;
        // 0x3b43fc: 0x3c026675  lui         $v0, 0x6675 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4400u;
        goto label_3b4400;
    }
    ctx->pc = 0x3B43F8u;
    {
        const bool branch_taken_0x3b43f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B43FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43F8u;
        // 0x3b43fc: 0x3c026675  lui         $v0, 0x6675 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b43f8) {
            ctx->pc = 0x3B4410u;
            goto label_3b4410;
        }
    }
    ctx->pc = 0x3B4400u;
label_3b4400:
    // 0x3b4400: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_3b4404:
    if (ctx->pc == 0x3B4404u) {
        ctx->pc = 0x3B4404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4400u;
        // 0x3b4404: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4408u;
        goto label_3b4408;
    }
    ctx->pc = 0x3B4400u;
    {
        const bool branch_taken_0x3b4400 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4400u;
        // 0x3b4404: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4400) {
            ctx->pc = 0x3B4470u;
            goto label_3b4470;
        }
    }
    ctx->pc = 0x3B4408u;
label_3b4408:
    // 0x3b4408: 0x10000033  b           . + 4 + (0x33 << 2)
label_3b440c:
    if (ctx->pc == 0x3B440Cu) {
        ctx->pc = 0x3B440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4408u;
        // 0x3b440c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4410u;
        goto label_3b4410;
    }
    ctx->pc = 0x3B4408u;
    {
        const bool branch_taken_0x3b4408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4408u;
        // 0x3b440c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4408) {
            ctx->pc = 0x3B44D8u;
            goto label_3b44d8;
        }
    }
    ctx->pc = 0x3B4410u;
label_3b4410:
    // 0x3b4410: 0x34426c6c  ori         $v0, $v0, 0x6C6C
    ctx->pc = 0x3b4410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27756);
label_3b4414:
    // 0x3b4414: 0x10c20022  beq         $a2, $v0, . + 4 + (0x22 << 2)
label_3b4418:
    if (ctx->pc == 0x3B4418u) {
        ctx->pc = 0x3B4418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4414u;
        // 0x3b4418: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B441Cu;
        goto label_3b441c;
    }
    ctx->pc = 0x3B4414u;
    {
        const bool branch_taken_0x3b4414 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B4418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4414u;
        // 0x3b4418: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4414) {
            ctx->pc = 0x3B44A0u;
            goto label_3b44a0;
        }
    }
    ctx->pc = 0x3B441Cu;
label_3b441c:
    // 0x3b441c: 0x1000002e  b           . + 4 + (0x2E << 2)
label_3b4420:
    if (ctx->pc == 0x3B4420u) {
        ctx->pc = 0x3B4420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B441Cu;
        // 0x3b4420: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4424u;
        goto label_3b4424;
    }
    ctx->pc = 0x3B441Cu;
    {
        const bool branch_taken_0x3b441c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B441Cu;
        // 0x3b4420: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b441c) {
            ctx->pc = 0x3B44D8u;
            goto label_3b44d8;
        }
    }
    ctx->pc = 0x3B4424u;
label_3b4424:
    // 0x3b4424: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x3b4424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_3b4428:
    // 0x3b4428: 0x10c2001f  beq         $a2, $v0, . + 4 + (0x1F << 2)
label_3b442c:
    if (ctx->pc == 0x3B442Cu) {
        ctx->pc = 0x3B442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4428u;
        // 0x3b442c: 0x46102a  slt         $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4430u;
        goto label_3b4430;
    }
    ctx->pc = 0x3B4428u;
    {
        const bool branch_taken_0x3b4428 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4428u;
        // 0x3b442c: 0x46102a  slt         $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4428) {
            ctx->pc = 0x3B44A8u;
            goto label_3b44a8;
        }
    }
    ctx->pc = 0x3B4430u;
label_3b4430:
    // 0x3b4430: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_3b4434:
    if (ctx->pc == 0x3B4434u) {
        ctx->pc = 0x3B4434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4430u;
        // 0x3b4434: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4438u;
        goto label_3b4438;
    }
    ctx->pc = 0x3B4430u;
    {
        const bool branch_taken_0x3b4430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B4434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4430u;
        // 0x3b4434: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4430) {
            ctx->pc = 0x3B4450u;
            goto label_3b4450;
        }
    }
    ctx->pc = 0x3B4438u;
label_3b4438:
    // 0x3b4438: 0x3c027061  lui         $v0, 0x7061
    ctx->pc = 0x3b4438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
label_3b443c:
    // 0x3b443c: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x3b443cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
label_3b4440:
    // 0x3b4440: 0x10c20013  beq         $a2, $v0, . + 4 + (0x13 << 2)
label_3b4444:
    if (ctx->pc == 0x3B4444u) {
        ctx->pc = 0x3B4444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4440u;
        // 0x3b4444: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4448u;
        goto label_3b4448;
    }
    ctx->pc = 0x3B4440u;
    {
        const bool branch_taken_0x3b4440 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B4444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4440u;
        // 0x3b4444: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4440) {
            ctx->pc = 0x3B4490u;
            goto label_3b4490;
        }
    }
    ctx->pc = 0x3B4448u;
label_3b4448:
    // 0x3b4448: 0x10000023  b           . + 4 + (0x23 << 2)
label_3b444c:
    if (ctx->pc == 0x3B444Cu) {
        ctx->pc = 0x3B444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4448u;
        // 0x3b444c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4450u;
        goto label_3b4450;
    }
    ctx->pc = 0x3B4448u;
    {
        const bool branch_taken_0x3b4448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4448u;
        // 0x3b444c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4448) {
            ctx->pc = 0x3B44D8u;
            goto label_3b44d8;
        }
    }
    ctx->pc = 0x3B4450u;
label_3b4450:
    // 0x3b4450: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3b4450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3b4454:
    // 0x3b4454: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
label_3b4458:
    if (ctx->pc == 0x3B4458u) {
        ctx->pc = 0x3B4458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4454u;
        // 0x3b4458: 0x3c027473  lui         $v0, 0x7473 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29811 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B445Cu;
        goto label_3b445c;
    }
    ctx->pc = 0x3B4454u;
    {
        const bool branch_taken_0x3b4454 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B4458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4454u;
        // 0x3b4458: 0x3c027473  lui         $v0, 0x7473 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29811 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4454) {
            ctx->pc = 0x3B4484u;
            goto label_3b4484;
        }
    }
    ctx->pc = 0x3B445Cu;
label_3b445c:
    // 0x3b445c: 0x34427461  ori         $v0, $v0, 0x7461
    ctx->pc = 0x3b445cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29793);
label_3b4460:
    // 0x3b4460: 0x10c2000d  beq         $a2, $v0, . + 4 + (0xD << 2)
label_3b4464:
    if (ctx->pc == 0x3B4464u) {
        ctx->pc = 0x3B4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4460u;
        // 0x3b4464: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4468u;
        goto label_3b4468;
    }
    ctx->pc = 0x3B4460u;
    {
        const bool branch_taken_0x3b4460 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4460u;
        // 0x3b4464: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4460) {
            ctx->pc = 0x3B4498u;
            goto label_3b4498;
        }
    }
    ctx->pc = 0x3B4468u;
label_3b4468:
    // 0x3b4468: 0x1000001b  b           . + 4 + (0x1B << 2)
label_3b446c:
    if (ctx->pc == 0x3B446Cu) {
        ctx->pc = 0x3B446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4468u;
        // 0x3b446c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4470u;
        goto label_3b4470;
    }
    ctx->pc = 0x3B4468u;
    {
        const bool branch_taken_0x3b4468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4468u;
        // 0x3b446c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4468) {
            ctx->pc = 0x3B44D8u;
            goto label_3b44d8;
        }
    }
    ctx->pc = 0x3B4470u;
label_3b4470:
    // 0x3b4470: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x3b4470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3b4474:
    // 0x3b4474: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b4474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b4478:
    // 0x3b4478: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b4478u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b447c:
    // 0x3b447c: 0x10000012  b           . + 4 + (0x12 << 2)
label_3b4480:
    if (ctx->pc == 0x3B4480u) {
        ctx->pc = 0x3B4480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B447Cu;
        // 0x3b4480: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4484u;
        goto label_3b4484;
    }
    ctx->pc = 0x3B447Cu;
    {
        const bool branch_taken_0x3b447c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B447Cu;
        // 0x3b4480: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b447c) {
            ctx->pc = 0x3B44C8u;
            goto label_3b44c8;
        }
    }
    ctx->pc = 0x3B4484u;
label_3b4484:
    // 0x3b4484: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3b4484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b4488:
    // 0x3b4488: 0x1000000c  b           . + 4 + (0xC << 2)
label_3b448c:
    if (ctx->pc == 0x3B448Cu) {
        ctx->pc = 0x3B448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4488u;
        // 0x3b448c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4490u;
        goto label_3b4490;
    }
    ctx->pc = 0x3B4488u;
    {
        const bool branch_taken_0x3b4488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4488u;
        // 0x3b448c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4488) {
            ctx->pc = 0x3B44BCu;
            goto label_3b44bc;
        }
    }
    ctx->pc = 0x3B4490u;
label_3b4490:
    // 0x3b4490: 0x1000000a  b           . + 4 + (0xA << 2)
label_3b4494:
    if (ctx->pc == 0x3B4494u) {
        ctx->pc = 0x3B4494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4490u;
        // 0x3b4494: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4498u;
        goto label_3b4498;
    }
    ctx->pc = 0x3B4490u;
    {
        const bool branch_taken_0x3b4490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4490u;
        // 0x3b4494: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4490) {
            ctx->pc = 0x3B44BCu;
            goto label_3b44bc;
        }
    }
    ctx->pc = 0x3B4498u;
label_3b4498:
    // 0x3b4498: 0x10000008  b           . + 4 + (0x8 << 2)
label_3b449c:
    if (ctx->pc == 0x3B449Cu) {
        ctx->pc = 0x3B449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4498u;
        // 0x3b449c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B44A0u;
        goto label_3b44a0;
    }
    ctx->pc = 0x3B4498u;
    {
        const bool branch_taken_0x3b4498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4498u;
        // 0x3b449c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4498) {
            ctx->pc = 0x3B44BCu;
            goto label_3b44bc;
        }
    }
    ctx->pc = 0x3B44A0u;
label_3b44a0:
    // 0x3b44a0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3b44a4:
    if (ctx->pc == 0x3B44A4u) {
        ctx->pc = 0x3B44A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44A0u;
        // 0x3b44a4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B44A8u;
        goto label_3b44a8;
    }
    ctx->pc = 0x3B44A0u;
    {
        const bool branch_taken_0x3b44a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B44A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44A0u;
        // 0x3b44a4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b44a0) {
            ctx->pc = 0x3B44BCu;
            goto label_3b44bc;
        }
    }
    ctx->pc = 0x3B44A8u;
label_3b44a8:
    // 0x3b44a8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3b44a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b44ac:
    // 0x3b44ac: 0x10000003  b           . + 4 + (0x3 << 2)
label_3b44b0:
    if (ctx->pc == 0x3B44B0u) {
        ctx->pc = 0x3B44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44ACu;
        // 0x3b44b0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B44B4u;
        goto label_3b44b4;
    }
    ctx->pc = 0x3B44ACu;
    {
        const bool branch_taken_0x3b44ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44ACu;
        // 0x3b44b0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b44ac) {
            ctx->pc = 0x3B44BCu;
            goto label_3b44bc;
        }
    }
    ctx->pc = 0x3B44B4u;
label_3b44b4:
    // 0x3b44b4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3b44b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b44b8:
    // 0x3b44b8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3b44b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3b44bc:
    // 0x3b44bc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b44bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b44c0:
    // 0x3b44c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b44c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b44c4:
    // 0x3b44c4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b44c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b44c8:
    // 0x3b44c8: 0x60f809  jalr        $v1
label_3b44cc:
    if (ctx->pc == 0x3B44CCu) {
        ctx->pc = 0x3B44CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44C8u;
        // 0x3b44cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B44D0u;
        goto label_3b44d0;
    }
    ctx->pc = 0x3B44C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B44D0u);
        ctx->pc = 0x3B44CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44C8u;
        // 0x3b44cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B44C8u, 0x3B44D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B44D0u;
label_3b44d0:
    // 0x3b44d0: 0x10000007  b           . + 4 + (0x7 << 2)
label_3b44d4:
    if (ctx->pc == 0x3B44D4u) {
        ctx->pc = 0x3B44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44D0u;
        // 0x3b44d4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B44D8u;
        goto label_3b44d8;
    }
    ctx->pc = 0x3B44D0u;
    {
        const bool branch_taken_0x3b44d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44D0u;
        // 0x3b44d4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b44d0) {
            ctx->pc = 0x3B44F0u;
            goto label_3b44f0;
        }
    }
    ctx->pc = 0x3B44D8u;
label_3b44d8:
    // 0x3b44d8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b44d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b44dc:
    // 0x3b44dc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b44dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b44e0:
    // 0x3b44e0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b44e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b44e4:
    // 0x3b44e4: 0x60f809  jalr        $v1
label_3b44e8:
    if (ctx->pc == 0x3B44E8u) {
        ctx->pc = 0x3B44E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44E4u;
        // 0x3b44e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B44ECu;
        goto label_3b44ec;
    }
    ctx->pc = 0x3B44E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B44ECu);
        ctx->pc = 0x3B44E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44E4u;
        // 0x3b44e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B44E4u, 0x3B44ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B44ECu;
label_3b44ec:
    // 0x3b44ec: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3b44ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3b44f0:
    // 0x3b44f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b44f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b44f4:
    // 0x3b44f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b44f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b44f8:
    // 0x3b44f8: 0x3e00008  jr          $ra
label_3b44fc:
    if (ctx->pc == 0x3B44FCu) {
        ctx->pc = 0x3B44FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44F8u;
        // 0x3b44fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4500u;
        goto label_fallthrough_0x3b44f8;
    }
    ctx->pc = 0x3B44F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B44FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44F8u;
        // 0x3b44fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B44F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b44f8:
    ctx->pc = 0x3B4500u;
}
