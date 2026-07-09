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

// Function: sub_003A9378
// Address: 0x3a9378 - 0x3a94b8
void sub_003A9378_0x3a9378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A9378_0x3a9378");
#endif

    switch (ctx->pc) {
        case 0x3a9378u: goto label_3a9378;
        case 0x3a937cu: goto label_3a937c;
        case 0x3a9380u: goto label_3a9380;
        case 0x3a9384u: goto label_3a9384;
        case 0x3a9388u: goto label_3a9388;
        case 0x3a938cu: goto label_3a938c;
        case 0x3a9390u: goto label_3a9390;
        case 0x3a9394u: goto label_3a9394;
        case 0x3a9398u: goto label_3a9398;
        case 0x3a939cu: goto label_3a939c;
        case 0x3a93a0u: goto label_3a93a0;
        case 0x3a93a4u: goto label_3a93a4;
        case 0x3a93a8u: goto label_3a93a8;
        case 0x3a93acu: goto label_3a93ac;
        case 0x3a93b0u: goto label_3a93b0;
        case 0x3a93b4u: goto label_3a93b4;
        case 0x3a93b8u: goto label_3a93b8;
        case 0x3a93bcu: goto label_3a93bc;
        case 0x3a93c0u: goto label_3a93c0;
        case 0x3a93c4u: goto label_3a93c4;
        case 0x3a93c8u: goto label_3a93c8;
        case 0x3a93ccu: goto label_3a93cc;
        case 0x3a93d0u: goto label_3a93d0;
        case 0x3a93d4u: goto label_3a93d4;
        case 0x3a93d8u: goto label_3a93d8;
        case 0x3a93dcu: goto label_3a93dc;
        case 0x3a93e0u: goto label_3a93e0;
        case 0x3a93e4u: goto label_3a93e4;
        case 0x3a93e8u: goto label_3a93e8;
        case 0x3a93ecu: goto label_3a93ec;
        case 0x3a93f0u: goto label_3a93f0;
        case 0x3a93f4u: goto label_3a93f4;
        case 0x3a93f8u: goto label_3a93f8;
        case 0x3a93fcu: goto label_3a93fc;
        case 0x3a9400u: goto label_3a9400;
        case 0x3a9404u: goto label_3a9404;
        case 0x3a9408u: goto label_3a9408;
        case 0x3a940cu: goto label_3a940c;
        case 0x3a9410u: goto label_3a9410;
        case 0x3a9414u: goto label_3a9414;
        case 0x3a9418u: goto label_3a9418;
        case 0x3a941cu: goto label_3a941c;
        case 0x3a9420u: goto label_3a9420;
        case 0x3a9424u: goto label_3a9424;
        case 0x3a9428u: goto label_3a9428;
        case 0x3a942cu: goto label_3a942c;
        case 0x3a9430u: goto label_3a9430;
        case 0x3a9434u: goto label_3a9434;
        case 0x3a9438u: goto label_3a9438;
        case 0x3a943cu: goto label_3a943c;
        case 0x3a9440u: goto label_3a9440;
        case 0x3a9444u: goto label_3a9444;
        case 0x3a9448u: goto label_3a9448;
        case 0x3a944cu: goto label_3a944c;
        case 0x3a9450u: goto label_3a9450;
        case 0x3a9454u: goto label_3a9454;
        case 0x3a9458u: goto label_3a9458;
        case 0x3a945cu: goto label_3a945c;
        case 0x3a9460u: goto label_3a9460;
        case 0x3a9464u: goto label_3a9464;
        case 0x3a9468u: goto label_3a9468;
        case 0x3a946cu: goto label_3a946c;
        case 0x3a9470u: goto label_3a9470;
        case 0x3a9474u: goto label_3a9474;
        case 0x3a9478u: goto label_3a9478;
        case 0x3a947cu: goto label_3a947c;
        case 0x3a9480u: goto label_3a9480;
        case 0x3a9484u: goto label_3a9484;
        case 0x3a9488u: goto label_3a9488;
        case 0x3a948cu: goto label_3a948c;
        case 0x3a9490u: goto label_3a9490;
        case 0x3a9494u: goto label_3a9494;
        case 0x3a9498u: goto label_3a9498;
        case 0x3a949cu: goto label_3a949c;
        case 0x3a94a0u: goto label_3a94a0;
        case 0x3a94a4u: goto label_3a94a4;
        case 0x3a94a8u: goto label_3a94a8;
        case 0x3a94acu: goto label_3a94ac;
        case 0x3a94b0u: goto label_3a94b0;
        case 0x3a94b4u: goto label_3a94b4;
        default: break;
    }

    ctx->pc = 0x3a9378u;

label_3a9378:
    // 0x3a9378: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a9378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3a937c:
    // 0x3a937c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a937cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a9380:
    // 0x3a9380: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a9380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3a9384:
    // 0x3a9384: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3a9384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3a9388:
    // 0x3a9388: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a9388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a938c:
    // 0x3a938c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3a938cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3a9390:
    // 0x3a9390: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3a9390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3a9394:
    // 0x3a9394: 0x24630510  addiu       $v1, $v1, 0x510
    ctx->pc = 0x3a9394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1296));
label_3a9398:
    // 0x3a9398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a939c:
    // 0x3a939c: 0x244204e8  addiu       $v0, $v0, 0x4E8
    ctx->pc = 0x3a939cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1256));
label_3a93a0:
    // 0x3a93a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3a93a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a93a4:
    // 0x3a93a4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3a93a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3a93a8:
    // 0x3a93a8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3a93a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3a93ac:
    // 0x3a93ac: 0xc115ad6  jal         func_456B58
label_3a93b0:
    if (ctx->pc == 0x3A93B0u) {
        ctx->pc = 0x3A93B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A93ACu;
        // 0x3a93b0: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A93B4u;
        goto label_3a93b4;
    }
    ctx->pc = 0x3A93ACu;
    SET_GPR_U32(ctx, 31, 0x3A93B4u);
    ctx->pc = 0x3A93B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A93ACu;
    // 0x3a93b0: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A93ACu, 0x3A93B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A93B4u;
label_3a93b4:
    // 0x3a93b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a93b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a93b8:
    // 0x3a93b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a93b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a93bc:
    // 0x3a93bc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a93bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a93c0:
    // 0x3a93c0: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3a93c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a93c4:
    // 0x3a93c4: 0xc0f809  jalr        $a2
label_3a93c8:
    if (ctx->pc == 0x3A93C8u) {
        ctx->pc = 0x3A93C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A93C4u;
        // 0x3a93c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A93CCu;
        goto label_3a93cc;
    }
    ctx->pc = 0x3A93C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A93CCu);
        ctx->pc = 0x3A93C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A93C4u;
        // 0x3a93c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A93C4u, 0x3A93CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A93CCu;
label_3a93cc:
    // 0x3a93cc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3a93ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a93d0:
    // 0x3a93d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a93d4:
    if (ctx->pc == 0x3A93D4u) {
        ctx->pc = 0x3A93D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A93D0u;
        // 0x3a93d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A93D8u;
        goto label_3a93d8;
    }
    ctx->pc = 0x3A93D0u;
    {
        const bool branch_taken_0x3a93d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A93D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A93D0u;
        // 0x3a93d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a93d0) {
            ctx->pc = 0x3A93E4u;
            goto label_3a93e4;
        }
    }
    ctx->pc = 0x3A93D8u;
label_3a93d8:
    // 0x3a93d8: 0xc0e8240  jal         func_3A0900
label_3a93dc:
    if (ctx->pc == 0x3A93DCu) {
        ctx->pc = 0x3A93DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A93D8u;
        // 0x3a93dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A93E0u;
        goto label_3a93e0;
    }
    ctx->pc = 0x3A93D8u;
    SET_GPR_U32(ctx, 31, 0x3A93E0u);
    ctx->pc = 0x3A93DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A93D8u;
    // 0x3a93dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A0900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A0900u, 0x3A93D8u, 0x3A93E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A93E0u;
label_3a93e0:
    // 0x3a93e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a93e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a93e4:
    // 0x3a93e4: 0xc117150  jal         func_45C540
label_3a93e8:
    if (ctx->pc == 0x3A93E8u) {
        ctx->pc = 0x3A93E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A93E4u;
        // 0x3a93e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A93ECu;
        goto label_3a93ec;
    }
    ctx->pc = 0x3A93E4u;
    SET_GPR_U32(ctx, 31, 0x3A93ECu);
    ctx->pc = 0x3A93E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A93E4u;
    // 0x3a93e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x3A93E4u, 0x3A93ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A93ECu;
label_3a93ec:
    // 0x3a93ec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a93ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a93f0:
    // 0x3a93f0: 0x32430001  andi        $v1, $s2, 0x1
    ctx->pc = 0x3a93f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3a93f4:
    // 0x3a93f4: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a93f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
label_3a93f8:
    // 0x3a93f8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3a93fc:
    if (ctx->pc == 0x3A93FCu) {
        ctx->pc = 0x3A93FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A93F8u;
        // 0x3a93fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9400u;
        goto label_3a9400;
    }
    ctx->pc = 0x3A93F8u;
    {
        const bool branch_taken_0x3a93f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A93FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A93F8u;
        // 0x3a93fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a93f8) {
            ctx->pc = 0x3A9408u;
            goto label_3a9408;
        }
    }
    ctx->pc = 0x3A9400u;
label_3a9400:
    // 0x3a9400: 0xc1f203e  jal         func_7C80F8
label_3a9404:
    if (ctx->pc == 0x3A9404u) {
        ctx->pc = 0x3A9404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9400u;
        // 0x3a9404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9408u;
        goto label_3a9408;
    }
    ctx->pc = 0x3A9400u;
    SET_GPR_U32(ctx, 31, 0x3A9408u);
    ctx->pc = 0x3A9404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9400u;
    // 0x3a9404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A9400u, 0x3A9408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9408u;
label_3a9408:
    // 0x3a9408: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a9408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a940c:
    // 0x3a940c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3a940cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a9410:
    // 0x3a9410: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3a9410u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a9414:
    // 0x3a9414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a9418:
    // 0x3a9418: 0x3e00008  jr          $ra
label_3a941c:
    if (ctx->pc == 0x3A941Cu) {
        ctx->pc = 0x3A941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9418u;
        // 0x3a941c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9420u;
        goto label_3a9420;
    }
    ctx->pc = 0x3A9418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9418u;
        // 0x3a941c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9420u;
label_3a9420:
    // 0x3a9420: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3a9420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a9424:
    // 0x3a9424: 0x0  nop
    ctx->pc = 0x3a9424u;
    // NOP
label_3a9428:
    // 0x3a9428: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3a9428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3a942c:
    // 0x3a942c: 0x0  nop
    ctx->pc = 0x3a942cu;
    // NOP
label_3a9430:
    // 0x3a9430: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3a9430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a9434:
    // 0x3a9434: 0x0  nop
    ctx->pc = 0x3a9434u;
    // NOP
label_3a9438:
    // 0x3a9438: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3a9438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a943c:
    // 0x3a943c: 0x0  nop
    ctx->pc = 0x3a943cu;
    // NOP
label_3a9440:
    // 0x3a9440: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3a9440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a9444:
    // 0x3a9444: 0x0  nop
    ctx->pc = 0x3a9444u;
    // NOP
label_3a9448:
    // 0x3a9448: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3a9448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a944c:
    // 0x3a944c: 0x0  nop
    ctx->pc = 0x3a944cu;
    // NOP
label_3a9450:
    // 0x3a9450: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3a9450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a9454:
    // 0x3a9454: 0x0  nop
    ctx->pc = 0x3a9454u;
    // NOP
label_3a9458:
    // 0x3a9458: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3a9458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3a945c:
    // 0x3a945c: 0x0  nop
    ctx->pc = 0x3a945cu;
    // NOP
label_3a9460:
    // 0x3a9460: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3a9460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a9464:
    // 0x3a9464: 0x0  nop
    ctx->pc = 0x3a9464u;
    // NOP
label_3a9468:
    // 0x3a9468: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3a9468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a946c:
    // 0x3a946c: 0x0  nop
    ctx->pc = 0x3a946cu;
    // NOP
label_3a9470:
    // 0x3a9470: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3a9470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a9474:
    // 0x3a9474: 0x0  nop
    ctx->pc = 0x3a9474u;
    // NOP
label_3a9478:
    // 0x3a9478: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3a9478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a947c:
    // 0x3a947c: 0x0  nop
    ctx->pc = 0x3a947cu;
    // NOP
label_3a9480:
    // 0x3a9480: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3a9480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3a9484:
    // 0x3a9484: 0x0  nop
    ctx->pc = 0x3a9484u;
    // NOP
label_3a9488:
    // 0x3a9488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a9488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a948c:
    // 0x3a948c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a948cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a9490:
    // 0x3a9490: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a9490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3a9494:
    // 0x3a9494: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a9494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3a9498:
    // 0x3a9498: 0xc0e60b8  jal         func_3982E0
label_3a949c:
    if (ctx->pc == 0x3A949Cu) {
        ctx->pc = 0x3A949Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9498u;
        // 0x3a949c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A94A0u;
        goto label_3a94a0;
    }
    ctx->pc = 0x3A9498u;
    SET_GPR_U32(ctx, 31, 0x3A94A0u);
    ctx->pc = 0x3A949Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9498u;
    // 0x3a949c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A9498u, 0x3A94A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A94A0u;
label_3a94a0:
    // 0x3a94a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a94a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a94a4:
    // 0x3a94a4: 0x3e00008  jr          $ra
label_3a94a8:
    if (ctx->pc == 0x3A94A8u) {
        ctx->pc = 0x3A94A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A94A4u;
        // 0x3a94a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A94ACu;
        goto label_3a94ac;
    }
    ctx->pc = 0x3A94A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A94A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A94A4u;
        // 0x3a94a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A94A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A94ACu;
label_3a94ac:
    // 0x3a94ac: 0x0  nop
    ctx->pc = 0x3a94acu;
    // NOP
label_3a94b0:
    // 0x3a94b0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3a94b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3a94b4:
    // 0x3a94b4: 0x0  nop
    ctx->pc = 0x3a94b4u;
    // NOP
}
