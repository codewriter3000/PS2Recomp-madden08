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

// Function: sub_002A9220
// Address: 0x2a9220 - 0x2a93f8
void sub_002A9220_0x2a9220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9220_0x2a9220");
#endif

    switch (ctx->pc) {
        case 0x2a928cu: goto label_2a928c;
        case 0x2a92b0u: goto label_2a92b0;
        case 0x2a92c0u: goto label_2a92c0;
        case 0x2a9350u: goto label_2a9350;
        case 0x2a937cu: goto label_2a937c;
        case 0x2a93a0u: goto label_2a93a0;
        case 0x2a93b4u: goto label_2a93b4;
        case 0x2a93d0u: goto label_2a93d0;
        default: break;
    }

    ctx->pc = 0x2a9220u;

    // 0x2a9220: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x2a9220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x2a9224: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2a9224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2a9228: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x2a9228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x2a922c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x2a922cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x2a9230: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2a9230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9234: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x2a9234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x2a9238: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2a9238u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a923c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x2a923cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x2a9240: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2a9240u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9244: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x2a9244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    // 0x2a9248: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2a9248u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a924c: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x2a924cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x2a9250: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2a9250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2a9254: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2a9254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x2a9258: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x2a9258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x2a925c: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x2a925cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x2a9260: 0x10820054  beq         $a0, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x2A9260u;
    {
        const bool branch_taken_0x2a9260 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A9264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9260u;
        // 0x2a9264: 0xafa00098  sw          $zero, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9260) {
            ctx->pc = 0x2A93B4u;
            goto label_2a93b4;
        }
    }
    ctx->pc = 0x2A9268u;
    // 0x2a9268: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x2a9268u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a926c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a926cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a9270: 0x24a5efc0  addiu       $a1, $a1, -0x1040
    ctx->pc = 0x2a9270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963136));
    // 0x2a9274: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a9274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9278: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x2a9278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2a927c: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x2a927cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2a9280: 0x27a80098  addiu       $t0, $sp, 0x98
    ctx->pc = 0x2a9280u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2a9284: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A9284u;
    SET_GPR_U32(ctx, 31, 0x2A928Cu);
    ctx->pc = 0x2A9288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9284u;
    // 0x2a9288: 0x27a9009c  addiu       $t1, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A9284u, 0x2A928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A928Cu;
label_2a928c:
    // 0x2a928c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2a928cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9290: 0x16200048  bnez        $s1, . + 4 + (0x48 << 2)
    ctx->pc = 0x2A9290u;
    {
        const bool branch_taken_0x2a9290 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A9294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9290u;
        // 0x2a9294: 0x8fa20098  lw          $v0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9290) {
            ctx->pc = 0x2A93B4u;
            goto label_2a93b4;
        }
    }
    ctx->pc = 0x2A9298u;
    // 0x2a9298: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x2A9298u;
    {
        const bool branch_taken_0x2a9298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9298u;
        // 0x2a929c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9298) {
            ctx->pc = 0x2A93B4u;
            goto label_2a93b4;
        }
    }
    ctx->pc = 0x2A92A0u;
    // 0x2a92a0: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x2a92a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x2a92a4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2a92a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a92a8: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2A92A8u;
    SET_GPR_U32(ctx, 31, 0x2A92B0u);
    ctx->pc = 0x2A92ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A92A8u;
    // 0x2a92ac: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2A92A8u, 0x2A92B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A92B0u;
label_2a92b0:
    // 0x2a92b0: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2a92b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a92b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a92b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a92b8: 0xc1b8f8e  jal         func_6E3E38
    ctx->pc = 0x2A92B8u;
    SET_GPR_U32(ctx, 31, 0x2A92C0u);
    ctx->pc = 0x2A92BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A92B8u;
    // 0x2a92bc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3E38u, 0x2A92B8u, 0x2A92C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A92C0u;
label_2a92c0:
    // 0x2a92c0: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x2a92c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x2a92c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a92c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a92c8: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2A92C8u;
    {
        const bool branch_taken_0x2a92c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a92c8) {
            ctx->pc = 0x2A92CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A92C8u;
            // 0x2a92cc: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A9308u;
            goto label_2a9308;
        }
    }
    ctx->pc = 0x2A92D0u;
    // 0x2a92d0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A92D0u;
    {
        const bool branch_taken_0x2a92d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A92D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A92D0u;
        // 0x2a92d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a92d0) {
            ctx->pc = 0x2A92F0u;
            goto label_2a92f0;
        }
    }
    ctx->pc = 0x2A92D8u;
    // 0x2a92d8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2A92D8u;
    {
        const bool branch_taken_0x2a92d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A92DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A92D8u;
        // 0x2a92dc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a92d8) {
            ctx->pc = 0x2A931Cu;
            goto label_2a931c;
        }
    }
    ctx->pc = 0x2A92E0u;
    // 0x2a92e0: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2A92E0u;
    {
        const bool branch_taken_0x2a92e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A92E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A92E0u;
        // 0x2a92e4: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a92e0) {
            ctx->pc = 0x2A9334u;
            goto label_2a9334;
        }
    }
    ctx->pc = 0x2A92E8u;
    // 0x2a92e8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2A92E8u;
    {
        const bool branch_taken_0x2a92e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A92ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A92E8u;
        // 0x2a92ec: 0x8fa70098  lw          $a3, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a92e8) {
            ctx->pc = 0x2A9358u;
            goto label_2a9358;
        }
    }
    ctx->pc = 0x2A92F0u;
label_2a92f0:
    // 0x2a92f0: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x2a92f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2a92f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a92f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a92f8: 0x24a5d828  addiu       $a1, $a1, -0x27D8
    ctx->pc = 0x2a92f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957096));
    // 0x2a92fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a92fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9300: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2A9300u;
    {
        const bool branch_taken_0x2a9300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9300u;
        // 0x2a9304: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9300) {
            ctx->pc = 0x2A9348u;
            goto label_2a9348;
        }
    }
    ctx->pc = 0x2A9308u;
label_2a9308:
    // 0x2a9308: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a9308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a930c: 0x24a5d830  addiu       $a1, $a1, -0x27D0
    ctx->pc = 0x2a930cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957104));
    // 0x2a9310: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a9310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9314: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2A9314u;
    {
        const bool branch_taken_0x2a9314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9314u;
        // 0x2a9318: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9314) {
            ctx->pc = 0x2A9348u;
            goto label_2a9348;
        }
    }
    ctx->pc = 0x2A931Cu;
label_2a931c:
    // 0x2a931c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x2a931cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2a9320: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a9320u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a9324: 0x24a5d838  addiu       $a1, $a1, -0x27C8
    ctx->pc = 0x2a9324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957112));
    // 0x2a9328: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a9328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a932c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2A932Cu;
    {
        const bool branch_taken_0x2a932c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A932Cu;
        // 0x2a9330: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a932c) {
            ctx->pc = 0x2A9348u;
            goto label_2a9348;
        }
    }
    ctx->pc = 0x2A9334u;
label_2a9334:
    // 0x2a9334: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x2a9334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2a9338: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a9338u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a933c: 0x24a5d840  addiu       $a1, $a1, -0x27C0
    ctx->pc = 0x2a933cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957120));
    // 0x2a9340: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a9340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9344: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x2a9344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2a9348:
    // 0x2a9348: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A9348u;
    SET_GPR_U32(ctx, 31, 0x2A9350u);
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A9348u, 0x2A9350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9350u;
label_2a9350:
    // 0x2a9350: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2a9350u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9354: 0x8fa70098  lw          $a3, 0x98($sp)
    ctx->pc = 0x2a9354u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_2a9358:
    // 0x2a9358: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a9358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a935c: 0x14e20009  bne         $a3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A935Cu;
    {
        const bool branch_taken_0x2a935c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A9360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A935Cu;
        // 0x2a9360: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a935c) {
            ctx->pc = 0x2A9384u;
            goto label_2a9384;
        }
    }
    ctx->pc = 0x2A9364u;
    // 0x2a9364: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a9364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a9368: 0x24a5f030  addiu       $a1, $a1, -0xFD0
    ctx->pc = 0x2a9368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963248));
    // 0x2a936c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a936cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9370: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a9370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9374: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2A9374u;
    SET_GPR_U32(ctx, 31, 0x2A937Cu);
    ctx->pc = 0x2A9378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9374u;
    // 0x2a9378: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2A9374u, 0x2A937Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A937Cu;
label_2a937c:
    // 0x2a937c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A937Cu;
    {
        const bool branch_taken_0x2a937c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A937Cu;
        // 0x2a9380: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a937c) {
            ctx->pc = 0x2A93A4u;
            goto label_2a93a4;
        }
    }
    ctx->pc = 0x2A9384u;
label_2a9384:
    // 0x2a9384: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x2a9384u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9388: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a9388u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a938c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a938cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9390: 0x24a5f040  addiu       $a1, $a1, -0xFC0
    ctx->pc = 0x2a9390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963264));
    // 0x2a9394: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a9394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9398: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2A9398u;
    SET_GPR_U32(ctx, 31, 0x2A93A0u);
    ctx->pc = 0x2A939Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9398u;
    // 0x2a939c: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2A9398u, 0x2A93A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A93A0u;
label_2a93a0:
    // 0x2a93a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a93a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2a93a4:
    // 0x2a93a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a93a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a93a8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a93a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a93ac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A93ACu;
    SET_GPR_U32(ctx, 31, 0x2A93B4u);
    ctx->pc = 0x2A93B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A93ACu;
    // 0x2a93b0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A93ACu, 0x2A93B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A93B4u;
label_2a93b4:
    // 0x2a93b4: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A93B4u;
    {
        const bool branch_taken_0x2a93b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A93B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A93B4u;
        // 0x2a93b8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a93b4) {
            ctx->pc = 0x2A93D4u;
            goto label_2a93d4;
        }
    }
    ctx->pc = 0x2A93BCu;
    // 0x2a93bc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a93bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a93c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a93c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a93c4: 0x24a5d768  addiu       $a1, $a1, -0x2898
    ctx->pc = 0x2a93c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956904));
    // 0x2a93c8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A93C8u;
    SET_GPR_U32(ctx, 31, 0x2A93D0u);
    ctx->pc = 0x2A93CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A93C8u;
    // 0x2a93cc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A93C8u, 0x2A93D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A93D0u;
label_2a93d0:
    // 0x2a93d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2a93d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2a93d4:
    // 0x2a93d4: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x2a93d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a93d8: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x2a93d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a93dc: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x2a93dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a93e0: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x2a93e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2a93e4: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x2a93e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a93e8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x2a93e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a93ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2A93ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A93F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A93ECu;
        // 0x2a93f0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A93ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A93F4u;
    // 0x2a93f4: 0x0  nop
    ctx->pc = 0x2a93f4u;
    // NOP
}
