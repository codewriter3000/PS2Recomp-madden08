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

// Function: sub_003361A0
// Address: 0x3361a0 - 0x336330
void sub_003361A0_0x3361a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003361A0_0x3361a0");
#endif

    switch (ctx->pc) {
        case 0x3361a0u: goto label_3361a0;
        case 0x3361a4u: goto label_3361a4;
        case 0x3361a8u: goto label_3361a8;
        case 0x3361acu: goto label_3361ac;
        case 0x3361b0u: goto label_3361b0;
        case 0x3361b4u: goto label_3361b4;
        case 0x3361b8u: goto label_3361b8;
        case 0x3361bcu: goto label_3361bc;
        case 0x3361c0u: goto label_3361c0;
        case 0x3361c4u: goto label_3361c4;
        case 0x3361c8u: goto label_3361c8;
        case 0x3361ccu: goto label_3361cc;
        case 0x3361d0u: goto label_3361d0;
        case 0x3361d4u: goto label_3361d4;
        case 0x3361d8u: goto label_3361d8;
        case 0x3361dcu: goto label_3361dc;
        case 0x3361e0u: goto label_3361e0;
        case 0x3361e4u: goto label_3361e4;
        case 0x3361e8u: goto label_3361e8;
        case 0x3361ecu: goto label_3361ec;
        case 0x3361f0u: goto label_3361f0;
        case 0x3361f4u: goto label_3361f4;
        case 0x3361f8u: goto label_3361f8;
        case 0x3361fcu: goto label_3361fc;
        case 0x336200u: goto label_336200;
        case 0x336204u: goto label_336204;
        case 0x336208u: goto label_336208;
        case 0x33620cu: goto label_33620c;
        case 0x336210u: goto label_336210;
        case 0x336214u: goto label_336214;
        case 0x336218u: goto label_336218;
        case 0x33621cu: goto label_33621c;
        case 0x336220u: goto label_336220;
        case 0x336224u: goto label_336224;
        case 0x336228u: goto label_336228;
        case 0x33622cu: goto label_33622c;
        case 0x336230u: goto label_336230;
        case 0x336234u: goto label_336234;
        case 0x336238u: goto label_336238;
        case 0x33623cu: goto label_33623c;
        case 0x336240u: goto label_336240;
        case 0x336244u: goto label_336244;
        case 0x336248u: goto label_336248;
        case 0x33624cu: goto label_33624c;
        case 0x336250u: goto label_336250;
        case 0x336254u: goto label_336254;
        case 0x336258u: goto label_336258;
        case 0x33625cu: goto label_33625c;
        case 0x336260u: goto label_336260;
        case 0x336264u: goto label_336264;
        case 0x336268u: goto label_336268;
        case 0x33626cu: goto label_33626c;
        case 0x336270u: goto label_336270;
        case 0x336274u: goto label_336274;
        case 0x336278u: goto label_336278;
        case 0x33627cu: goto label_33627c;
        case 0x336280u: goto label_336280;
        case 0x336284u: goto label_336284;
        case 0x336288u: goto label_336288;
        case 0x33628cu: goto label_33628c;
        case 0x336290u: goto label_336290;
        case 0x336294u: goto label_336294;
        case 0x336298u: goto label_336298;
        case 0x33629cu: goto label_33629c;
        case 0x3362a0u: goto label_3362a0;
        case 0x3362a4u: goto label_3362a4;
        case 0x3362a8u: goto label_3362a8;
        case 0x3362acu: goto label_3362ac;
        case 0x3362b0u: goto label_3362b0;
        case 0x3362b4u: goto label_3362b4;
        case 0x3362b8u: goto label_3362b8;
        case 0x3362bcu: goto label_3362bc;
        case 0x3362c0u: goto label_3362c0;
        case 0x3362c4u: goto label_3362c4;
        case 0x3362c8u: goto label_3362c8;
        case 0x3362ccu: goto label_3362cc;
        case 0x3362d0u: goto label_3362d0;
        case 0x3362d4u: goto label_3362d4;
        case 0x3362d8u: goto label_3362d8;
        case 0x3362dcu: goto label_3362dc;
        case 0x3362e0u: goto label_3362e0;
        case 0x3362e4u: goto label_3362e4;
        case 0x3362e8u: goto label_3362e8;
        case 0x3362ecu: goto label_3362ec;
        case 0x3362f0u: goto label_3362f0;
        case 0x3362f4u: goto label_3362f4;
        case 0x3362f8u: goto label_3362f8;
        case 0x3362fcu: goto label_3362fc;
        case 0x336300u: goto label_336300;
        case 0x336304u: goto label_336304;
        case 0x336308u: goto label_336308;
        case 0x33630cu: goto label_33630c;
        case 0x336310u: goto label_336310;
        case 0x336314u: goto label_336314;
        case 0x336318u: goto label_336318;
        case 0x33631cu: goto label_33631c;
        case 0x336320u: goto label_336320;
        case 0x336324u: goto label_336324;
        case 0x336328u: goto label_336328;
        case 0x33632cu: goto label_33632c;
        default: break;
    }

    ctx->pc = 0x3361a0u;

label_3361a0:
    // 0x3361a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3361a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3361a4:
    // 0x3361a4: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3361a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3361a8:
    // 0x3361a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3361a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3361ac:
    // 0x3361ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3361acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3361b0:
    // 0x3361b0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3361b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3361b4:
    // 0x3361b4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3361b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3361b8:
    // 0x3361b8: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3361b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3361bc:
    // 0x3361bc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3361bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3361c0:
    // 0x3361c0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3361c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3361c4:
    // 0x3361c4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3361c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3361c8:
    // 0x3361c8: 0x2445d540  addiu       $a1, $v0, -0x2AC0
    ctx->pc = 0x3361c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956352));
label_3361cc:
    // 0x3361cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3361ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3361d0:
    // 0x3361d0: 0x268400dc  addiu       $a0, $s4, 0xDC
    ctx->pc = 0x3361d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 220));
label_3361d4:
    // 0x3361d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3361d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3361d8:
    // 0x3361d8: 0xc1eb8be  jal         func_7AE2F8
label_3361dc:
    if (ctx->pc == 0x3361DCu) {
        ctx->pc = 0x3361DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3361D8u;
        // 0x3361dc: 0x2686005e  addiu       $a2, $s4, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 94));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3361E0u;
        goto label_3361e0;
    }
    ctx->pc = 0x3361D8u;
    SET_GPR_U32(ctx, 31, 0x3361E0u);
    ctx->pc = 0x3361DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3361D8u;
    // 0x3361dc: 0x2686005e  addiu       $a2, $s4, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x3361D8u, 0x3361E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3361E0u;
label_3361e0:
    // 0x3361e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3361e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3361e4:
    // 0x3361e4: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
label_3361e8:
    if (ctx->pc == 0x3361E8u) {
        ctx->pc = 0x3361E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3361E4u;
        // 0x3361e8: 0xae800168  sw          $zero, 0x168($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 360), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3361ECu;
        goto label_3361ec;
    }
    ctx->pc = 0x3361E4u;
    {
        const bool branch_taken_0x3361e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3361E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3361E4u;
        // 0x3361e8: 0xae800168  sw          $zero, 0x168($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 360), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3361e4) {
            ctx->pc = 0x33622Cu;
            goto label_33622c;
        }
    }
    ctx->pc = 0x3361ECu;
label_3361ec:
    // 0x3361ec: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x3361ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3361f0:
    // 0x3361f0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3361f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3361f4:
    // 0x3361f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3361f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3361f8:
    // 0x3361f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3361f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3361fc:
    // 0x3361fc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3361fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_336200:
    // 0x336200: 0xc0ce202  jal         func_338808
label_336204:
    if (ctx->pc == 0x336204u) {
        ctx->pc = 0x336204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336200u;
        // 0x336204: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336208u;
        goto label_336208;
    }
    ctx->pc = 0x336200u;
    SET_GPR_U32(ctx, 31, 0x336208u);
    ctx->pc = 0x336204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336200u;
    // 0x336204: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338808u, 0x336200u, 0x336208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336208u;
label_336208:
    // 0x336208: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x336208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_33620c:
    // 0x33620c: 0x232302b  sltu        $a2, $s1, $s2
    ctx->pc = 0x33620cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_336210:
    // 0x336210: 0x8e840168  lw          $a0, 0x168($s4)
    ctx->pc = 0x336210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 360)));
label_336214:
    // 0x336214: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x336214u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_336218:
    // 0x336218: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x336218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33621c:
    // 0x33621c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x33621cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_336220:
    // 0x336220: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x336220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_336224:
    // 0x336224: 0x14c0fff2  bnez        $a2, . + 4 + (-0xE << 2)
label_336228:
    if (ctx->pc == 0x336228u) {
        ctx->pc = 0x336228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336224u;
        // 0x336228: 0xae840168  sw          $a0, 0x168($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 360), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33622Cu;
        goto label_33622c;
    }
    ctx->pc = 0x336224u;
    {
        const bool branch_taken_0x336224 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x336228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336224u;
        // 0x336228: 0xae840168  sw          $a0, 0x168($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 360), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x336224) {
            ctx->pc = 0x3361F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3361f0;
        }
    }
    ctx->pc = 0x33622Cu;
label_33622c:
    // 0x33622c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x33622cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_336230:
    // 0x336230: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336234:
    // 0x336234: 0x269301b8  addiu       $s3, $s4, 0x1B8
    ctx->pc = 0x336234u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 440));
label_336238:
    // 0x336238: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x336238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_33623c:
    // 0x33623c: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x33623cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_336240:
    // 0x336240: 0xc1eb53a  jal         func_7AD4E8
label_336244:
    if (ctx->pc == 0x336244u) {
        ctx->pc = 0x336244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336240u;
        // 0x336244: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336248u;
        goto label_336248;
    }
    ctx->pc = 0x336240u;
    SET_GPR_U32(ctx, 31, 0x336248u);
    ctx->pc = 0x336244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336240u;
    // 0x336244: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336240u, 0x336248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336248u;
label_336248:
    // 0x336248: 0x269200dc  addiu       $s2, $s4, 0xDC
    ctx->pc = 0x336248u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 220));
label_33624c:
    // 0x33624c: 0xae9201b8  sw          $s2, 0x1B8($s4)
    ctx->pc = 0x33624cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 440), GPR_U32(ctx, 18));
label_336250:
    // 0x336250: 0x26910128  addiu       $s1, $s4, 0x128
    ctx->pc = 0x336250u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 296));
label_336254:
    // 0x336254: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x336254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_336258:
    // 0x336258: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33625c:
    // 0x33625c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x33625cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_336260:
    // 0x336260: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x336260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_336264:
    // 0x336264: 0xae8301bc  sw          $v1, 0x1BC($s4)
    ctx->pc = 0x336264u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 444), GPR_U32(ctx, 3));
label_336268:
    // 0x336268: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x336268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_33626c:
    // 0x33626c: 0xae8201c0  sw          $v0, 0x1C0($s4)
    ctx->pc = 0x33626cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 448), GPR_U32(ctx, 2));
label_336270:
    // 0x336270: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x336270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_336274:
    // 0x336274: 0xae8301c4  sw          $v1, 0x1C4($s4)
    ctx->pc = 0x336274u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 452), GPR_U32(ctx, 3));
label_336278:
    // 0x336278: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x336278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_33627c:
    // 0x33627c: 0xae8201c8  sw          $v0, 0x1C8($s4)
    ctx->pc = 0x33627cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 456), GPR_U32(ctx, 2));
label_336280:
    // 0x336280: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x336280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_336284:
    // 0x336284: 0xae8301cc  sw          $v1, 0x1CC($s4)
    ctx->pc = 0x336284u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 460), GPR_U32(ctx, 3));
label_336288:
    // 0x336288: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x336288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33628c:
    // 0x33628c: 0xae8201d0  sw          $v0, 0x1D0($s4)
    ctx->pc = 0x33628cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 464), GPR_U32(ctx, 2));
label_336290:
    // 0x336290: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x336290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_336294:
    // 0x336294: 0xae8301d4  sw          $v1, 0x1D4($s4)
    ctx->pc = 0x336294u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 468), GPR_U32(ctx, 3));
label_336298:
    // 0x336298: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x336298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_33629c:
    // 0x33629c: 0xae8201d8  sw          $v0, 0x1D8($s4)
    ctx->pc = 0x33629cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 472), GPR_U32(ctx, 2));
label_3362a0:
    // 0x3362a0: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x3362a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3362a4:
    // 0x3362a4: 0xae8301dc  sw          $v1, 0x1DC($s4)
    ctx->pc = 0x3362a4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 476), GPR_U32(ctx, 3));
label_3362a8:
    // 0x3362a8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x3362a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3362ac:
    // 0x3362ac: 0xae8201e0  sw          $v0, 0x1E0($s4)
    ctx->pc = 0x3362acu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 480), GPR_U32(ctx, 2));
label_3362b0:
    // 0x3362b0: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x3362b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3362b4:
    // 0x3362b4: 0xc1eb53a  jal         func_7AD4E8
label_3362b8:
    if (ctx->pc == 0x3362B8u) {
        ctx->pc = 0x3362B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3362B4u;
        // 0x3362b8: 0xae8301e4  sw          $v1, 0x1E4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 484), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3362BCu;
        goto label_3362bc;
    }
    ctx->pc = 0x3362B4u;
    SET_GPR_U32(ctx, 31, 0x3362BCu);
    ctx->pc = 0x3362B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3362B4u;
    // 0x3362b8: 0xae8301e4  sw          $v1, 0x1E4($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 484), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3362B4u, 0x3362BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3362BCu;
label_3362bc:
    // 0x3362bc: 0xae930130  sw          $s3, 0x130($s4)
    ctx->pc = 0x3362bcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 304), GPR_U32(ctx, 19));
label_3362c0:
    // 0x3362c0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3362c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3362c4:
    // 0x3362c4: 0xae920128  sw          $s2, 0x128($s4)
    ctx->pc = 0x3362c4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 296), GPR_U32(ctx, 18));
label_3362c8:
    // 0x3362c8: 0x26850074  addiu       $a1, $s4, 0x74
    ctx->pc = 0x3362c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 116));
label_3362cc:
    // 0x3362cc: 0x8e8b0014  lw          $t3, 0x14($s4)
    ctx->pc = 0x3362ccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_3362d0:
    // 0x3362d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3362d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3362d4:
    // 0x3362d4: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x3362d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_3362d8:
    // 0x3362d8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3362d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3362dc:
    // 0x3362dc: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x3362dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_3362e0:
    // 0x3362e0: 0x2463001c  addiu       $v1, $v1, 0x1C
    ctx->pc = 0x3362e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
label_3362e4:
    // 0x3362e4: 0x8e880168  lw          $t0, 0x168($s4)
    ctx->pc = 0x3362e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 360)));
label_3362e8:
    // 0x3362e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3362e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3362ec:
    // 0x3362ec: 0xae82012c  sw          $v0, 0x12C($s4)
    ctx->pc = 0x3362ecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 300), GPR_U32(ctx, 2));
label_3362f0:
    // 0x3362f0: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x3362f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_3362f4:
    // 0x3362f4: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3362f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3362f8:
    // 0x3362f8: 0x8c6a003c  lw          $t2, 0x3C($v1)
    ctx->pc = 0x3362f8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3362fc:
    // 0x3362fc: 0x140f809  jalr        $t2
label_336300:
    if (ctx->pc == 0x336300u) {
        ctx->pc = 0x336300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3362FCu;
        // 0x336300: 0x1642021  addu        $a0, $t3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336304u;
        goto label_336304;
    }
    ctx->pc = 0x3362FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 10);
        SET_GPR_U32(ctx, 31, 0x336304u);
        ctx->pc = 0x336300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3362FCu;
        // 0x336300: 0x1642021  addu        $a0, $t3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3362FCu, 0x336304u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x336304u;
label_336304:
    // 0x336304: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x336304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_336308:
    // 0x336308: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x336308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33630c:
    // 0x33630c: 0xae820080  sw          $v0, 0x80($s4)
    ctx->pc = 0x33630cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 128), GPR_U32(ctx, 2));
label_336310:
    // 0x336310: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x336310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_336314:
    // 0x336314: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x336314u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_336318:
    // 0x336318: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x336318u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33631c:
    // 0x33631c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x33631cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_336320:
    // 0x336320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x336320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_336324:
    // 0x336324: 0x3e00008  jr          $ra
label_336328:
    if (ctx->pc == 0x336328u) {
        ctx->pc = 0x336328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336324u;
        // 0x336328: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33632Cu;
        goto label_33632c;
    }
    ctx->pc = 0x336324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x336328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336324u;
        // 0x336328: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33632Cu;
label_33632c:
    // 0x33632c: 0x0  nop
    ctx->pc = 0x33632cu;
    // NOP
}
