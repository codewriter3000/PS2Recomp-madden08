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

// Function: sub_007D41B8
// Address: 0x7d41b8 - 0x7d44f8
void sub_007D41B8_0x7d41b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D41B8_0x7d41b8");
#endif

    switch (ctx->pc) {
        case 0x7d41b8u: goto label_7d41b8;
        case 0x7d41bcu: goto label_7d41bc;
        case 0x7d41c0u: goto label_7d41c0;
        case 0x7d41c4u: goto label_7d41c4;
        case 0x7d41c8u: goto label_7d41c8;
        case 0x7d41ccu: goto label_7d41cc;
        case 0x7d41d0u: goto label_7d41d0;
        case 0x7d41d4u: goto label_7d41d4;
        case 0x7d41d8u: goto label_7d41d8;
        case 0x7d41dcu: goto label_7d41dc;
        case 0x7d41e0u: goto label_7d41e0;
        case 0x7d41e4u: goto label_7d41e4;
        case 0x7d41e8u: goto label_7d41e8;
        case 0x7d41ecu: goto label_7d41ec;
        case 0x7d41f0u: goto label_7d41f0;
        case 0x7d41f4u: goto label_7d41f4;
        case 0x7d41f8u: goto label_7d41f8;
        case 0x7d41fcu: goto label_7d41fc;
        case 0x7d4200u: goto label_7d4200;
        case 0x7d4204u: goto label_7d4204;
        case 0x7d4208u: goto label_7d4208;
        case 0x7d420cu: goto label_7d420c;
        case 0x7d4210u: goto label_7d4210;
        case 0x7d4214u: goto label_7d4214;
        case 0x7d4218u: goto label_7d4218;
        case 0x7d421cu: goto label_7d421c;
        case 0x7d4220u: goto label_7d4220;
        case 0x7d4224u: goto label_7d4224;
        case 0x7d4228u: goto label_7d4228;
        case 0x7d422cu: goto label_7d422c;
        case 0x7d4230u: goto label_7d4230;
        case 0x7d4234u: goto label_7d4234;
        case 0x7d4238u: goto label_7d4238;
        case 0x7d423cu: goto label_7d423c;
        case 0x7d4240u: goto label_7d4240;
        case 0x7d4244u: goto label_7d4244;
        case 0x7d4248u: goto label_7d4248;
        case 0x7d424cu: goto label_7d424c;
        case 0x7d4250u: goto label_7d4250;
        case 0x7d4254u: goto label_7d4254;
        case 0x7d4258u: goto label_7d4258;
        case 0x7d425cu: goto label_7d425c;
        case 0x7d4260u: goto label_7d4260;
        case 0x7d4264u: goto label_7d4264;
        case 0x7d4268u: goto label_7d4268;
        case 0x7d426cu: goto label_7d426c;
        case 0x7d4270u: goto label_7d4270;
        case 0x7d4274u: goto label_7d4274;
        case 0x7d4278u: goto label_7d4278;
        case 0x7d427cu: goto label_7d427c;
        case 0x7d4280u: goto label_7d4280;
        case 0x7d4284u: goto label_7d4284;
        case 0x7d4288u: goto label_7d4288;
        case 0x7d428cu: goto label_7d428c;
        case 0x7d4290u: goto label_7d4290;
        case 0x7d4294u: goto label_7d4294;
        case 0x7d4298u: goto label_7d4298;
        case 0x7d429cu: goto label_7d429c;
        case 0x7d42a0u: goto label_7d42a0;
        case 0x7d42a4u: goto label_7d42a4;
        case 0x7d42a8u: goto label_7d42a8;
        case 0x7d42acu: goto label_7d42ac;
        case 0x7d42b0u: goto label_7d42b0;
        case 0x7d42b4u: goto label_7d42b4;
        case 0x7d42b8u: goto label_7d42b8;
        case 0x7d42bcu: goto label_7d42bc;
        case 0x7d42c0u: goto label_7d42c0;
        case 0x7d42c4u: goto label_7d42c4;
        case 0x7d42c8u: goto label_7d42c8;
        case 0x7d42ccu: goto label_7d42cc;
        case 0x7d42d0u: goto label_7d42d0;
        case 0x7d42d4u: goto label_7d42d4;
        case 0x7d42d8u: goto label_7d42d8;
        case 0x7d42dcu: goto label_7d42dc;
        case 0x7d42e0u: goto label_7d42e0;
        case 0x7d42e4u: goto label_7d42e4;
        case 0x7d42e8u: goto label_7d42e8;
        case 0x7d42ecu: goto label_7d42ec;
        case 0x7d42f0u: goto label_7d42f0;
        case 0x7d42f4u: goto label_7d42f4;
        case 0x7d42f8u: goto label_7d42f8;
        case 0x7d42fcu: goto label_7d42fc;
        case 0x7d4300u: goto label_7d4300;
        case 0x7d4304u: goto label_7d4304;
        case 0x7d4308u: goto label_7d4308;
        case 0x7d430cu: goto label_7d430c;
        case 0x7d4310u: goto label_7d4310;
        case 0x7d4314u: goto label_7d4314;
        case 0x7d4318u: goto label_7d4318;
        case 0x7d431cu: goto label_7d431c;
        case 0x7d4320u: goto label_7d4320;
        case 0x7d4324u: goto label_7d4324;
        case 0x7d4328u: goto label_7d4328;
        case 0x7d432cu: goto label_7d432c;
        case 0x7d4330u: goto label_7d4330;
        case 0x7d4334u: goto label_7d4334;
        case 0x7d4338u: goto label_7d4338;
        case 0x7d433cu: goto label_7d433c;
        case 0x7d4340u: goto label_7d4340;
        case 0x7d4344u: goto label_7d4344;
        case 0x7d4348u: goto label_7d4348;
        case 0x7d434cu: goto label_7d434c;
        case 0x7d4350u: goto label_7d4350;
        case 0x7d4354u: goto label_7d4354;
        case 0x7d4358u: goto label_7d4358;
        case 0x7d435cu: goto label_7d435c;
        case 0x7d4360u: goto label_7d4360;
        case 0x7d4364u: goto label_7d4364;
        case 0x7d4368u: goto label_7d4368;
        case 0x7d436cu: goto label_7d436c;
        case 0x7d4370u: goto label_7d4370;
        case 0x7d4374u: goto label_7d4374;
        case 0x7d4378u: goto label_7d4378;
        case 0x7d437cu: goto label_7d437c;
        case 0x7d4380u: goto label_7d4380;
        case 0x7d4384u: goto label_7d4384;
        case 0x7d4388u: goto label_7d4388;
        case 0x7d438cu: goto label_7d438c;
        case 0x7d4390u: goto label_7d4390;
        case 0x7d4394u: goto label_7d4394;
        case 0x7d4398u: goto label_7d4398;
        case 0x7d439cu: goto label_7d439c;
        case 0x7d43a0u: goto label_7d43a0;
        case 0x7d43a4u: goto label_7d43a4;
        case 0x7d43a8u: goto label_7d43a8;
        case 0x7d43acu: goto label_7d43ac;
        case 0x7d43b0u: goto label_7d43b0;
        case 0x7d43b4u: goto label_7d43b4;
        case 0x7d43b8u: goto label_7d43b8;
        case 0x7d43bcu: goto label_7d43bc;
        case 0x7d43c0u: goto label_7d43c0;
        case 0x7d43c4u: goto label_7d43c4;
        case 0x7d43c8u: goto label_7d43c8;
        case 0x7d43ccu: goto label_7d43cc;
        case 0x7d43d0u: goto label_7d43d0;
        case 0x7d43d4u: goto label_7d43d4;
        case 0x7d43d8u: goto label_7d43d8;
        case 0x7d43dcu: goto label_7d43dc;
        case 0x7d43e0u: goto label_7d43e0;
        case 0x7d43e4u: goto label_7d43e4;
        case 0x7d43e8u: goto label_7d43e8;
        case 0x7d43ecu: goto label_7d43ec;
        case 0x7d43f0u: goto label_7d43f0;
        case 0x7d43f4u: goto label_7d43f4;
        case 0x7d43f8u: goto label_7d43f8;
        case 0x7d43fcu: goto label_7d43fc;
        case 0x7d4400u: goto label_7d4400;
        case 0x7d4404u: goto label_7d4404;
        case 0x7d4408u: goto label_7d4408;
        case 0x7d440cu: goto label_7d440c;
        case 0x7d4410u: goto label_7d4410;
        case 0x7d4414u: goto label_7d4414;
        case 0x7d4418u: goto label_7d4418;
        case 0x7d441cu: goto label_7d441c;
        case 0x7d4420u: goto label_7d4420;
        case 0x7d4424u: goto label_7d4424;
        case 0x7d4428u: goto label_7d4428;
        case 0x7d442cu: goto label_7d442c;
        case 0x7d4430u: goto label_7d4430;
        case 0x7d4434u: goto label_7d4434;
        case 0x7d4438u: goto label_7d4438;
        case 0x7d443cu: goto label_7d443c;
        case 0x7d4440u: goto label_7d4440;
        case 0x7d4444u: goto label_7d4444;
        case 0x7d4448u: goto label_7d4448;
        case 0x7d444cu: goto label_7d444c;
        case 0x7d4450u: goto label_7d4450;
        case 0x7d4454u: goto label_7d4454;
        case 0x7d4458u: goto label_7d4458;
        case 0x7d445cu: goto label_7d445c;
        case 0x7d4460u: goto label_7d4460;
        case 0x7d4464u: goto label_7d4464;
        case 0x7d4468u: goto label_7d4468;
        case 0x7d446cu: goto label_7d446c;
        case 0x7d4470u: goto label_7d4470;
        case 0x7d4474u: goto label_7d4474;
        case 0x7d4478u: goto label_7d4478;
        case 0x7d447cu: goto label_7d447c;
        case 0x7d4480u: goto label_7d4480;
        case 0x7d4484u: goto label_7d4484;
        case 0x7d4488u: goto label_7d4488;
        case 0x7d448cu: goto label_7d448c;
        case 0x7d4490u: goto label_7d4490;
        case 0x7d4494u: goto label_7d4494;
        case 0x7d4498u: goto label_7d4498;
        case 0x7d449cu: goto label_7d449c;
        case 0x7d44a0u: goto label_7d44a0;
        case 0x7d44a4u: goto label_7d44a4;
        case 0x7d44a8u: goto label_7d44a8;
        case 0x7d44acu: goto label_7d44ac;
        case 0x7d44b0u: goto label_7d44b0;
        case 0x7d44b4u: goto label_7d44b4;
        case 0x7d44b8u: goto label_7d44b8;
        case 0x7d44bcu: goto label_7d44bc;
        case 0x7d44c0u: goto label_7d44c0;
        case 0x7d44c4u: goto label_7d44c4;
        case 0x7d44c8u: goto label_7d44c8;
        case 0x7d44ccu: goto label_7d44cc;
        case 0x7d44d0u: goto label_7d44d0;
        case 0x7d44d4u: goto label_7d44d4;
        case 0x7d44d8u: goto label_7d44d8;
        case 0x7d44dcu: goto label_7d44dc;
        case 0x7d44e0u: goto label_7d44e0;
        case 0x7d44e4u: goto label_7d44e4;
        case 0x7d44e8u: goto label_7d44e8;
        case 0x7d44ecu: goto label_7d44ec;
        case 0x7d44f0u: goto label_7d44f0;
        case 0x7d44f4u: goto label_7d44f4;
        default: break;
    }

    ctx->pc = 0x7d41b8u;

label_7d41b8:
    // 0x7d41b8: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x7d41b8u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
label_7d41bc:
    // 0x7d41bc: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
label_7d41c0:
    if (ctx->pc == 0x7D41C0u) {
        ctx->pc = 0x7D41C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D41BCu;
        // 0x7d41c0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D41C4u;
        goto label_7d41c4;
    }
    ctx->pc = 0x7D41BCu;
    {
        const bool branch_taken_0x7d41bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d41bc) {
            ctx->pc = 0x7D41C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D41BCu;
            // 0x7d41c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D41C4u;
            goto label_7d41c4;
        }
    }
    ctx->pc = 0x7D41C4u;
label_7d41c4:
    // 0x7d41c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7d41c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d41c8:
    // 0x7d41c8: 0x1810  mfhi        $v1
    ctx->pc = 0x7d41c8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_7d41cc:
    // 0x7d41cc: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x7d41ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_7d41d0:
    // 0x7d41d0: 0x3e00008  jr          $ra
label_7d41d4:
    if (ctx->pc == 0x7D41D4u) {
        ctx->pc = 0x7D41D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D41D0u;
        // 0x7d41d4: 0xa3100b  movn        $v0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D41D8u;
        goto label_7d41d8;
    }
    ctx->pc = 0x7D41D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D41D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D41D0u;
        // 0x7d41d4: 0xa3100b  movn        $v0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D41D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D41D8u;
label_7d41d8:
    // 0x7d41d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7d41d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7d41dc:
    // 0x7d41dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d41dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7d41e0:
    // 0x7d41e0: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x7d41e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7d41e4:
    // 0x7d41e4: 0xc1eb932  jal         func_7AE4C8
label_7d41e8:
    if (ctx->pc == 0x7D41E8u) {
        ctx->pc = 0x7D41E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D41E4u;
        // 0x7d41e8: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D41ECu;
        goto label_7d41ec;
    }
    ctx->pc = 0x7D41E4u;
    SET_GPR_U32(ctx, 31, 0x7D41ECu);
    ctx->pc = 0x7D41E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D41E4u;
    // 0x7d41e8: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x7D41E4u, 0x7D41ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D41ECu;
label_7d41ec:
    // 0x7d41ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d41ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d41f0:
    // 0x7d41f0: 0x3e00008  jr          $ra
label_7d41f4:
    if (ctx->pc == 0x7D41F4u) {
        ctx->pc = 0x7D41F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D41F0u;
        // 0x7d41f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D41F8u;
        goto label_7d41f8;
    }
    ctx->pc = 0x7D41F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D41F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D41F0u;
        // 0x7d41f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D41F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D41F8u;
label_7d41f8:
    // 0x7d41f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7d41f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7d41fc:
    // 0x7d41fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d41fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7d4200:
    // 0x7d4200: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d4200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_7d4204:
    // 0x7d4204: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d4204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d4208:
    // 0x7d4208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d4208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7d420c:
    // 0x7d420c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7d420cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7d4210:
    // 0x7d4210: 0xc1eb932  jal         func_7AE4C8
label_7d4214:
    if (ctx->pc == 0x7D4214u) {
        ctx->pc = 0x7D4214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4210u;
        // 0x7d4214: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4218u;
        goto label_7d4218;
    }
    ctx->pc = 0x7D4210u;
    SET_GPR_U32(ctx, 31, 0x7D4218u);
    ctx->pc = 0x7D4214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4210u;
    // 0x7d4214: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x7D4210u, 0x7D4218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4218u;
label_7d4218:
    // 0x7d4218: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_7d421c:
    if (ctx->pc == 0x7D421Cu) {
        ctx->pc = 0x7D421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4218u;
        // 0x7d421c: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4220u;
        goto label_7d4220;
    }
    ctx->pc = 0x7D4218u;
    {
        const bool branch_taken_0x7d4218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d4218) {
            ctx->pc = 0x7D421Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D4218u;
            // 0x7d421c: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D4220u;
            goto label_7d4220;
        }
    }
    ctx->pc = 0x7D4220u;
label_7d4220:
    // 0x7d4220: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d4220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d4224:
    // 0x7d4224: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d4224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d4228:
    // 0x7d4228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d4228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d422c:
    // 0x7d422c: 0x3e00008  jr          $ra
label_7d4230:
    if (ctx->pc == 0x7D4230u) {
        ctx->pc = 0x7D4230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D422Cu;
        // 0x7d4230: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4234u;
        goto label_7d4234;
    }
    ctx->pc = 0x7D422Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D4230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D422Cu;
        // 0x7d4230: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D422Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D4234u;
label_7d4234:
    // 0x7d4234: 0x0  nop
    ctx->pc = 0x7d4234u;
    // NOP
label_7d4238:
    // 0x7d4238: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7d4238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_7d423c:
    // 0x7d423c: 0x8f8b1e1c  lw          $t3, 0x1E1C($gp)
    ctx->pc = 0x7d423cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7708)));
label_7d4240:
    // 0x7d4240: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x7d4240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_7d4244:
    // 0x7d4244: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x7d4244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_7d4248:
    // 0x7d4248: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d4248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d424c:
    // 0x7d424c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x7d424cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_7d4250:
    // 0x7d4250: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7d4250u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7d4254:
    // 0x7d4254: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x7d4254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_7d4258:
    // 0x7d4258: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7d4258u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d425c:
    // 0x7d425c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x7d425cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_7d4260:
    // 0x7d4260: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x7d4260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_7d4264:
    // 0x7d4264: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x7d4264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_7d4268:
    // 0x7d4268: 0x8e320008  lw          $s2, 0x8($s1)
    ctx->pc = 0x7d4268u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7d426c:
    // 0x7d426c: 0x11600014  beqz        $t3, . + 4 + (0x14 << 2)
label_7d4270:
    if (ctx->pc == 0x7D4270u) {
        ctx->pc = 0x7D4270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D426Cu;
        // 0x7d4270: 0x8e33000c  lw          $s3, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4274u;
        goto label_7d4274;
    }
    ctx->pc = 0x7D426Cu;
    {
        const bool branch_taken_0x7d426c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D426Cu;
        // 0x7d4270: 0x8e33000c  lw          $s3, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d426c) {
            ctx->pc = 0x7D42C0u;
            goto label_7d42c0;
        }
    }
    ctx->pc = 0x7D4274u;
label_7d4274:
    // 0x7d4274: 0x8e2a0018  lw          $t2, 0x18($s1)
    ctx->pc = 0x7d4274u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7d4278:
    // 0x7d4278: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7d4278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7d427c:
    // 0x7d427c: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x7d427cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_7d4280:
    // 0x7d4280: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x7d4280u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7d4284:
    // 0x7d4284: 0x8f831e30  lw          $v1, 0x1E30($gp)
    ctx->pc = 0x7d4284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7728)));
label_7d4288:
    // 0x7d4288: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7d4288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d428c:
    // 0x7d428c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7d428cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_7d4290:
    // 0x7d4290: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7d4290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d4294:
    // 0x7d4294: 0x8e290034  lw          $t1, 0x34($s1)
    ctx->pc = 0x7d4294u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7d4298:
    // 0x7d4298: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x7d4298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_7d429c:
    // 0x7d429c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x7d429cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_7d42a0:
    // 0x7d42a0: 0x8f881e20  lw          $t0, 0x1E20($gp)
    ctx->pc = 0x7d42a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7712)));
label_7d42a4:
    // 0x7d42a4: 0x8e420098  lw          $v0, 0x98($s2)
    ctx->pc = 0x7d42a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 152)));
label_7d42a8:
    // 0x7d42a8: 0xafaa004c  sw          $t2, 0x4C($sp)
    ctx->pc = 0x7d42a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 10));
label_7d42ac:
    // 0x7d42ac: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x7d42acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_7d42b0:
    // 0x7d42b0: 0xafa90058  sw          $t1, 0x58($sp)
    ctx->pc = 0x7d42b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 9));
label_7d42b4:
    // 0x7d42b4: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x7d42b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
label_7d42b8:
    // 0x7d42b8: 0x160f809  jalr        $t3
label_7d42bc:
    if (ctx->pc == 0x7D42BCu) {
        ctx->pc = 0x7D42BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D42B8u;
        // 0x7d42bc: 0xafb00054  sw          $s0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D42C0u;
        goto label_7d42c0;
    }
    ctx->pc = 0x7D42B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 11);
        SET_GPR_U32(ctx, 31, 0x7D42C0u);
        ctx->pc = 0x7D42BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D42B8u;
        // 0x7d42bc: 0xafb00054  sw          $s0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D42B8u, 0x7D42C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D42C0u;
label_7d42c0:
    // 0x7d42c0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7d42c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7d42c4:
    // 0x7d42c4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7d42c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7d42c8:
    // 0x7d42c8: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_7d42cc:
    if (ctx->pc == 0x7D42CCu) {
        ctx->pc = 0x7D42CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D42C8u;
        // 0x7d42cc: 0x8e430060  lw          $v1, 0x60($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D42D0u;
        goto label_7d42d0;
    }
    ctx->pc = 0x7D42C8u;
    {
        const bool branch_taken_0x7d42c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d42c8) {
            ctx->pc = 0x7D42CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D42C8u;
            // 0x7d42cc: 0x8e430060  lw          $v1, 0x60($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D4300u;
            goto label_7d4300;
        }
    }
    ctx->pc = 0x7D42D0u;
label_7d42d0:
    // 0x7d42d0: 0xc1f808e  jal         func_7E0238
label_7d42d4:
    if (ctx->pc == 0x7D42D4u) {
        ctx->pc = 0x7D42D8u;
        goto label_7d42d8;
    }
    ctx->pc = 0x7D42D0u;
    SET_GPR_U32(ctx, 31, 0x7D42D8u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D42D0u, 0x7D42D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D42D8u;
label_7d42d8:
    // 0x7d42d8: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x7d42d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7d42dc:
    // 0x7d42dc: 0xc1f1cd8  jal         func_7C7360
label_7d42e0:
    if (ctx->pc == 0x7D42E0u) {
        ctx->pc = 0x7D42E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D42DCu;
        // 0x7d42e0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D42E4u;
        goto label_7d42e4;
    }
    ctx->pc = 0x7D42DCu;
    SET_GPR_U32(ctx, 31, 0x7D42E4u);
    ctx->pc = 0x7D42E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D42DCu;
    // 0x7d42e0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D42DCu, 0x7D42E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D42E4u;
label_7d42e4:
    // 0x7d42e4: 0x8e430084  lw          $v1, 0x84($s2)
    ctx->pc = 0x7d42e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 132)));
label_7d42e8:
    // 0x7d42e8: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x7d42e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_7d42ec:
    // 0x7d42ec: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d42ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d42f0:
    // 0x7d42f0: 0x304200ef  andi        $v0, $v0, 0xEF
    ctx->pc = 0x7d42f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)239);
label_7d42f4:
    // 0x7d42f4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7d42f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_7d42f8:
    // 0x7d42f8: 0x1000005f  b           . + 4 + (0x5F << 2)
label_7d42fc:
    if (ctx->pc == 0x7D42FCu) {
        ctx->pc = 0x7D42FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D42F8u;
        // 0x7d42fc: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4300u;
        goto label_7d4300;
    }
    ctx->pc = 0x7D42F8u;
    {
        const bool branch_taken_0x7d42f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D42FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D42F8u;
        // 0x7d42fc: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d42f8) {
            ctx->pc = 0x7D4478u;
            goto label_7d4478;
        }
    }
    ctx->pc = 0x7D4300u;
label_7d4300:
    // 0x7d4300: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d4304:
    if (ctx->pc == 0x7D4304u) {
        ctx->pc = 0x7D4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4300u;
        // 0x7d4304: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4308u;
        goto label_7d4308;
    }
    ctx->pc = 0x7D4300u;
    {
        const bool branch_taken_0x7d4300 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4300u;
        // 0x7d4304: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4300) {
            ctx->pc = 0x7D431Cu;
            goto label_7d431c;
        }
    }
    ctx->pc = 0x7D4308u;
label_7d4308:
    // 0x7d4308: 0x96220024  lhu         $v0, 0x24($s1)
    ctx->pc = 0x7d4308u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
label_7d430c:
    // 0x7d430c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d4310:
    if (ctx->pc == 0x7D4310u) {
        ctx->pc = 0x7D4310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D430Cu;
        // 0x7d4310: 0x93821e2c  lbu         $v0, 0x1E2C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7724)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4314u;
        goto label_7d4314;
    }
    ctx->pc = 0x7D430Cu;
    {
        const bool branch_taken_0x7d430c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D4310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D430Cu;
        // 0x7d4310: 0x93821e2c  lbu         $v0, 0x1E2C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7724)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d430c) {
            ctx->pc = 0x7D4320u;
            goto label_7d4320;
        }
    }
    ctx->pc = 0x7D4314u;
label_7d4314:
    // 0x7d4314: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x7d4314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_7d4318:
    // 0x7d4318: 0x90540000  lbu         $s4, 0x0($v0)
    ctx->pc = 0x7d4318u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d431c:
    // 0x7d431c: 0x93821e2c  lbu         $v0, 0x1E2C($gp)
    ctx->pc = 0x7d431cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7724)));
label_7d4320:
    // 0x7d4320: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_7d4324:
    if (ctx->pc == 0x7D4324u) {
        ctx->pc = 0x7D4328u;
        goto label_7d4328;
    }
    ctx->pc = 0x7D4320u;
    {
        const bool branch_taken_0x7d4320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d4320) {
            ctx->pc = 0x7D4358u;
            goto label_7d4358;
        }
    }
    ctx->pc = 0x7D4328u;
label_7d4328:
    // 0x7d4328: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x7d4328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7d432c:
    // 0x7d432c: 0x8c820090  lw          $v0, 0x90($a0)
    ctx->pc = 0x7d432cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 144)));
label_7d4330:
    // 0x7d4330: 0x4400009  bltz        $v0, . + 4 + (0x9 << 2)
label_7d4334:
    if (ctx->pc == 0x7D4334u) {
        ctx->pc = 0x7D4338u;
        goto label_7d4338;
    }
    ctx->pc = 0x7D4330u;
    {
        const bool branch_taken_0x7d4330 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7d4330) {
            ctx->pc = 0x7D4358u;
            goto label_7d4358;
        }
    }
    ctx->pc = 0x7D4338u;
label_7d4338:
    // 0x7d4338: 0x9222002c  lbu         $v0, 0x2C($s1)
    ctx->pc = 0x7d4338u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
label_7d433c:
    // 0x7d433c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7d4340:
    if (ctx->pc == 0x7D4340u) {
        ctx->pc = 0x7D4344u;
        goto label_7d4344;
    }
    ctx->pc = 0x7D433Cu;
    {
        const bool branch_taken_0x7d433c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d433c) {
            ctx->pc = 0x7D4358u;
            goto label_7d4358;
        }
    }
    ctx->pc = 0x7D4344u;
label_7d4344:
    // 0x7d4344: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x7d4344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7d4348:
    // 0x7d4348: 0x8e260028  lw          $a2, 0x28($s1)
    ctx->pc = 0x7d4348u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_7d434c:
    // 0x7d434c: 0x8e270018  lw          $a3, 0x18($s1)
    ctx->pc = 0x7d434cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7d4350:
    // 0x7d4350: 0xc1f6a78  jal         func_7DA9E0
label_7d4354:
    if (ctx->pc == 0x7D4354u) {
        ctx->pc = 0x7D4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4350u;
        // 0x7d4354: 0x8e280010  lw          $t0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4358u;
        goto label_7d4358;
    }
    ctx->pc = 0x7D4350u;
    SET_GPR_U32(ctx, 31, 0x7D4358u);
    ctx->pc = 0x7D4354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4350u;
    // 0x7d4354: 0x8e280010  lw          $t0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA9E0u, 0x7D4350u, 0x7D4358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4358u;
label_7d4358:
    // 0x7d4358: 0x5280002a  beql        $s4, $zero, . + 4 + (0x2A << 2)
label_7d435c:
    if (ctx->pc == 0x7D435Cu) {
        ctx->pc = 0x7D435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4358u;
        // 0x7d435c: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4360u;
        goto label_7d4360;
    }
    ctx->pc = 0x7D4358u;
    {
        const bool branch_taken_0x7d4358 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d4358) {
            ctx->pc = 0x7D435Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D4358u;
            // 0x7d435c: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D4404u;
            goto label_7d4404;
        }
    }
    ctx->pc = 0x7D4360u;
label_7d4360:
    // 0x7d4360: 0xc20f4d4  jal         func_83D350
label_7d4364:
    if (ctx->pc == 0x7D4364u) {
        ctx->pc = 0x7D4364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4360u;
        // 0x7d4364: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4368u;
        goto label_7d4368;
    }
    ctx->pc = 0x7D4360u;
    SET_GPR_U32(ctx, 31, 0x7D4368u);
    ctx->pc = 0x7D4364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4360u;
    // 0x7d4364: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D350u, 0x7D4360u, 0x7D4368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4368u;
label_7d4368:
    // 0x7d4368: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
label_7d436c:
    if (ctx->pc == 0x7D436Cu) {
        ctx->pc = 0x7D436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4368u;
        // 0x7d436c: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4370u;
        goto label_7d4370;
    }
    ctx->pc = 0x7D4368u;
    {
        const bool branch_taken_0x7d4368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d4368) {
            ctx->pc = 0x7D436Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D4368u;
            // 0x7d436c: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D4404u;
            goto label_7d4404;
        }
    }
    ctx->pc = 0x7D4370u;
label_7d4370:
    // 0x7d4370: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7d4370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7d4374:
    // 0x7d4374: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d4374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d4378:
    // 0x7d4378: 0xc1eb53a  jal         func_7AD4E8
label_7d437c:
    if (ctx->pc == 0x7D437Cu) {
        ctx->pc = 0x7D437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4378u;
        // 0x7d437c: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4380u;
        goto label_7d4380;
    }
    ctx->pc = 0x7D4378u;
    SET_GPR_U32(ctx, 31, 0x7D4380u);
    ctx->pc = 0x7D437Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4378u;
    // 0x7d437c: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D4378u, 0x7D4380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4380u;
label_7d4380:
    // 0x7d4380: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x7d4380u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7d4384:
    // 0x7d4384: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d4384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d4388:
    // 0x7d4388: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d4388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d438c:
    // 0x7d438c: 0xc1eb53a  jal         func_7AD4E8
label_7d4390:
    if (ctx->pc == 0x7D4390u) {
        ctx->pc = 0x7D4390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D438Cu;
        // 0x7d4390: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4394u;
        goto label_7d4394;
    }
    ctx->pc = 0x7D438Cu;
    SET_GPR_U32(ctx, 31, 0x7D4394u);
    ctx->pc = 0x7D4390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D438Cu;
    // 0x7d4390: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D438Cu, 0x7D4394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4394u;
label_7d4394:
    // 0x7d4394: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7d4394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7d4398:
    // 0x7d4398: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d4398u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d439c:
    // 0x7d439c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d439cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d43a0:
    // 0x7d43a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d43a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d43a4:
    // 0x7d43a4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x7d43a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_7d43a8:
    // 0x7d43a8: 0xc1f1cd0  jal         func_7C7340
label_7d43ac:
    if (ctx->pc == 0x7D43ACu) {
        ctx->pc = 0x7D43ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D43A8u;
        // 0x7d43ac: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D43B0u;
        goto label_7d43b0;
    }
    ctx->pc = 0x7D43A8u;
    SET_GPR_U32(ctx, 31, 0x7D43B0u);
    ctx->pc = 0x7D43ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D43A8u;
    // 0x7d43ac: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D43A8u, 0x7D43B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D43B0u;
label_7d43b0:
    // 0x7d43b0: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x7d43b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7d43b4:
    // 0x7d43b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7d43b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d43b8:
    // 0x7d43b8: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x7d43b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7d43bc:
    // 0x7d43bc: 0xc1eb55c  jal         func_7AD570
label_7d43c0:
    if (ctx->pc == 0x7D43C0u) {
        ctx->pc = 0x7D43C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D43BCu;
        // 0x7d43c0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D43C4u;
        goto label_7d43c4;
    }
    ctx->pc = 0x7D43BCu;
    SET_GPR_U32(ctx, 31, 0x7D43C4u);
    ctx->pc = 0x7D43C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D43BCu;
    // 0x7d43c0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7D43BCu, 0x7D43C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D43C4u;
label_7d43c4:
    // 0x7d43c4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x7d43c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7d43c8:
    // 0x7d43c8: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7d43c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_7d43cc:
    // 0x7d43cc: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x7d43ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7d43d0:
    // 0x7d43d0: 0x2484cc88  addiu       $a0, $a0, -0x3378
    ctx->pc = 0x7d43d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954120));
label_7d43d4:
    // 0x7d43d4: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x7d43d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
label_7d43d8:
    // 0x7d43d8: 0xc20f5be  jal         func_83D6F8
label_7d43dc:
    if (ctx->pc == 0x7D43DCu) {
        ctx->pc = 0x7D43DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D43D8u;
        // 0x7d43dc: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D43E0u;
        goto label_7d43e0;
    }
    ctx->pc = 0x7D43D8u;
    SET_GPR_U32(ctx, 31, 0x7D43E0u);
    ctx->pc = 0x7D43DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D43D8u;
    // 0x7d43dc: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D6F8u, 0x7D43D8u, 0x7D43E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D43E0u;
label_7d43e0:
    // 0x7d43e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d43e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d43e4:
    // 0x7d43e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7d43e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d43e8:
    // 0x7d43e8: 0xc20f3d4  jal         func_83CF50
label_7d43ec:
    if (ctx->pc == 0x7D43ECu) {
        ctx->pc = 0x7D43ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D43E8u;
        // 0x7d43ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D43F0u;
        goto label_7d43f0;
    }
    ctx->pc = 0x7D43E8u;
    SET_GPR_U32(ctx, 31, 0x7D43F0u);
    ctx->pc = 0x7D43ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D43E8u;
    // 0x7d43ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CF50u, 0x7D43E8u, 0x7D43F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D43F0u;
label_7d43f0:
    // 0x7d43f0: 0xc20f5be  jal         func_83D6F8
label_7d43f4:
    if (ctx->pc == 0x7D43F4u) {
        ctx->pc = 0x7D43F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D43F0u;
        // 0x7d43f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D43F8u;
        goto label_7d43f8;
    }
    ctx->pc = 0x7D43F0u;
    SET_GPR_U32(ctx, 31, 0x7D43F8u);
    ctx->pc = 0x7D43F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D43F0u;
    // 0x7d43f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D6F8u, 0x7D43F0u, 0x7D43F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D43F8u;
label_7d43f8:
    // 0x7d43f8: 0xc1f1cd8  jal         func_7C7360
label_7d43fc:
    if (ctx->pc == 0x7D43FCu) {
        ctx->pc = 0x7D43FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D43F8u;
        // 0x7d43fc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4400u;
        goto label_7d4400;
    }
    ctx->pc = 0x7D43F8u;
    SET_GPR_U32(ctx, 31, 0x7D4400u);
    ctx->pc = 0x7D43FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D43F8u;
    // 0x7d43fc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D43F8u, 0x7D4400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4400u;
label_7d4400:
    // 0x7d4400: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x7d4400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_7d4404:
    // 0x7d4404: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_7d4408:
    if (ctx->pc == 0x7D4408u) {
        ctx->pc = 0x7D4408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4404u;
        // 0x7d4408: 0x8e430084  lw          $v1, 0x84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D440Cu;
        goto label_7d440c;
    }
    ctx->pc = 0x7D4404u;
    {
        const bool branch_taken_0x7d4404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d4404) {
            ctx->pc = 0x7D4408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D4404u;
            // 0x7d4408: 0x8e430084  lw          $v1, 0x84($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D4438u;
            goto label_7d4438;
        }
    }
    ctx->pc = 0x7D440Cu;
label_7d440c:
    // 0x7d440c: 0x8e430080  lw          $v1, 0x80($s2)
    ctx->pc = 0x7d440cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
label_7d4410:
    // 0x7d4410: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x7d4410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_7d4414:
    // 0x7d4414: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x7d4414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7d4418:
    // 0x7d4418: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d4418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7d441c:
    // 0x7d441c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7d441cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_7d4420:
    // 0x7d4420: 0x8e430084  lw          $v1, 0x84($s2)
    ctx->pc = 0x7d4420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 132)));
label_7d4424:
    // 0x7d4424: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x7d4424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_7d4428:
    // 0x7d4428: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d4428u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d442c:
    // 0x7d442c: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x7d442cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
label_7d4430:
    // 0x7d4430: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7d4430u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_7d4434:
    // 0x7d4434: 0x8e430084  lw          $v1, 0x84($s2)
    ctx->pc = 0x7d4434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 132)));
label_7d4438:
    // 0x7d4438: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x7d4438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_7d443c:
    // 0x7d443c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d443cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d4440:
    // 0x7d4440: 0x304200ef  andi        $v0, $v0, 0xEF
    ctx->pc = 0x7d4440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)239);
label_7d4444:
    // 0x7d4444: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7d4444u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_7d4448:
    // 0x7d4448: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7d4448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7d444c:
    // 0x7d444c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_7d4450:
    if (ctx->pc == 0x7D4450u) {
        ctx->pc = 0x7D4450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D444Cu;
        // 0x7d4450: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4454u;
        goto label_7d4454;
    }
    ctx->pc = 0x7D444Cu;
    {
        const bool branch_taken_0x7d444c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D444Cu;
        // 0x7d4450: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d444c) {
            ctx->pc = 0x7D4478u;
            goto label_7d4478;
        }
    }
    ctx->pc = 0x7D4454u;
label_7d4454:
    // 0x7d4454: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_7d4458:
    if (ctx->pc == 0x7D4458u) {
        ctx->pc = 0x7D4458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4454u;
        // 0x7d4458: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D445Cu;
        goto label_7d445c;
    }
    ctx->pc = 0x7D4454u;
    {
        const bool branch_taken_0x7d4454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D4458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4454u;
        // 0x7d4458: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4454) {
            ctx->pc = 0x7D4480u;
            goto label_7d4480;
        }
    }
    ctx->pc = 0x7D445Cu;
label_7d445c:
    // 0x7d445c: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x7d445cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7d4460:
    // 0x7d4460: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7d4460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d4464:
    // 0x7d4464: 0x8e280004  lw          $t0, 0x4($s1)
    ctx->pc = 0x7d4464u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7d4468:
    // 0x7d4468: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7d4468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d446c:
    // 0x7d446c: 0x60f809  jalr        $v1
label_7d4470:
    if (ctx->pc == 0x7D4470u) {
        ctx->pc = 0x7D4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D446Cu;
        // 0x7d4470: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4474u;
        goto label_7d4474;
    }
    ctx->pc = 0x7D446Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D4474u);
        ctx->pc = 0x7D4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D446Cu;
        // 0x7d4470: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D446Cu, 0x7D4474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D4474u;
label_7d4474:
    // 0x7d4474: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x7d4474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7d4478:
    // 0x7d4478: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7d447c:
    if (ctx->pc == 0x7D447Cu) {
        ctx->pc = 0x7D447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4478u;
        // 0x7d447c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4480u;
        goto label_7d4480;
    }
    ctx->pc = 0x7D4478u;
    {
        const bool branch_taken_0x7d4478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4478u;
        // 0x7d447c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4478) {
            ctx->pc = 0x7D448Cu;
            goto label_7d448c;
        }
    }
    ctx->pc = 0x7D4480u;
label_7d4480:
    // 0x7d4480: 0xae350030  sw          $s5, 0x30($s1)
    ctx->pc = 0x7d4480u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 21));
label_7d4484:
    // 0x7d4484: 0x1000000a  b           . + 4 + (0xA << 2)
label_7d4488:
    if (ctx->pc == 0x7D4488u) {
        ctx->pc = 0x7D4488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4484u;
        // 0x7d4488: 0xa222002d  sb          $v0, 0x2D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 45), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D448Cu;
        goto label_7d448c;
    }
    ctx->pc = 0x7D4484u;
    {
        const bool branch_taken_0x7d4484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4484u;
        // 0x7d4488: 0xa222002d  sb          $v0, 0x2D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 45), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4484) {
            ctx->pc = 0x7D44B0u;
            goto label_7d44b0;
        }
    }
    ctx->pc = 0x7D448Cu;
label_7d448c:
    // 0x7d448c: 0x8f841e44  lw          $a0, 0x1E44($gp)
    ctx->pc = 0x7d448cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7748)));
label_7d4490:
    // 0x7d4490: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_7d4494:
    if (ctx->pc == 0x7D4494u) {
        ctx->pc = 0x7D4498u;
        goto label_7d4498;
    }
    ctx->pc = 0x7D4490u;
    {
        const bool branch_taken_0x7d4490 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d4490) {
            ctx->pc = 0x7D44A8u;
            goto label_7d44a8;
        }
    }
    ctx->pc = 0x7D4498u;
label_7d4498:
    // 0x7d4498: 0xc1ed1be  jal         func_7B46F8
label_7d449c:
    if (ctx->pc == 0x7D449Cu) {
        ctx->pc = 0x7D449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4498u;
        // 0x7d449c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D44A0u;
        goto label_7d44a0;
    }
    ctx->pc = 0x7D4498u;
    SET_GPR_U32(ctx, 31, 0x7D44A0u);
    ctx->pc = 0x7D449Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4498u;
    // 0x7d449c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B46F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B46F8u, 0x7D4498u, 0x7D44A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D44A0u;
label_7d44a0:
    // 0x7d44a0: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d44a4:
    if (ctx->pc == 0x7D44A4u) {
        ctx->pc = 0x7D44A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D44A0u;
        // 0x7d44a4: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D44A8u;
        goto label_7d44a8;
    }
    ctx->pc = 0x7D44A0u;
    {
        const bool branch_taken_0x7d44a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D44A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D44A0u;
        // 0x7d44a4: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d44a0) {
            ctx->pc = 0x7D44B4u;
            goto label_7d44b4;
        }
    }
    ctx->pc = 0x7D44A8u;
label_7d44a8:
    // 0x7d44a8: 0xc1f1cd8  jal         func_7C7360
label_7d44ac:
    if (ctx->pc == 0x7D44ACu) {
        ctx->pc = 0x7D44ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D44A8u;
        // 0x7d44ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D44B0u;
        goto label_7d44b0;
    }
    ctx->pc = 0x7D44A8u;
    SET_GPR_U32(ctx, 31, 0x7D44B0u);
    ctx->pc = 0x7D44ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D44A8u;
    // 0x7d44ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D44A8u, 0x7D44B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D44B0u;
label_7d44b0:
    // 0x7d44b0: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7d44b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
label_7d44b4:
    // 0x7d44b4: 0x26109720  addiu       $s0, $s0, -0x68E0
    ctx->pc = 0x7d44b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940448));
label_7d44b8:
    // 0x7d44b8: 0xc1f824e  jal         func_7E0938
label_7d44bc:
    if (ctx->pc == 0x7D44BCu) {
        ctx->pc = 0x7D44BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D44B8u;
        // 0x7d44bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D44C0u;
        goto label_7d44c0;
    }
    ctx->pc = 0x7D44B8u;
    SET_GPR_U32(ctx, 31, 0x7D44C0u);
    ctx->pc = 0x7D44BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D44B8u;
    // 0x7d44bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D44B8u, 0x7D44C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D44C0u;
label_7d44c0:
    // 0x7d44c0: 0x8f821e14  lw          $v0, 0x1E14($gp)
    ctx->pc = 0x7d44c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7700)));
label_7d44c4:
    // 0x7d44c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d44c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d44c8:
    // 0x7d44c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7d44c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7d44cc:
    // 0x7d44cc: 0xc1f8272  jal         func_7E09C8
label_7d44d0:
    if (ctx->pc == 0x7D44D0u) {
        ctx->pc = 0x7D44D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D44CCu;
        // 0x7d44d0: 0xaf821e14  sw          $v0, 0x1E14($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7700), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D44D4u;
        goto label_7d44d4;
    }
    ctx->pc = 0x7D44CCu;
    SET_GPR_U32(ctx, 31, 0x7D44D4u);
    ctx->pc = 0x7D44D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D44CCu;
    // 0x7d44d0: 0xaf821e14  sw          $v0, 0x1E14($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7700), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D44CCu, 0x7D44D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D44D4u;
label_7d44d4:
    // 0x7d44d4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7d44d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_7d44d8:
    // 0x7d44d8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x7d44d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7d44dc:
    // 0x7d44dc: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x7d44dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7d44e0:
    // 0x7d44e0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x7d44e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7d44e4:
    // 0x7d44e4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x7d44e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7d44e8:
    // 0x7d44e8: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x7d44e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7d44ec:
    // 0x7d44ec: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x7d44ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_7d44f0:
    // 0x7d44f0: 0x3e00008  jr          $ra
label_7d44f4:
    if (ctx->pc == 0x7D44F4u) {
        ctx->pc = 0x7D44F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D44F0u;
        // 0x7d44f4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D44F8u;
        goto label_fallthrough_0x7d44f0;
    }
    ctx->pc = 0x7D44F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D44F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D44F0u;
        // 0x7d44f4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D44F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7d44f0:
    ctx->pc = 0x7D44F8u;
}
