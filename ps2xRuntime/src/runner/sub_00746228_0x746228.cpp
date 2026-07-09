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

// Function: sub_00746228
// Address: 0x746228 - 0x746310
void sub_00746228_0x746228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00746228_0x746228");
#endif

    switch (ctx->pc) {
        case 0x746228u: goto label_746228;
        case 0x74622cu: goto label_74622c;
        case 0x746230u: goto label_746230;
        case 0x746234u: goto label_746234;
        case 0x746238u: goto label_746238;
        case 0x74623cu: goto label_74623c;
        case 0x746240u: goto label_746240;
        case 0x746244u: goto label_746244;
        case 0x746248u: goto label_746248;
        case 0x74624cu: goto label_74624c;
        case 0x746250u: goto label_746250;
        case 0x746254u: goto label_746254;
        case 0x746258u: goto label_746258;
        case 0x74625cu: goto label_74625c;
        case 0x746260u: goto label_746260;
        case 0x746264u: goto label_746264;
        case 0x746268u: goto label_746268;
        case 0x74626cu: goto label_74626c;
        case 0x746270u: goto label_746270;
        case 0x746274u: goto label_746274;
        case 0x746278u: goto label_746278;
        case 0x74627cu: goto label_74627c;
        case 0x746280u: goto label_746280;
        case 0x746284u: goto label_746284;
        case 0x746288u: goto label_746288;
        case 0x74628cu: goto label_74628c;
        case 0x746290u: goto label_746290;
        case 0x746294u: goto label_746294;
        case 0x746298u: goto label_746298;
        case 0x74629cu: goto label_74629c;
        case 0x7462a0u: goto label_7462a0;
        case 0x7462a4u: goto label_7462a4;
        case 0x7462a8u: goto label_7462a8;
        case 0x7462acu: goto label_7462ac;
        case 0x7462b0u: goto label_7462b0;
        case 0x7462b4u: goto label_7462b4;
        case 0x7462b8u: goto label_7462b8;
        case 0x7462bcu: goto label_7462bc;
        case 0x7462c0u: goto label_7462c0;
        case 0x7462c4u: goto label_7462c4;
        case 0x7462c8u: goto label_7462c8;
        case 0x7462ccu: goto label_7462cc;
        case 0x7462d0u: goto label_7462d0;
        case 0x7462d4u: goto label_7462d4;
        case 0x7462d8u: goto label_7462d8;
        case 0x7462dcu: goto label_7462dc;
        case 0x7462e0u: goto label_7462e0;
        case 0x7462e4u: goto label_7462e4;
        case 0x7462e8u: goto label_7462e8;
        case 0x7462ecu: goto label_7462ec;
        case 0x7462f0u: goto label_7462f0;
        case 0x7462f4u: goto label_7462f4;
        case 0x7462f8u: goto label_7462f8;
        case 0x7462fcu: goto label_7462fc;
        case 0x746300u: goto label_746300;
        case 0x746304u: goto label_746304;
        case 0x746308u: goto label_746308;
        case 0x74630cu: goto label_74630c;
        default: break;
    }

    ctx->pc = 0x746228u;

label_746228:
    // 0x746228: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x746228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_74622c:
    // 0x74622c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x74622cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_746230:
    // 0x746230: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x746230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_746234:
    // 0x746234: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x746234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_746238:
    // 0x746238: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x746238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_74623c:
    // 0x74623c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x74623cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_746240:
    // 0x746240: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x746240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_746244:
    // 0x746244: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x746244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_746248:
    // 0x746248: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x746248u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_74624c:
    // 0x74624c: 0xc115ad6  jal         func_456B58
label_746250:
    if (ctx->pc == 0x746250u) {
        ctx->pc = 0x746250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74624Cu;
        // 0x746250: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746254u;
        goto label_746254;
    }
    ctx->pc = 0x74624Cu;
    SET_GPR_U32(ctx, 31, 0x746254u);
    ctx->pc = 0x746250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74624Cu;
    // 0x746250: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x74624Cu, 0x746254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746254u;
label_746254:
    // 0x746254: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x746254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_746258:
    // 0x746258: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x746258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_74625c:
    // 0x74625c: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x74625cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_746260:
    // 0x746260: 0xa0f809  jalr        $a1
label_746264:
    if (ctx->pc == 0x746264u) {
        ctx->pc = 0x746264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746260u;
        // 0x746264: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746268u;
        goto label_746268;
    }
    ctx->pc = 0x746260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x746268u);
        ctx->pc = 0x746264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746260u;
        // 0x746264: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746260u, 0x746268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746268u;
label_746268:
    // 0x746268: 0x26030004  addiu       $v1, $s0, 0x4
    ctx->pc = 0x746268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_74626c:
    // 0x74626c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x74626cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_746270:
    // 0x746270: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x746270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_746274:
    // 0x746274: 0xc11703a  jal         func_45C0E8
label_746278:
    if (ctx->pc == 0x746278u) {
        ctx->pc = 0x746278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746274u;
        // 0x746278: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74627Cu;
        goto label_74627c;
    }
    ctx->pc = 0x746274u;
    SET_GPR_U32(ctx, 31, 0x74627Cu);
    ctx->pc = 0x746278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746274u;
    // 0x746278: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x746274u, 0x74627Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74627Cu;
label_74627c:
    // 0x74627c: 0xc1171c4  jal         func_45C710
label_746280:
    if (ctx->pc == 0x746280u) {
        ctx->pc = 0x746284u;
        goto label_746284;
    }
    ctx->pc = 0x74627Cu;
    SET_GPR_U32(ctx, 31, 0x746284u);
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x74627Cu, 0x746284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746284u;
label_746284:
    // 0x746284: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x746284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_746288:
    // 0x746288: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x746288u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_74628c:
    // 0x74628c: 0x8c6500d4  lw          $a1, 0xD4($v1)
    ctx->pc = 0x74628cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_746290:
    // 0x746290: 0xa0f809  jalr        $a1
label_746294:
    if (ctx->pc == 0x746294u) {
        ctx->pc = 0x746294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746290u;
        // 0x746294: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746298u;
        goto label_746298;
    }
    ctx->pc = 0x746290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x746298u);
        ctx->pc = 0x746294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746290u;
        // 0x746294: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746290u, 0x746298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746298u;
label_746298:
    // 0x746298: 0xc115ad6  jal         func_456B58
label_74629c:
    if (ctx->pc == 0x74629Cu) {
        ctx->pc = 0x74629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746298u;
        // 0x74629c: 0x8f91cd9c  lw          $s1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7462A0u;
        goto label_7462a0;
    }
    ctx->pc = 0x746298u;
    SET_GPR_U32(ctx, 31, 0x7462A0u);
    ctx->pc = 0x74629Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746298u;
    // 0x74629c: 0x8f91cd9c  lw          $s1, -0x3264($gp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x746298u, 0x7462A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7462A0u;
label_7462a0:
    // 0x7462a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7462a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7462a4:
    // 0x7462a4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x7462a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_7462a8:
    // 0x7462a8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x7462a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_7462ac:
    // 0x7462ac: 0xa0f809  jalr        $a1
label_7462b0:
    if (ctx->pc == 0x7462B0u) {
        ctx->pc = 0x7462B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7462ACu;
        // 0x7462b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7462B4u;
        goto label_7462b4;
    }
    ctx->pc = 0x7462ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7462B4u);
        ctx->pc = 0x7462B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7462ACu;
        // 0x7462b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7462ACu, 0x7462B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7462B4u;
label_7462b4:
    // 0x7462b4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7462b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7462b8:
    // 0x7462b8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x7462b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_7462bc:
    // 0x7462bc: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x7462bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_7462c0:
    // 0x7462c0: 0xa0f809  jalr        $a1
label_7462c4:
    if (ctx->pc == 0x7462C4u) {
        ctx->pc = 0x7462C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7462C0u;
        // 0x7462c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7462C8u;
        goto label_7462c8;
    }
    ctx->pc = 0x7462C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7462C8u);
        ctx->pc = 0x7462C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7462C0u;
        // 0x7462c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7462C0u, 0x7462C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7462C8u;
label_7462c8:
    // 0x7462c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7462c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7462cc:
    // 0x7462cc: 0xc1d1c3a  jal         func_7470E8
label_7462d0:
    if (ctx->pc == 0x7462D0u) {
        ctx->pc = 0x7462D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7462CCu;
        // 0x7462d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7462D4u;
        goto label_7462d4;
    }
    ctx->pc = 0x7462CCu;
    SET_GPR_U32(ctx, 31, 0x7462D4u);
    ctx->pc = 0x7462D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7462CCu;
    // 0x7462d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7470E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7470E8u, 0x7462CCu, 0x7462D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7462D4u;
label_7462d4:
    // 0x7462d4: 0xc1d2142  jal         func_748508
label_7462d8:
    if (ctx->pc == 0x7462D8u) {
        ctx->pc = 0x7462D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7462D4u;
        // 0x7462d8: 0x8f84cdac  lw          $a0, -0x3254($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954412)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7462DCu;
        goto label_7462dc;
    }
    ctx->pc = 0x7462D4u;
    SET_GPR_U32(ctx, 31, 0x7462DCu);
    ctx->pc = 0x7462D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7462D4u;
    // 0x7462d8: 0x8f84cdac  lw          $a0, -0x3254($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954412)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x748508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748508u, 0x7462D4u, 0x7462DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7462DCu;
label_7462dc:
    // 0x7462dc: 0xc111d0c  jal         func_447430
label_7462e0:
    if (ctx->pc == 0x7462E0u) {
        ctx->pc = 0x7462E4u;
        goto label_7462e4;
    }
    ctx->pc = 0x7462DCu;
    SET_GPR_U32(ctx, 31, 0x7462E4u);
    ctx->pc = 0x447430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447430u, 0x7462DCu, 0x7462E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7462E4u;
label_7462e4:
    // 0x7462e4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7462e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7462e8:
    // 0x7462e8: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x7462e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_7462ec:
    // 0x7462ec: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x7462ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_7462f0:
    // 0x7462f0: 0x60f809  jalr        $v1
label_7462f4:
    if (ctx->pc == 0x7462F4u) {
        ctx->pc = 0x7462F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7462F0u;
        // 0x7462f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7462F8u;
        goto label_7462f8;
    }
    ctx->pc = 0x7462F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7462F8u);
        ctx->pc = 0x7462F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7462F0u;
        // 0x7462f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7462F0u, 0x7462F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7462F8u;
label_7462f8:
    // 0x7462f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7462f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7462fc:
    // 0x7462fc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7462fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_746300:
    // 0x746300: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x746300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_746304:
    // 0x746304: 0x3e00008  jr          $ra
label_746308:
    if (ctx->pc == 0x746308u) {
        ctx->pc = 0x746308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746304u;
        // 0x746308: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74630Cu;
        goto label_74630c;
    }
    ctx->pc = 0x746304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746304u;
        // 0x746308: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74630Cu;
label_74630c:
    // 0x74630c: 0x0  nop
    ctx->pc = 0x74630cu;
    // NOP
}
