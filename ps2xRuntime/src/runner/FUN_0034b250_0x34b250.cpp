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

// Function: FUN_0034b250
// Address: 0x34b250 - 0x34b3ac
void FUN_0034b250_0x34b250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034b250_0x34b250");
#endif

    switch (ctx->pc) {
        case 0x34b250u: goto label_34b250;
        case 0x34b254u: goto label_34b254;
        case 0x34b258u: goto label_34b258;
        case 0x34b25cu: goto label_34b25c;
        case 0x34b260u: goto label_34b260;
        case 0x34b264u: goto label_34b264;
        case 0x34b268u: goto label_34b268;
        case 0x34b26cu: goto label_34b26c;
        case 0x34b270u: goto label_34b270;
        case 0x34b274u: goto label_34b274;
        case 0x34b278u: goto label_34b278;
        case 0x34b27cu: goto label_34b27c;
        case 0x34b280u: goto label_34b280;
        case 0x34b284u: goto label_34b284;
        case 0x34b288u: goto label_34b288;
        case 0x34b28cu: goto label_34b28c;
        case 0x34b290u: goto label_34b290;
        case 0x34b294u: goto label_34b294;
        case 0x34b298u: goto label_34b298;
        case 0x34b29cu: goto label_34b29c;
        case 0x34b2a0u: goto label_34b2a0;
        case 0x34b2a4u: goto label_34b2a4;
        case 0x34b2a8u: goto label_34b2a8;
        case 0x34b2acu: goto label_34b2ac;
        case 0x34b2b0u: goto label_34b2b0;
        case 0x34b2b4u: goto label_34b2b4;
        case 0x34b2b8u: goto label_34b2b8;
        case 0x34b2bcu: goto label_34b2bc;
        case 0x34b2c0u: goto label_34b2c0;
        case 0x34b2c4u: goto label_34b2c4;
        case 0x34b2c8u: goto label_34b2c8;
        case 0x34b2ccu: goto label_34b2cc;
        case 0x34b2d0u: goto label_34b2d0;
        case 0x34b2d4u: goto label_34b2d4;
        case 0x34b2d8u: goto label_34b2d8;
        case 0x34b2dcu: goto label_34b2dc;
        case 0x34b2e0u: goto label_34b2e0;
        case 0x34b2e4u: goto label_34b2e4;
        case 0x34b2e8u: goto label_34b2e8;
        case 0x34b2ecu: goto label_34b2ec;
        case 0x34b2f0u: goto label_34b2f0;
        case 0x34b2f4u: goto label_34b2f4;
        case 0x34b2f8u: goto label_34b2f8;
        case 0x34b2fcu: goto label_34b2fc;
        case 0x34b300u: goto label_34b300;
        case 0x34b304u: goto label_34b304;
        case 0x34b308u: goto label_34b308;
        case 0x34b30cu: goto label_34b30c;
        case 0x34b310u: goto label_34b310;
        case 0x34b314u: goto label_34b314;
        case 0x34b318u: goto label_34b318;
        case 0x34b31cu: goto label_34b31c;
        case 0x34b320u: goto label_34b320;
        case 0x34b324u: goto label_34b324;
        case 0x34b328u: goto label_34b328;
        case 0x34b32cu: goto label_34b32c;
        case 0x34b330u: goto label_34b330;
        case 0x34b334u: goto label_34b334;
        case 0x34b338u: goto label_34b338;
        case 0x34b33cu: goto label_34b33c;
        case 0x34b340u: goto label_34b340;
        case 0x34b344u: goto label_34b344;
        case 0x34b348u: goto label_34b348;
        case 0x34b34cu: goto label_34b34c;
        case 0x34b350u: goto label_34b350;
        case 0x34b354u: goto label_34b354;
        case 0x34b358u: goto label_34b358;
        case 0x34b35cu: goto label_34b35c;
        case 0x34b360u: goto label_34b360;
        case 0x34b364u: goto label_34b364;
        case 0x34b368u: goto label_34b368;
        case 0x34b36cu: goto label_34b36c;
        case 0x34b370u: goto label_34b370;
        case 0x34b374u: goto label_34b374;
        case 0x34b378u: goto label_34b378;
        case 0x34b37cu: goto label_34b37c;
        case 0x34b380u: goto label_34b380;
        case 0x34b384u: goto label_34b384;
        case 0x34b388u: goto label_34b388;
        case 0x34b38cu: goto label_34b38c;
        case 0x34b390u: goto label_34b390;
        case 0x34b394u: goto label_34b394;
        case 0x34b398u: goto label_34b398;
        case 0x34b39cu: goto label_34b39c;
        case 0x34b3a0u: goto label_34b3a0;
        case 0x34b3a4u: goto label_34b3a4;
        case 0x34b3a8u: goto label_34b3a8;
        default: break;
    }

    ctx->pc = 0x34b250u;

label_34b250:
    // 0x34b250: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34b250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34b254:
    // 0x34b254: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34b254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34b258:
    // 0x34b258: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34b258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34b25c:
    // 0x34b25c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34b25cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34b260:
    // 0x34b260: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34b260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34b264:
    // 0x34b264: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x34b264u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34b268:
    // 0x34b268: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34b268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34b26c:
    // 0x34b26c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34b26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_34b270:
    // 0x34b270: 0xc117170  jal         func_45C5C0
label_34b274:
    if (ctx->pc == 0x34B274u) {
        ctx->pc = 0x34B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B270u;
        // 0x34b274: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B278u;
        goto label_34b278;
    }
    ctx->pc = 0x34B270u;
    SET_GPR_U32(ctx, 31, 0x34B278u);
    ctx->pc = 0x34B274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B270u;
    // 0x34b274: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B270u, 0x34B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B278u;
label_34b278:
    // 0x34b278: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b27c:
    // 0x34b27c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34b27cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b280:
    // 0x34b280: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b284:
    // 0x34b284: 0xc11600c  jal         func_458030
label_34b288:
    if (ctx->pc == 0x34B288u) {
        ctx->pc = 0x34B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B284u;
        // 0x34b288: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B28Cu;
        goto label_34b28c;
    }
    ctx->pc = 0x34B284u;
    SET_GPR_U32(ctx, 31, 0x34B28Cu);
    ctx->pc = 0x34B288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B284u;
    // 0x34b288: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34B284u, 0x34B28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B28Cu;
label_34b28c:
    // 0x34b28c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34b28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34b290:
    // 0x34b290: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x34b290u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_34b294:
    // 0x34b294: 0x2610fc08  addiu       $s0, $s0, -0x3F8
    ctx->pc = 0x34b294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966280));
label_34b298:
    // 0x34b298: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34b298u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34b29c:
    // 0x34b29c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34b29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34b2a0:
    // 0x34b2a0: 0x40f809  jalr        $v0
label_34b2a4:
    if (ctx->pc == 0x34B2A4u) {
        ctx->pc = 0x34B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B2A0u;
        // 0x34b2a4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B2A8u;
        goto label_34b2a8;
    }
    ctx->pc = 0x34B2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B2A8u);
        ctx->pc = 0x34B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B2A0u;
        // 0x34b2a4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B2A0u, 0x34B2A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B2A8u;
label_34b2a8:
    // 0x34b2a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b2ac:
    // 0x34b2ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b2acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b2b0:
    // 0x34b2b0: 0xc116110  jal         func_458440
label_34b2b4:
    if (ctx->pc == 0x34B2B4u) {
        ctx->pc = 0x34B2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B2B0u;
        // 0x34b2b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B2B8u;
        goto label_34b2b8;
    }
    ctx->pc = 0x34B2B0u;
    SET_GPR_U32(ctx, 31, 0x34B2B8u);
    ctx->pc = 0x34B2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B2B0u;
    // 0x34b2b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34B2B0u, 0x34B2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B2B8u;
label_34b2b8:
    // 0x34b2b8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x34b2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_34b2bc:
    // 0x34b2bc: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x34b2bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_34b2c0:
    // 0x34b2c0: 0x2610e730  addiu       $s0, $s0, -0x18D0
    ctx->pc = 0x34b2c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960944));
label_34b2c4:
    // 0x34b2c4: 0x262506c5  addiu       $a1, $s1, 0x6C5
    ctx->pc = 0x34b2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1733));
label_34b2c8:
    // 0x34b2c8: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34b2c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_34b2cc:
    // 0x34b2cc: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x34b2ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_34b2d0:
    // 0x34b2d0: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x34b2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_34b2d4:
    // 0x34b2d4: 0x40f809  jalr        $v0
label_34b2d8:
    if (ctx->pc == 0x34B2D8u) {
        ctx->pc = 0x34B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B2D4u;
        // 0x34b2d8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B2DCu;
        goto label_34b2dc;
    }
    ctx->pc = 0x34B2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B2DCu);
        ctx->pc = 0x34B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B2D4u;
        // 0x34b2d8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B2D4u, 0x34B2DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B2DCu;
label_34b2dc:
    // 0x34b2dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b2e0:
    // 0x34b2e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34b2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b2e4:
    // 0x34b2e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b2e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b2e8:
    // 0x34b2e8: 0xc116580  jal         func_459600
label_34b2ec:
    if (ctx->pc == 0x34B2ECu) {
        ctx->pc = 0x34B2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B2E8u;
        // 0x34b2ec: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B2F0u;
        goto label_34b2f0;
    }
    ctx->pc = 0x34B2E8u;
    SET_GPR_U32(ctx, 31, 0x34B2F0u);
    ctx->pc = 0x34B2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B2E8u;
    // 0x34b2ec: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459600u, 0x34B2E8u, 0x34B2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B2F0u;
label_34b2f0:
    // 0x34b2f0: 0xc117a02  jal         func_45E808
label_34b2f4:
    if (ctx->pc == 0x34B2F4u) {
        ctx->pc = 0x34B2F8u;
        goto label_34b2f8;
    }
    ctx->pc = 0x34B2F0u;
    SET_GPR_U32(ctx, 31, 0x34B2F8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34B2F0u, 0x34B2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B2F8u;
label_34b2f8:
    // 0x34b2f8: 0xc117170  jal         func_45C5C0
label_34b2fc:
    if (ctx->pc == 0x34B2FCu) {
        ctx->pc = 0x34B2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B2F8u;
        // 0x34b2fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B300u;
        goto label_34b300;
    }
    ctx->pc = 0x34B2F8u;
    SET_GPR_U32(ctx, 31, 0x34B300u);
    ctx->pc = 0x34B2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B2F8u;
    // 0x34b2fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B2F8u, 0x34B300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B300u;
label_34b300:
    // 0x34b300: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34b300u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b304:
    // 0x34b304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34b304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b308:
    // 0x34b308: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34b308u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b30c:
    // 0x34b30c: 0xc115ce6  jal         func_457398
label_34b310:
    if (ctx->pc == 0x34B310u) {
        ctx->pc = 0x34B310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B30Cu;
        // 0x34b310: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B314u;
        goto label_34b314;
    }
    ctx->pc = 0x34B30Cu;
    SET_GPR_U32(ctx, 31, 0x34B314u);
    ctx->pc = 0x34B310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B30Cu;
    // 0x34b310: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34B30Cu, 0x34B314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B314u;
label_34b314:
    // 0x34b314: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34b314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_34b318:
    // 0x34b318: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b31c:
    // 0x34b31c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34b31cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34b320:
    // 0x34b320: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34b320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34b324:
    // 0x34b324: 0x40f809  jalr        $v0
label_34b328:
    if (ctx->pc == 0x34B328u) {
        ctx->pc = 0x34B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B324u;
        // 0x34b328: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B32Cu;
        goto label_34b32c;
    }
    ctx->pc = 0x34B324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B32Cu);
        ctx->pc = 0x34B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B324u;
        // 0x34b328: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B324u, 0x34B32Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B32Cu;
label_34b32c:
    // 0x34b32c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34b32cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b330:
    // 0x34b330: 0xc1196ec  jal         func_465BB0
label_34b334:
    if (ctx->pc == 0x34B334u) {
        ctx->pc = 0x34B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B330u;
        // 0x34b334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B338u;
        goto label_34b338;
    }
    ctx->pc = 0x34B330u;
    SET_GPR_U32(ctx, 31, 0x34B338u);
    ctx->pc = 0x34B334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B330u;
    // 0x34b334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34B330u, 0x34B338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B338u;
label_34b338:
    // 0x34b338: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34b338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34b33c:
    // 0x34b33c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34b33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34b340:
    // 0x34b340: 0x24638798  addiu       $v1, $v1, -0x7868
    ctx->pc = 0x34b340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936472));
label_34b344:
    // 0x34b344: 0x244287c8  addiu       $v0, $v0, -0x7838
    ctx->pc = 0x34b344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936520));
label_34b348:
    // 0x34b348: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x34b348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
label_34b34c:
    // 0x34b34c: 0x3c056773  lui         $a1, 0x6773
    ctx->pc = 0x34b34cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26483 << 16));
label_34b350:
    // 0x34b350: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34b350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34b354:
    // 0x34b354: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34b354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34b358:
    // 0x34b358: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34b358u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34b35c:
    // 0x34b35c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b360:
    // 0x34b360: 0xc119724  jal         func_465C90
label_34b364:
    if (ctx->pc == 0x34B364u) {
        ctx->pc = 0x34B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B360u;
        // 0x34b364: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B368u;
        goto label_34b368;
    }
    ctx->pc = 0x34B360u;
    SET_GPR_U32(ctx, 31, 0x34B368u);
    ctx->pc = 0x34B364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B360u;
    // 0x34b364: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x34B360u, 0x34B368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B368u;
label_34b368:
    // 0x34b368: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34b368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b36c:
    // 0x34b36c: 0xc117a4c  jal         func_45E930
label_34b370:
    if (ctx->pc == 0x34B370u) {
        ctx->pc = 0x34B370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B36Cu;
        // 0x34b370: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B374u;
        goto label_34b374;
    }
    ctx->pc = 0x34B36Cu;
    SET_GPR_U32(ctx, 31, 0x34B374u);
    ctx->pc = 0x34B370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B36Cu;
    // 0x34b370: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34B36Cu, 0x34B374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B374u;
label_34b374:
    // 0x34b374: 0xc1197a2  jal         func_465E88
label_34b378:
    if (ctx->pc == 0x34B378u) {
        ctx->pc = 0x34B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B374u;
        // 0x34b378: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B37Cu;
        goto label_34b37c;
    }
    ctx->pc = 0x34B374u;
    SET_GPR_U32(ctx, 31, 0x34B37Cu);
    ctx->pc = 0x34B378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B374u;
    // 0x34b378: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x34B374u, 0x34B37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B37Cu;
label_34b37c:
    // 0x34b37c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b380:
    // 0x34b380: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b384:
    // 0x34b384: 0xc11608c  jal         func_458230
label_34b388:
    if (ctx->pc == 0x34B388u) {
        ctx->pc = 0x34B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B384u;
        // 0x34b388: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B38Cu;
        goto label_34b38c;
    }
    ctx->pc = 0x34B384u;
    SET_GPR_U32(ctx, 31, 0x34B38Cu);
    ctx->pc = 0x34B388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B384u;
    // 0x34b388: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34B384u, 0x34B38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B38Cu;
label_34b38c:
    // 0x34b38c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34b38cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b390:
    // 0x34b390: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34b390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34b394:
    // 0x34b394: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34b394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34b398:
    // 0x34b398: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34b398u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34b39c:
    // 0x34b39c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34b39cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34b3a0:
    // 0x34b3a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34b3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_34b3a4:
    // 0x34b3a4: 0x3e00008  jr          $ra
label_34b3a8:
    if (ctx->pc == 0x34B3A8u) {
        ctx->pc = 0x34B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B3A4u;
        // 0x34b3a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B3ACu;
        goto label_fallthrough_0x34b3a4;
    }
    ctx->pc = 0x34B3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B3A4u;
        // 0x34b3a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34b3a4:
    ctx->pc = 0x34B3ACu;
}
