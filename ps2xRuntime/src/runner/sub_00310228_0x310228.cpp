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

// Function: sub_00310228
// Address: 0x310228 - 0x310460
void sub_00310228_0x310228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00310228_0x310228");
#endif

    switch (ctx->pc) {
        case 0x310228u: goto label_310228;
        case 0x31022cu: goto label_31022c;
        case 0x310230u: goto label_310230;
        case 0x310234u: goto label_310234;
        case 0x310238u: goto label_310238;
        case 0x31023cu: goto label_31023c;
        case 0x310240u: goto label_310240;
        case 0x310244u: goto label_310244;
        case 0x310248u: goto label_310248;
        case 0x31024cu: goto label_31024c;
        case 0x310250u: goto label_310250;
        case 0x310254u: goto label_310254;
        case 0x310258u: goto label_310258;
        case 0x31025cu: goto label_31025c;
        case 0x310260u: goto label_310260;
        case 0x310264u: goto label_310264;
        case 0x310268u: goto label_310268;
        case 0x31026cu: goto label_31026c;
        case 0x310270u: goto label_310270;
        case 0x310274u: goto label_310274;
        case 0x310278u: goto label_310278;
        case 0x31027cu: goto label_31027c;
        case 0x310280u: goto label_310280;
        case 0x310284u: goto label_310284;
        case 0x310288u: goto label_310288;
        case 0x31028cu: goto label_31028c;
        case 0x310290u: goto label_310290;
        case 0x310294u: goto label_310294;
        case 0x310298u: goto label_310298;
        case 0x31029cu: goto label_31029c;
        case 0x3102a0u: goto label_3102a0;
        case 0x3102a4u: goto label_3102a4;
        case 0x3102a8u: goto label_3102a8;
        case 0x3102acu: goto label_3102ac;
        case 0x3102b0u: goto label_3102b0;
        case 0x3102b4u: goto label_3102b4;
        case 0x3102b8u: goto label_3102b8;
        case 0x3102bcu: goto label_3102bc;
        case 0x3102c0u: goto label_3102c0;
        case 0x3102c4u: goto label_3102c4;
        case 0x3102c8u: goto label_3102c8;
        case 0x3102ccu: goto label_3102cc;
        case 0x3102d0u: goto label_3102d0;
        case 0x3102d4u: goto label_3102d4;
        case 0x3102d8u: goto label_3102d8;
        case 0x3102dcu: goto label_3102dc;
        case 0x3102e0u: goto label_3102e0;
        case 0x3102e4u: goto label_3102e4;
        case 0x3102e8u: goto label_3102e8;
        case 0x3102ecu: goto label_3102ec;
        case 0x3102f0u: goto label_3102f0;
        case 0x3102f4u: goto label_3102f4;
        case 0x3102f8u: goto label_3102f8;
        case 0x3102fcu: goto label_3102fc;
        case 0x310300u: goto label_310300;
        case 0x310304u: goto label_310304;
        case 0x310308u: goto label_310308;
        case 0x31030cu: goto label_31030c;
        case 0x310310u: goto label_310310;
        case 0x310314u: goto label_310314;
        case 0x310318u: goto label_310318;
        case 0x31031cu: goto label_31031c;
        case 0x310320u: goto label_310320;
        case 0x310324u: goto label_310324;
        case 0x310328u: goto label_310328;
        case 0x31032cu: goto label_31032c;
        case 0x310330u: goto label_310330;
        case 0x310334u: goto label_310334;
        case 0x310338u: goto label_310338;
        case 0x31033cu: goto label_31033c;
        case 0x310340u: goto label_310340;
        case 0x310344u: goto label_310344;
        case 0x310348u: goto label_310348;
        case 0x31034cu: goto label_31034c;
        case 0x310350u: goto label_310350;
        case 0x310354u: goto label_310354;
        case 0x310358u: goto label_310358;
        case 0x31035cu: goto label_31035c;
        case 0x310360u: goto label_310360;
        case 0x310364u: goto label_310364;
        case 0x310368u: goto label_310368;
        case 0x31036cu: goto label_31036c;
        case 0x310370u: goto label_310370;
        case 0x310374u: goto label_310374;
        case 0x310378u: goto label_310378;
        case 0x31037cu: goto label_31037c;
        case 0x310380u: goto label_310380;
        case 0x310384u: goto label_310384;
        case 0x310388u: goto label_310388;
        case 0x31038cu: goto label_31038c;
        case 0x310390u: goto label_310390;
        case 0x310394u: goto label_310394;
        case 0x310398u: goto label_310398;
        case 0x31039cu: goto label_31039c;
        case 0x3103a0u: goto label_3103a0;
        case 0x3103a4u: goto label_3103a4;
        case 0x3103a8u: goto label_3103a8;
        case 0x3103acu: goto label_3103ac;
        case 0x3103b0u: goto label_3103b0;
        case 0x3103b4u: goto label_3103b4;
        case 0x3103b8u: goto label_3103b8;
        case 0x3103bcu: goto label_3103bc;
        case 0x3103c0u: goto label_3103c0;
        case 0x3103c4u: goto label_3103c4;
        case 0x3103c8u: goto label_3103c8;
        case 0x3103ccu: goto label_3103cc;
        case 0x3103d0u: goto label_3103d0;
        case 0x3103d4u: goto label_3103d4;
        case 0x3103d8u: goto label_3103d8;
        case 0x3103dcu: goto label_3103dc;
        case 0x3103e0u: goto label_3103e0;
        case 0x3103e4u: goto label_3103e4;
        case 0x3103e8u: goto label_3103e8;
        case 0x3103ecu: goto label_3103ec;
        case 0x3103f0u: goto label_3103f0;
        case 0x3103f4u: goto label_3103f4;
        case 0x3103f8u: goto label_3103f8;
        case 0x3103fcu: goto label_3103fc;
        case 0x310400u: goto label_310400;
        case 0x310404u: goto label_310404;
        case 0x310408u: goto label_310408;
        case 0x31040cu: goto label_31040c;
        case 0x310410u: goto label_310410;
        case 0x310414u: goto label_310414;
        case 0x310418u: goto label_310418;
        case 0x31041cu: goto label_31041c;
        case 0x310420u: goto label_310420;
        case 0x310424u: goto label_310424;
        case 0x310428u: goto label_310428;
        case 0x31042cu: goto label_31042c;
        case 0x310430u: goto label_310430;
        case 0x310434u: goto label_310434;
        case 0x310438u: goto label_310438;
        case 0x31043cu: goto label_31043c;
        case 0x310440u: goto label_310440;
        case 0x310444u: goto label_310444;
        case 0x310448u: goto label_310448;
        case 0x31044cu: goto label_31044c;
        case 0x310450u: goto label_310450;
        case 0x310454u: goto label_310454;
        case 0x310458u: goto label_310458;
        case 0x31045cu: goto label_31045c;
        default: break;
    }

    ctx->pc = 0x310228u;

label_310228:
    // 0x310228: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x310228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31022c:
    // 0x31022c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31022cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_310230:
    // 0x310230: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x310230u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_310234:
    // 0x310234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x310234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_310238:
    // 0x310238: 0x8e0521d0  lw          $a1, 0x21D0($s0)
    ctx->pc = 0x310238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8656)));
label_31023c:
    // 0x31023c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_310240:
    if (ctx->pc == 0x310240u) {
        ctx->pc = 0x310240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31023Cu;
        // 0x310240: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310244u;
        goto label_310244;
    }
    ctx->pc = 0x31023Cu;
    {
        const bool branch_taken_0x31023c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31023c) {
            ctx->pc = 0x310240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31023Cu;
            // 0x310240: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310260u;
            goto label_310260;
        }
    }
    ctx->pc = 0x310244u;
label_310244:
    // 0x310244: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x310244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_310248:
    // 0x310248: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x310248u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31024c:
    // 0x31024c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31024cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_310250:
    // 0x310250: 0x60f809  jalr        $v1
label_310254:
    if (ctx->pc == 0x310254u) {
        ctx->pc = 0x310254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310250u;
        // 0x310254: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310258u;
        goto label_310258;
    }
    ctx->pc = 0x310250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x310258u);
        ctx->pc = 0x310254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310250u;
        // 0x310254: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310250u, 0x310258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310258u;
label_310258:
    // 0x310258: 0xae0021d0  sw          $zero, 0x21D0($s0)
    ctx->pc = 0x310258u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8656), GPR_U32(ctx, 0));
label_31025c:
    // 0x31025c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31025cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_310260:
    // 0x310260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x310260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_310264:
    // 0x310264: 0x3e00008  jr          $ra
label_310268:
    if (ctx->pc == 0x310268u) {
        ctx->pc = 0x310268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310264u;
        // 0x310268: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31026Cu;
        goto label_31026c;
    }
    ctx->pc = 0x310264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310264u;
        // 0x310268: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31026Cu;
label_31026c:
    // 0x31026c: 0x0  nop
    ctx->pc = 0x31026cu;
    // NOP
label_310270:
    // 0x310270: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x310270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_310274:
    // 0x310274: 0x0  nop
    ctx->pc = 0x310274u;
    // NOP
label_310278:
    // 0x310278: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x310278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_31027c:
    // 0x31027c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31027cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_310280:
    // 0x310280: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x310280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_310284:
    // 0x310284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x310284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_310288:
    // 0x310288: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_31028c:
    if (ctx->pc == 0x31028Cu) {
        ctx->pc = 0x31028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310288u;
        // 0x31028c: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x310290u;
        goto label_310290;
    }
    ctx->pc = 0x310288u;
    {
        const bool branch_taken_0x310288 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310288u;
        // 0x31028c: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x310288) {
            ctx->pc = 0x3102A8u;
            goto label_3102a8;
        }
    }
    ctx->pc = 0x310290u;
label_310290:
    // 0x310290: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x310290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_310294:
    // 0x310294: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x310294u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_310298:
    // 0x310298: 0xc0c4cd6  jal         func_313358
label_31029c:
    if (ctx->pc == 0x31029Cu) {
        ctx->pc = 0x31029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310298u;
        // 0x31029c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3102A0u;
        goto label_3102a0;
    }
    ctx->pc = 0x310298u;
    SET_GPR_U32(ctx, 31, 0x3102A0u);
    ctx->pc = 0x31029Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310298u;
    // 0x31029c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x313358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x313358u, 0x310298u, 0x3102A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3102A0u;
label_3102a0:
    // 0x3102a0: 0x10000002  b           . + 4 + (0x2 << 2)
label_3102a4:
    if (ctx->pc == 0x3102A4u) {
        ctx->pc = 0x3102A8u;
        goto label_3102a8;
    }
    ctx->pc = 0x3102A0u;
    {
        const bool branch_taken_0x3102a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3102a0) {
            ctx->pc = 0x3102ACu;
            goto label_3102ac;
        }
    }
    ctx->pc = 0x3102A8u;
label_3102a8:
    // 0x3102a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3102a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3102ac:
    // 0x3102ac: 0x50400062  beql        $v0, $zero, . + 4 + (0x62 << 2)
label_3102b0:
    if (ctx->pc == 0x3102B0u) {
        ctx->pc = 0x3102B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102ACu;
        // 0x3102b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3102B4u;
        goto label_3102b4;
    }
    ctx->pc = 0x3102ACu;
    {
        const bool branch_taken_0x3102ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3102ac) {
            ctx->pc = 0x3102B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3102ACu;
            // 0x3102b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310438u;
            goto label_310438;
        }
    }
    ctx->pc = 0x3102B4u;
label_3102b4:
    // 0x3102b4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3102b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3102b8:
    // 0x3102b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3102b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3102bc:
    // 0x3102bc: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
label_3102c0:
    if (ctx->pc == 0x3102C0u) {
        ctx->pc = 0x3102C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102BCu;
        // 0x3102c0: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3102C4u;
        goto label_3102c4;
    }
    ctx->pc = 0x3102BCu;
    {
        const bool branch_taken_0x3102bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3102C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102BCu;
        // 0x3102c0: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3102bc) {
            ctx->pc = 0x310394u;
            goto label_310394;
        }
    }
    ctx->pc = 0x3102C4u;
label_3102c4:
    // 0x3102c4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3102c8:
    if (ctx->pc == 0x3102C8u) {
        ctx->pc = 0x3102C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102C4u;
        // 0x3102c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3102CCu;
        goto label_3102cc;
    }
    ctx->pc = 0x3102C4u;
    {
        const bool branch_taken_0x3102c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3102C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102C4u;
        // 0x3102c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3102c4) {
            ctx->pc = 0x3102E4u;
            goto label_3102e4;
        }
    }
    ctx->pc = 0x3102CCu;
label_3102cc:
    // 0x3102cc: 0x10620056  beq         $v1, $v0, . + 4 + (0x56 << 2)
label_3102d0:
    if (ctx->pc == 0x3102D0u) {
        ctx->pc = 0x3102D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102CCu;
        // 0x3102d0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3102D4u;
        goto label_3102d4;
    }
    ctx->pc = 0x3102CCu;
    {
        const bool branch_taken_0x3102cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3102D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102CCu;
        // 0x3102d0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3102cc) {
            ctx->pc = 0x310428u;
            goto label_310428;
        }
    }
    ctx->pc = 0x3102D4u;
label_3102d4:
    // 0x3102d4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_3102d8:
    if (ctx->pc == 0x3102D8u) {
        ctx->pc = 0x3102D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102D4u;
        // 0x3102d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3102DCu;
        goto label_3102dc;
    }
    ctx->pc = 0x3102D4u;
    {
        const bool branch_taken_0x3102d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3102D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102D4u;
        // 0x3102d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3102d4) {
            ctx->pc = 0x310308u;
            goto label_310308;
        }
    }
    ctx->pc = 0x3102DCu;
label_3102dc:
    // 0x3102dc: 0x10000057  b           . + 4 + (0x57 << 2)
label_3102e0:
    if (ctx->pc == 0x3102E0u) {
        ctx->pc = 0x3102E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102DCu;
        // 0x3102e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3102E4u;
        goto label_3102e4;
    }
    ctx->pc = 0x3102DCu;
    {
        const bool branch_taken_0x3102dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3102E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102DCu;
        // 0x3102e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3102dc) {
            ctx->pc = 0x31043Cu;
            goto label_31043c;
        }
    }
    ctx->pc = 0x3102E4u;
label_3102e4:
    // 0x3102e4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x3102e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3102e8:
    // 0x3102e8: 0x10620052  beq         $v1, $v0, . + 4 + (0x52 << 2)
label_3102ec:
    if (ctx->pc == 0x3102ECu) {
        ctx->pc = 0x3102ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102E8u;
        // 0x3102ec: 0x28620065  slti        $v0, $v1, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3102F0u;
        goto label_3102f0;
    }
    ctx->pc = 0x3102E8u;
    {
        const bool branch_taken_0x3102e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3102ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102E8u;
        // 0x3102ec: 0x28620065  slti        $v0, $v1, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3102e8) {
            ctx->pc = 0x310434u;
            goto label_310434;
        }
    }
    ctx->pc = 0x3102F0u;
label_3102f0:
    // 0x3102f0: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
label_3102f4:
    if (ctx->pc == 0x3102F4u) {
        ctx->pc = 0x3102F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102F0u;
        // 0x3102f4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3102F8u;
        goto label_3102f8;
    }
    ctx->pc = 0x3102F0u;
    {
        const bool branch_taken_0x3102f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3102F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102F0u;
        // 0x3102f4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3102f0) {
            ctx->pc = 0x310434u;
            goto label_310434;
        }
    }
    ctx->pc = 0x3102F8u;
label_3102f8:
    // 0x3102f8: 0x1062004b  beq         $v1, $v0, . + 4 + (0x4B << 2)
label_3102fc:
    if (ctx->pc == 0x3102FCu) {
        ctx->pc = 0x3102FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102F8u;
        // 0x3102fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310300u;
        goto label_310300;
    }
    ctx->pc = 0x3102F8u;
    {
        const bool branch_taken_0x3102f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3102FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3102F8u;
        // 0x3102fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3102f8) {
            ctx->pc = 0x310428u;
            goto label_310428;
        }
    }
    ctx->pc = 0x310300u;
label_310300:
    // 0x310300: 0x1000004e  b           . + 4 + (0x4E << 2)
label_310304:
    if (ctx->pc == 0x310304u) {
        ctx->pc = 0x310304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310300u;
        // 0x310304: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310308u;
        goto label_310308;
    }
    ctx->pc = 0x310300u;
    {
        const bool branch_taken_0x310300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310300u;
        // 0x310304: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310300) {
            ctx->pc = 0x31043Cu;
            goto label_31043c;
        }
    }
    ctx->pc = 0x310308u;
label_310308:
    // 0x310308: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x310308u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_31030c:
    // 0x31030c: 0x26223058  addiu       $v0, $s1, 0x3058
    ctx->pc = 0x31030cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 12376));
label_310310:
    // 0x310310: 0x8c4300a4  lw          $v1, 0xA4($v0)
    ctx->pc = 0x310310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_310314:
    // 0x310314: 0x60f809  jalr        $v1
label_310318:
    if (ctx->pc == 0x310318u) {
        ctx->pc = 0x31031Cu;
        goto label_31031c;
    }
    ctx->pc = 0x310314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31031Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310314u, 0x31031Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31031Cu;
label_31031c:
    // 0x31031c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31031cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_310320:
    // 0x310320: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x310320u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_310324:
    // 0x310324: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
label_310328:
    if (ctx->pc == 0x310328u) {
        ctx->pc = 0x310328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310324u;
        // 0x310328: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x31032Cu;
        goto label_31032c;
    }
    ctx->pc = 0x310324u;
    {
        const bool branch_taken_0x310324 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x310328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310324u;
        // 0x310328: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x310324) {
            ctx->pc = 0x3103F4u;
            goto label_3103f4;
        }
    }
    ctx->pc = 0x31032Cu;
label_31032c:
    // 0x31032c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31032cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_310330:
    // 0x310330: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x310330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_310334:
    // 0x310334: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x310334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_310338:
    // 0x310338: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x310338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31033c:
    // 0x31033c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31033cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_310340:
    // 0x310340: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x310340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_310344:
    // 0x310344: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x310344u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_310348:
    // 0x310348: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x310348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31034c:
    // 0x31034c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31034cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_310350:
    // 0x310350: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x310350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_310354:
    // 0x310354: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x310354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_310358:
    // 0x310358: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31035c:
    if (ctx->pc == 0x31035Cu) {
        ctx->pc = 0x31035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310358u;
        // 0x31035c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310360u;
        goto label_310360;
    }
    ctx->pc = 0x310358u;
    {
        const bool branch_taken_0x310358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310358) {
            ctx->pc = 0x31035Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310358u;
            // 0x31035c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310374u;
            goto label_310374;
        }
    }
    ctx->pc = 0x310360u;
label_310360:
    // 0x310360: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x310360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_310364:
    // 0x310364: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x310364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_310368:
    // 0x310368: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x310368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31036c:
    // 0x31036c: 0x10000006  b           . + 4 + (0x6 << 2)
label_310370:
    if (ctx->pc == 0x310370u) {
        ctx->pc = 0x310370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31036Cu;
        // 0x310370: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310374u;
        goto label_310374;
    }
    ctx->pc = 0x31036Cu;
    {
        const bool branch_taken_0x31036c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31036Cu;
        // 0x310370: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31036c) {
            ctx->pc = 0x310388u;
            goto label_310388;
        }
    }
    ctx->pc = 0x310374u;
label_310374:
    // 0x310374: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x310374u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_310378:
    // 0x310378: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x310378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31037c:
    // 0x31037c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31037cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_310380:
    // 0x310380: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x310380u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_310384:
    // 0x310384: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x310384u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_310388:
    // 0x310388: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x310388u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_31038c:
    // 0x31038c: 0x1000002a  b           . + 4 + (0x2A << 2)
label_310390:
    if (ctx->pc == 0x310390u) {
        ctx->pc = 0x310390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31038Cu;
        // 0x310390: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310394u;
        goto label_310394;
    }
    ctx->pc = 0x31038Cu;
    {
        const bool branch_taken_0x31038c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31038Cu;
        // 0x310390: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31038c) {
            ctx->pc = 0x310438u;
            goto label_310438;
        }
    }
    ctx->pc = 0x310394u;
label_310394:
    // 0x310394: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x310394u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_310398:
    // 0x310398: 0x26223058  addiu       $v0, $s1, 0x3058
    ctx->pc = 0x310398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 12376));
label_31039c:
    // 0x31039c: 0x8c4300a8  lw          $v1, 0xA8($v0)
    ctx->pc = 0x31039cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
label_3103a0:
    // 0x3103a0: 0x60f809  jalr        $v1
label_3103a4:
    if (ctx->pc == 0x3103A4u) {
        ctx->pc = 0x3103A8u;
        goto label_3103a8;
    }
    ctx->pc = 0x3103A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3103A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3103A0u, 0x3103A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3103A8u;
label_3103a8:
    // 0x3103a8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x3103a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_3103ac:
    // 0x3103ac: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x3103acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_3103b0:
    // 0x3103b0: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_3103b4:
    if (ctx->pc == 0x3103B4u) {
        ctx->pc = 0x3103B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3103B0u;
        // 0x3103b4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3103B8u;
        goto label_3103b8;
    }
    ctx->pc = 0x3103B0u;
    {
        const bool branch_taken_0x3103b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3103B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3103B0u;
        // 0x3103b4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3103b0) {
            ctx->pc = 0x3103F4u;
            goto label_3103f4;
        }
    }
    ctx->pc = 0x3103B8u;
label_3103b8:
    // 0x3103b8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3103b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3103bc:
    // 0x3103bc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3103bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3103c0:
    // 0x3103c0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3103c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3103c4:
    // 0x3103c4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3103c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3103c8:
    // 0x3103c8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x3103c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3103cc:
    // 0x3103cc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3103ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_3103d0:
    // 0x3103d0: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x3103d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_3103d4:
    // 0x3103d4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3103d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3103d8:
    // 0x3103d8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x3103d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3103dc:
    // 0x3103dc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3103dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3103e0:
    // 0x3103e0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3103e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3103e4:
    // 0x3103e4: 0x1040ffde  beqz        $v0, . + 4 + (-0x22 << 2)
label_3103e8:
    if (ctx->pc == 0x3103E8u) {
        ctx->pc = 0x3103ECu;
        goto label_3103ec;
    }
    ctx->pc = 0x3103E4u;
    {
        const bool branch_taken_0x3103e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3103e4) {
            ctx->pc = 0x310360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_310360;
        }
    }
    ctx->pc = 0x3103ECu;
label_3103ec:
    // 0x3103ec: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_3103f0:
    if (ctx->pc == 0x3103F0u) {
        ctx->pc = 0x3103F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3103ECu;
        // 0x3103f0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3103F4u;
        goto label_3103f4;
    }
    ctx->pc = 0x3103ECu;
    {
        const bool branch_taken_0x3103ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3103F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3103ECu;
        // 0x3103f0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3103ec) {
            ctx->pc = 0x310374u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_310374;
        }
    }
    ctx->pc = 0x3103F4u;
label_3103f4:
    // 0x3103f4: 0x8e223058  lw          $v0, 0x3058($s1)
    ctx->pc = 0x3103f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12376)));
label_3103f8:
    // 0x3103f8: 0x40f809  jalr        $v0
label_3103fc:
    if (ctx->pc == 0x3103FCu) {
        ctx->pc = 0x3103FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3103F8u;
        // 0x3103fc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310400u;
        goto label_310400;
    }
    ctx->pc = 0x3103F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x310400u);
        ctx->pc = 0x3103FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3103F8u;
        // 0x3103fc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3103F8u, 0x310400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310400u;
label_310400:
    // 0x310400: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x310400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_310404:
    // 0x310404: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x310404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_310408:
    // 0x310408: 0xc0ca318  jal         func_328C60
label_31040c:
    if (ctx->pc == 0x31040Cu) {
        ctx->pc = 0x31040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310408u;
        // 0x31040c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310410u;
        goto label_310410;
    }
    ctx->pc = 0x310408u;
    SET_GPR_U32(ctx, 31, 0x310410u);
    ctx->pc = 0x31040Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310408u;
    // 0x31040c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x310408u, 0x310410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310410u;
label_310410:
    // 0x310410: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x310410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_310414:
    // 0x310414: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x310414u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_310418:
    // 0x310418: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x310418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_31041c:
    // 0x31041c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31041cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_310420:
    // 0x310420: 0x10000005  b           . + 4 + (0x5 << 2)
label_310424:
    if (ctx->pc == 0x310424u) {
        ctx->pc = 0x310424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310420u;
        // 0x310424: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310428u;
        goto label_310428;
    }
    ctx->pc = 0x310420u;
    {
        const bool branch_taken_0x310420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310420u;
        // 0x310424: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310420) {
            ctx->pc = 0x310438u;
            goto label_310438;
        }
    }
    ctx->pc = 0x310428u;
label_310428:
    // 0x310428: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x310428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31042c:
    // 0x31042c: 0x10000002  b           . + 4 + (0x2 << 2)
label_310430:
    if (ctx->pc == 0x310430u) {
        ctx->pc = 0x310430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31042Cu;
        // 0x310430: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310434u;
        goto label_310434;
    }
    ctx->pc = 0x31042Cu;
    {
        const bool branch_taken_0x31042c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31042Cu;
        // 0x310430: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31042c) {
            ctx->pc = 0x310438u;
            goto label_310438;
        }
    }
    ctx->pc = 0x310434u;
label_310434:
    // 0x310434: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x310434u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_310438:
    // 0x310438: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x310438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31043c:
    // 0x31043c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31043cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_310440:
    // 0x310440: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x310440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_310444:
    // 0x310444: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x310444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_310448:
    // 0x310448: 0x3e00008  jr          $ra
label_31044c:
    if (ctx->pc == 0x31044Cu) {
        ctx->pc = 0x31044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310448u;
        // 0x31044c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310450u;
        goto label_310450;
    }
    ctx->pc = 0x310448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310448u;
        // 0x31044c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310450u;
label_310450:
    // 0x310450: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x310450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_310454:
    // 0x310454: 0x0  nop
    ctx->pc = 0x310454u;
    // NOP
label_310458:
    // 0x310458: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x310458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31045c:
    // 0x31045c: 0x0  nop
    ctx->pc = 0x31045cu;
    // NOP
}
