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

// Function: FUN_0040e688
// Address: 0x40e688 - 0x40eb28
void FUN_0040e688_0x40e688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040e688_0x40e688");
#endif

    switch (ctx->pc) {
        case 0x40e6b8u: goto label_40e6b8;
        case 0x40e6ccu: goto label_40e6cc;
        case 0x40e6e0u: goto label_40e6e0;
        case 0x40e6e8u: goto label_40e6e8;
        case 0x40e6f0u: goto label_40e6f0;
        case 0x40e704u: goto label_40e704;
        case 0x40e70cu: goto label_40e70c;
        case 0x40e71cu: goto label_40e71c;
        case 0x40e72cu: goto label_40e72c;
        case 0x40e734u: goto label_40e734;
        case 0x40e754u: goto label_40e754;
        case 0x40e75cu: goto label_40e75c;
        case 0x40e76cu: goto label_40e76c;
        case 0x40e774u: goto label_40e774;
        case 0x40e784u: goto label_40e784;
        case 0x40e798u: goto label_40e798;
        case 0x40e7a0u: goto label_40e7a0;
        case 0x40e7f0u: goto label_40e7f0;
        case 0x40e80cu: goto label_40e80c;
        case 0x40e818u: goto label_40e818;
        case 0x40e820u: goto label_40e820;
        case 0x40e828u: goto label_40e828;
        case 0x40e830u: goto label_40e830;
        case 0x40e83cu: goto label_40e83c;
        case 0x40e844u: goto label_40e844;
        case 0x40e84cu: goto label_40e84c;
        case 0x40e854u: goto label_40e854;
        case 0x40e85cu: goto label_40e85c;
        case 0x40e864u: goto label_40e864;
        case 0x40e86cu: goto label_40e86c;
        case 0x40e874u: goto label_40e874;
        case 0x40e87cu: goto label_40e87c;
        case 0x40e894u: goto label_40e894;
        case 0x40e89cu: goto label_40e89c;
        case 0x40e8acu: goto label_40e8ac;
        case 0x40e8bcu: goto label_40e8bc;
        case 0x40e8d0u: goto label_40e8d0;
        case 0x40e8e0u: goto label_40e8e0;
        case 0x40e8e8u: goto label_40e8e8;
        case 0x40e8f0u: goto label_40e8f0;
        case 0x40e900u: goto label_40e900;
        case 0x40e908u: goto label_40e908;
        case 0x40e918u: goto label_40e918;
        case 0x40e92cu: goto label_40e92c;
        case 0x40e93cu: goto label_40e93c;
        case 0x40e944u: goto label_40e944;
        case 0x40e958u: goto label_40e958;
        case 0x40e960u: goto label_40e960;
        case 0x40e968u: goto label_40e968;
        case 0x40e97cu: goto label_40e97c;
        case 0x40e988u: goto label_40e988;
        case 0x40e99cu: goto label_40e99c;
        case 0x40e9a4u: goto label_40e9a4;
        case 0x40e9acu: goto label_40e9ac;
        case 0x40e9bcu: goto label_40e9bc;
        case 0x40e9c8u: goto label_40e9c8;
        case 0x40e9dcu: goto label_40e9dc;
        case 0x40e9e4u: goto label_40e9e4;
        case 0x40e9ecu: goto label_40e9ec;
        case 0x40e9f4u: goto label_40e9f4;
        case 0x40ea08u: goto label_40ea08;
        case 0x40ea18u: goto label_40ea18;
        case 0x40ea20u: goto label_40ea20;
        case 0x40ea28u: goto label_40ea28;
        case 0x40ea44u: goto label_40ea44;
        case 0x40ea5cu: goto label_40ea5c;
        case 0x40ea6cu: goto label_40ea6c;
        case 0x40ea90u: goto label_40ea90;
        case 0x40eab8u: goto label_40eab8;
        case 0x40eaccu: goto label_40eacc;
        case 0x40eafcu: goto label_40eafc;
        default: break;
    }

    ctx->pc = 0x40e688u;

    // 0x40e688: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x40e688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x40e68c: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x40e68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x40e690: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x40e690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x40e694: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x40e694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x40e698: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x40e698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x40e69c: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x40e69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x40e6a0: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x40e6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x40e6a4: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x40e6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x40e6a8: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x40e6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x40e6ac: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x40e6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x40e6b0: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x40E6B0u;
    SET_GPR_U32(ctx, 31, 0x40E6B8u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x40E6B0u, 0x40E6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E6B8u;
label_40e6b8:
    // 0x40e6b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x40e6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40e6bc: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x40E6BCu;
    {
        const bool branch_taken_0x40e6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x40E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E6BCu;
        // 0x40e6c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e6bc) {
            ctx->pc = 0x40E6D8u;
            goto label_40e6d8;
        }
    }
    ctx->pc = 0x40E6C4u;
    // 0x40e6c4: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x40E6C4u;
    SET_GPR_U32(ctx, 31, 0x40E6CCu);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x40E6C4u, 0x40E6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E6CCu;
label_40e6cc:
    // 0x40e6cc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x40e6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x40e6d0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x40E6D0u;
    {
        const bool branch_taken_0x40e6d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x40E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E6D0u;
        // 0x40e6d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e6d0) {
            ctx->pc = 0x40E6E8u;
            goto label_40e6e8;
        }
    }
    ctx->pc = 0x40E6D8u;
label_40e6d8:
    // 0x40e6d8: 0xc1780d8  jal         func_5E0360
    ctx->pc = 0x40E6D8u;
    SET_GPR_U32(ctx, 31, 0x40E6E0u);
    ctx->pc = 0x40E6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E6D8u;
    // 0x40e6dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0360u, 0x40E6D8u, 0x40E6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E6E0u;
label_40e6e0:
    // 0x40e6e0: 0xc1780d4  jal         func_5E0350
    ctx->pc = 0x40E6E0u;
    SET_GPR_U32(ctx, 31, 0x40E6E8u);
    ctx->pc = 0x40E6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E6E0u;
    // 0x40e6e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0350u, 0x40E6E0u, 0x40E6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E6E8u;
label_40e6e8:
    // 0x40e6e8: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x40E6E8u;
    SET_GPR_U32(ctx, 31, 0x40E6F0u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x40E6E8u, 0x40E6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E6F0u;
label_40e6f0:
    // 0x40e6f0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x40E6F0u;
    {
        const bool branch_taken_0x40e6f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E6F0u;
        // 0x40e6f4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e6f0) {
            ctx->pc = 0x40E704u;
            goto label_40e704;
        }
    }
    ctx->pc = 0x40E6F8u;
    // 0x40e6f8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x40e6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x40e6fc: 0xc11e48e  jal         func_479238
    ctx->pc = 0x40E6FCu;
    SET_GPR_U32(ctx, 31, 0x40E704u);
    ctx->pc = 0x40E700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E6FCu;
    // 0x40e700: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x40E6FCu, 0x40E704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E704u;
label_40e704:
    // 0x40e704: 0xc147480  jal         func_51D200
    ctx->pc = 0x40E704u;
    SET_GPR_U32(ctx, 31, 0x40E70Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x40E704u, 0x40E70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E70Cu;
label_40e70c:
    // 0x40e70c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x40E70Cu;
    {
        const bool branch_taken_0x40e70c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40e70c) {
            ctx->pc = 0x40E72Cu;
            goto label_40e72c;
        }
    }
    ctx->pc = 0x40E714u;
    // 0x40e714: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x40E714u;
    SET_GPR_U32(ctx, 31, 0x40E71Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x40E714u, 0x40E71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E71Cu;
label_40e71c:
    // 0x40e71c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40e71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e720: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x40e720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x40e724: 0xc147406  jal         func_51D018
    ctx->pc = 0x40E724u;
    SET_GPR_U32(ctx, 31, 0x40E72Cu);
    ctx->pc = 0x40E728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E724u;
    // 0x40e728: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x40E724u, 0x40E72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E72Cu;
label_40e72c:
    // 0x40e72c: 0xc10380e  jal         func_40E038
    ctx->pc = 0x40E72Cu;
    SET_GPR_U32(ctx, 31, 0x40E734u);
    ctx->pc = 0x40E038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E038u, 0x40E72Cu, 0x40E734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E734u;
label_40e734:
    // 0x40e734: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x40e734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x40e738: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x40e738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x40e73c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x40e73cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x40e740: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x40e740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x40e744: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x40e744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x40e748: 0xdfa40030  ld          $a0, 0x30($sp)
    ctx->pc = 0x40e748u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40e74c: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x40E74Cu;
    SET_GPR_U32(ctx, 31, 0x40E754u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x40E74Cu, 0x40E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E754u;
label_40e754:
    // 0x40e754: 0xc103934  jal         func_40E4D0
    ctx->pc = 0x40E754u;
    SET_GPR_U32(ctx, 31, 0x40E75Cu);
    ctx->pc = 0x40E4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4D0u, 0x40E754u, 0x40E75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E75Cu;
label_40e75c:
    // 0x40e75c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40E75Cu;
    {
        const bool branch_taken_0x40e75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40e75c) {
            ctx->pc = 0x40E76Cu;
            goto label_40e76c;
        }
    }
    ctx->pc = 0x40E764u;
    // 0x40e764: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x40E764u;
    SET_GPR_U32(ctx, 31, 0x40E76Cu);
    ctx->pc = 0x40E768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E764u;
    // 0x40e768: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x40E764u, 0x40E76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E76Cu;
label_40e76c:
    // 0x40e76c: 0xc103934  jal         func_40E4D0
    ctx->pc = 0x40E76Cu;
    SET_GPR_U32(ctx, 31, 0x40E774u);
    ctx->pc = 0x40E4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4D0u, 0x40E76Cu, 0x40E774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E774u;
label_40e774:
    // 0x40e774: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x40E774u;
    {
        const bool branch_taken_0x40e774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40e774) {
            ctx->pc = 0x40E820u;
            goto label_40e820;
        }
    }
    ctx->pc = 0x40E77Cu;
    // 0x40e77c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x40E77Cu;
    SET_GPR_U32(ctx, 31, 0x40E784u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x40E77Cu, 0x40E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E784u;
label_40e784:
    // 0x40e784: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40e784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e788: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x40e788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e78c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40e78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e790: 0xc147406  jal         func_51D018
    ctx->pc = 0x40E790u;
    SET_GPR_U32(ctx, 31, 0x40E798u);
    ctx->pc = 0x40E794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E790u;
    // 0x40e794: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x40E790u, 0x40E798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E798u;
label_40e798:
    // 0x40e798: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x40E798u;
    SET_GPR_U32(ctx, 31, 0x40E7A0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x40E798u, 0x40E7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E7A0u;
label_40e7a0:
    // 0x40e7a0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x40e7a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x40e7a4: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x40e7a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x40e7a8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x40e7a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x40e7ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x40e7acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x40e7b0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x40e7b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x40e7b4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x40e7b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x40e7b8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x40e7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x40e7bc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x40e7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x40e7c0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x40e7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x40e7c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40e7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e7c8: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x40e7c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x40e7cc: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x40e7ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x40e7d0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x40e7d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40e7d4: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x40e7d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40e7d8: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x40e7d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x40e7dc: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x40e7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x40e7e0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x40e7e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x40e7e4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x40e7e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x40e7e8: 0xc147514  jal         func_51D450
    ctx->pc = 0x40E7E8u;
    SET_GPR_U32(ctx, 31, 0x40E7F0u);
    ctx->pc = 0x40E7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E7E8u;
    // 0x40e7ec: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x40E7E8u, 0x40E7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E7F0u;
label_40e7f0:
    // 0x40e7f0: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x40e7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x40e7f4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x40e7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x40e7f8: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x40e7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x40e7fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40e7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e800: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x40e800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x40e804: 0xc148036  jal         func_5200D8
    ctx->pc = 0x40E804u;
    SET_GPR_U32(ctx, 31, 0x40E80Cu);
    ctx->pc = 0x40E808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E804u;
    // 0x40e808: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x40E804u, 0x40E80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E80Cu;
label_40e80c:
    // 0x40e80c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40e80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e810: 0xc1481ac  jal         func_5206B0
    ctx->pc = 0x40E810u;
    SET_GPR_U32(ctx, 31, 0x40E818u);
    ctx->pc = 0x40E814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E810u;
    // 0x40e814: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5206B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5206B0u, 0x40E810u, 0x40E818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E818u;
label_40e818:
    // 0x40e818: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x40E818u;
    SET_GPR_U32(ctx, 31, 0x40E820u);
    ctx->pc = 0x40E81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E818u;
    // 0x40e81c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x40E818u, 0x40E820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E820u;
label_40e820:
    // 0x40e820: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x40E820u;
    SET_GPR_U32(ctx, 31, 0x40E828u);
    ctx->pc = 0x40E824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E820u;
    // 0x40e824: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x40E820u, 0x40E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E828u;
label_40e828:
    // 0x40e828: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x40E828u;
    SET_GPR_U32(ctx, 31, 0x40E830u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x40E828u, 0x40E830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E830u;
label_40e830:
    // 0x40e830: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x40e830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e834: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x40E834u;
    SET_GPR_U32(ctx, 31, 0x40E83Cu);
    ctx->pc = 0x40E838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E834u;
    // 0x40e838: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x40E834u, 0x40E83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E83Cu;
label_40e83c:
    // 0x40e83c: 0xc181556  jal         func_605558
    ctx->pc = 0x40E83Cu;
    SET_GPR_U32(ctx, 31, 0x40E844u);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x40E83Cu, 0x40E844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E844u;
label_40e844:
    // 0x40e844: 0xc177d82  jal         func_5DF608
    ctx->pc = 0x40E844u;
    SET_GPR_U32(ctx, 31, 0x40E84Cu);
    ctx->pc = 0x5DF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF608u, 0x40E844u, 0x40E84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E84Cu;
label_40e84c:
    // 0x40e84c: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x40E84Cu;
    SET_GPR_U32(ctx, 31, 0x40E854u);
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x40E84Cu, 0x40E854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E854u;
label_40e854:
    // 0x40e854: 0xc1906f8  jal         func_641BE0
    ctx->pc = 0x40E854u;
    SET_GPR_U32(ctx, 31, 0x40E85Cu);
    ctx->pc = 0x641BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641BE0u, 0x40E854u, 0x40E85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E85Cu;
label_40e85c:
    // 0x40e85c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x40E85Cu;
    SET_GPR_U32(ctx, 31, 0x40E864u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x40E85Cu, 0x40E864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E864u;
label_40e864:
    // 0x40e864: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x40E864u;
    SET_GPR_U32(ctx, 31, 0x40E86Cu);
    ctx->pc = 0x40E868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E864u;
    // 0x40e868: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x40E864u, 0x40E86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E86Cu;
label_40e86c:
    // 0x40e86c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x40E86Cu;
    SET_GPR_U32(ctx, 31, 0x40E874u);
    ctx->pc = 0x40E870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E86Cu;
    // 0x40e870: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x40E86Cu, 0x40E874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E874u;
label_40e874:
    // 0x40e874: 0xc16a4be  jal         func_5A92F8
    ctx->pc = 0x40E874u;
    SET_GPR_U32(ctx, 31, 0x40E87Cu);
    ctx->pc = 0x40E878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E874u;
    // 0x40e878: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92F8u, 0x40E874u, 0x40E87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E87Cu;
label_40e87c:
    // 0x40e87c: 0x8e0401e8  lw          $a0, 0x1E8($s0)
    ctx->pc = 0x40e87cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 488)));
    // 0x40e880: 0x8c4301e8  lw          $v1, 0x1E8($v0)
    ctx->pc = 0x40e880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 488)));
    // 0x40e884: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x40E884u;
    {
        const bool branch_taken_0x40e884 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x40e884) {
            ctx->pc = 0x40E894u;
            goto label_40e894;
        }
    }
    ctx->pc = 0x40E88Cu;
    // 0x40e88c: 0xc171a54  jal         func_5C6950
    ctx->pc = 0x40E88Cu;
    SET_GPR_U32(ctx, 31, 0x40E894u);
    ctx->pc = 0x5C6950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6950u, 0x40E88Cu, 0x40E894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E894u;
label_40e894:
    // 0x40e894: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x40E894u;
    SET_GPR_U32(ctx, 31, 0x40E89Cu);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x40E894u, 0x40E89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E89Cu;
label_40e89c:
    // 0x40e89c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x40E89Cu;
    {
        const bool branch_taken_0x40e89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40e89c) {
            ctx->pc = 0x40E93Cu;
            goto label_40e93c;
        }
    }
    ctx->pc = 0x40E8A4u;
    // 0x40e8a4: 0xc1a5bee  jal         func_696FB8
    ctx->pc = 0x40E8A4u;
    SET_GPR_U32(ctx, 31, 0x40E8ACu);
    ctx->pc = 0x40E8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E8A4u;
    // 0x40e8a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x696FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x696FB8u, 0x40E8A4u, 0x40E8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E8ACu;
label_40e8ac:
    // 0x40e8ac: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x40E8ACu;
    {
        const bool branch_taken_0x40e8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40e8ac) {
            ctx->pc = 0x40E8F8u;
            goto label_40e8f8;
        }
    }
    ctx->pc = 0x40E8B4u;
    // 0x40e8b4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x40E8B4u;
    SET_GPR_U32(ctx, 31, 0x40E8BCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x40E8B4u, 0x40E8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E8BCu;
label_40e8bc:
    // 0x40e8bc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x40e8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x40e8c0: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x40E8C0u;
    {
        const bool branch_taken_0x40e8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x40e8c0) {
            ctx->pc = 0x40E8F8u;
            goto label_40e8f8;
        }
    }
    ctx->pc = 0x40E8C8u;
    // 0x40e8c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x40E8C8u;
    SET_GPR_U32(ctx, 31, 0x40E8D0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x40E8C8u, 0x40E8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E8D0u;
label_40e8d0:
    // 0x40e8d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40E8D0u;
    {
        const bool branch_taken_0x40e8d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40e8d0) {
            ctx->pc = 0x40E8E0u;
            goto label_40e8e0;
        }
    }
    ctx->pc = 0x40E8D8u;
    // 0x40e8d8: 0xc171a54  jal         func_5C6950
    ctx->pc = 0x40E8D8u;
    SET_GPR_U32(ctx, 31, 0x40E8E0u);
    ctx->pc = 0x5C6950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6950u, 0x40E8D8u, 0x40E8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E8E0u;
label_40e8e0:
    // 0x40e8e0: 0xc1a5c00  jal         func_697000
    ctx->pc = 0x40E8E0u;
    SET_GPR_U32(ctx, 31, 0x40E8E8u);
    ctx->pc = 0x40E8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E8E0u;
    // 0x40e8e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x697000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x697000u, 0x40E8E0u, 0x40E8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E8E8u;
label_40e8e8:
    // 0x40e8e8: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x40E8E8u;
    SET_GPR_U32(ctx, 31, 0x40E8F0u);
    ctx->pc = 0x40E8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E8E8u;
    // 0x40e8ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x40E8E8u, 0x40E8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E8F0u;
label_40e8f0:
    // 0x40e8f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x40E8F0u;
    {
        const bool branch_taken_0x40e8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40e8f0) {
            ctx->pc = 0x40E900u;
            goto label_40e900;
        }
    }
    ctx->pc = 0x40E8F8u;
label_40e8f8:
    // 0x40e8f8: 0xc16a900  jal         func_5AA400
    ctx->pc = 0x40E8F8u;
    SET_GPR_U32(ctx, 31, 0x40E900u);
    ctx->pc = 0x40E8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E8F8u;
    // 0x40e8fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA400u, 0x40E8F8u, 0x40E900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E900u;
label_40e900:
    // 0x40e900: 0xc1a5bee  jal         func_696FB8
    ctx->pc = 0x40E900u;
    SET_GPR_U32(ctx, 31, 0x40E908u);
    ctx->pc = 0x40E904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E900u;
    // 0x40e904: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x696FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x696FB8u, 0x40E900u, 0x40E908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E908u;
label_40e908:
    // 0x40e908: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x40E908u;
    {
        const bool branch_taken_0x40e908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40e908) {
            ctx->pc = 0x40E934u;
            goto label_40e934;
        }
    }
    ctx->pc = 0x40E910u;
    // 0x40e910: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x40E910u;
    SET_GPR_U32(ctx, 31, 0x40E918u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x40E910u, 0x40E918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E918u;
label_40e918:
    // 0x40e918: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x40e918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x40e91c: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x40E91Cu;
    {
        const bool branch_taken_0x40e91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x40e91c) {
            ctx->pc = 0x40E934u;
            goto label_40e934;
        }
    }
    ctx->pc = 0x40E924u;
    // 0x40e924: 0xc1a5c00  jal         func_697000
    ctx->pc = 0x40E924u;
    SET_GPR_U32(ctx, 31, 0x40E92Cu);
    ctx->pc = 0x40E928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E924u;
    // 0x40e928: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x697000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x697000u, 0x40E924u, 0x40E92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E92Cu;
label_40e92c:
    // 0x40e92c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x40E92Cu;
    {
        const bool branch_taken_0x40e92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40e92c) {
            ctx->pc = 0x40E93Cu;
            goto label_40e93c;
        }
    }
    ctx->pc = 0x40E934u;
label_40e934:
    // 0x40e934: 0xc16a900  jal         func_5AA400
    ctx->pc = 0x40E934u;
    SET_GPR_U32(ctx, 31, 0x40E93Cu);
    ctx->pc = 0x40E938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E934u;
    // 0x40e938: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA400u, 0x40E934u, 0x40E93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E93Cu;
label_40e93c:
    // 0x40e93c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x40E93Cu;
    SET_GPR_U32(ctx, 31, 0x40E944u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x40E93Cu, 0x40E944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E944u;
label_40e944:
    // 0x40e944: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x40e944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x40e948: 0x1443002b  bne         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x40E948u;
    {
        const bool branch_taken_0x40e948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x40E94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E948u;
        // 0x40e94c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e948) {
            ctx->pc = 0x40E9F8u;
            goto label_40e9f8;
        }
    }
    ctx->pc = 0x40E950u;
    // 0x40e950: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x40E950u;
    SET_GPR_U32(ctx, 31, 0x40E958u);
    ctx->pc = 0x40E954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E950u;
    // 0x40e954: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x40E950u, 0x40E958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E958u;
label_40e958:
    // 0x40e958: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x40E958u;
    SET_GPR_U32(ctx, 31, 0x40E960u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x40E958u, 0x40E960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E960u;
label_40e960:
    // 0x40e960: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x40E960u;
    SET_GPR_U32(ctx, 31, 0x40E968u);
    ctx->pc = 0x40E964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E960u;
    // 0x40e964: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x40E960u, 0x40E968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E968u;
label_40e968:
    // 0x40e968: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x40e968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x40e96c: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x40E96Cu;
    {
        const bool branch_taken_0x40e96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x40e96c) {
            ctx->pc = 0x40E9B4u;
            goto label_40e9b4;
        }
    }
    ctx->pc = 0x40E974u;
    // 0x40e974: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x40E974u;
    SET_GPR_U32(ctx, 31, 0x40E97Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x40E974u, 0x40E97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E97Cu;
label_40e97c:
    // 0x40e97c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40e97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e980: 0xc16b0f8  jal         func_5AC3E0
    ctx->pc = 0x40E980u;
    SET_GPR_U32(ctx, 31, 0x40E988u);
    ctx->pc = 0x40E984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E980u;
    // 0x40e984: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC3E0u, 0x40E980u, 0x40E988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E988u;
label_40e988:
    // 0x40e988: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x40E988u;
    {
        const bool branch_taken_0x40e988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40e988) {
            ctx->pc = 0x40E9ECu;
            goto label_40e9ec;
        }
    }
    ctx->pc = 0x40E990u;
    // 0x40e990: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x40e990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x40e994: 0xc16bcc8  jal         func_5AF320
    ctx->pc = 0x40E994u;
    SET_GPR_U32(ctx, 31, 0x40E99Cu);
    ctx->pc = 0x40E998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E994u;
    // 0x40e998: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF320u, 0x40E994u, 0x40E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E99Cu;
label_40e99c:
    // 0x40e99c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x40E99Cu;
    SET_GPR_U32(ctx, 31, 0x40E9A4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x40E99Cu, 0x40E9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E9A4u;
label_40e9a4:
    // 0x40e9a4: 0xc16a15c  jal         func_5A8570
    ctx->pc = 0x40E9A4u;
    SET_GPR_U32(ctx, 31, 0x40E9ACu);
    ctx->pc = 0x40E9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E9A4u;
    // 0x40e9a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8570u, 0x40E9A4u, 0x40E9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E9ACu;
label_40e9ac:
    // 0x40e9ac: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x40E9ACu;
    {
        const bool branch_taken_0x40e9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40e9ac) {
            ctx->pc = 0x40E9ECu;
            goto label_40e9ec;
        }
    }
    ctx->pc = 0x40E9B4u;
label_40e9b4:
    // 0x40e9b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x40E9B4u;
    SET_GPR_U32(ctx, 31, 0x40E9BCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x40E9B4u, 0x40E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E9BCu;
label_40e9bc:
    // 0x40e9bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40e9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40e9c0: 0xc16b0f8  jal         func_5AC3E0
    ctx->pc = 0x40E9C0u;
    SET_GPR_U32(ctx, 31, 0x40E9C8u);
    ctx->pc = 0x40E9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E9C0u;
    // 0x40e9c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC3E0u, 0x40E9C0u, 0x40E9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E9C8u;
label_40e9c8:
    // 0x40e9c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x40E9C8u;
    {
        const bool branch_taken_0x40e9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40e9c8) {
            ctx->pc = 0x40E9ECu;
            goto label_40e9ec;
        }
    }
    ctx->pc = 0x40E9D0u;
    // 0x40e9d0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x40e9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x40e9d4: 0xc16bc74  jal         func_5AF1D0
    ctx->pc = 0x40E9D4u;
    SET_GPR_U32(ctx, 31, 0x40E9DCu);
    ctx->pc = 0x40E9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E9D4u;
    // 0x40e9d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF1D0u, 0x40E9D4u, 0x40E9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E9DCu;
label_40e9dc:
    // 0x40e9dc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x40E9DCu;
    SET_GPR_U32(ctx, 31, 0x40E9E4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x40E9DCu, 0x40E9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E9E4u;
label_40e9e4:
    // 0x40e9e4: 0xc16a15c  jal         func_5A8570
    ctx->pc = 0x40E9E4u;
    SET_GPR_U32(ctx, 31, 0x40E9ECu);
    ctx->pc = 0x40E9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E9E4u;
    // 0x40e9e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8570u, 0x40E9E4u, 0x40E9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E9ECu;
label_40e9ec:
    // 0x40e9ec: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x40E9ECu;
    SET_GPR_U32(ctx, 31, 0x40E9F4u);
    ctx->pc = 0x40E9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40E9ECu;
    // 0x40e9f0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x40E9ECu, 0x40E9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40E9F4u;
label_40e9f4:
    // 0x40e9f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x40e9f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40e9f8:
    // 0x40e9f8: 0x27b700f0  addiu       $s7, $sp, 0xF0
    ctx->pc = 0x40e9f8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x40e9fc: 0x27b600f1  addiu       $s6, $sp, 0xF1
    ctx->pc = 0x40e9fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 241));
    // 0x40ea00: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x40ea00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x40ea04: 0x0  nop
    ctx->pc = 0x40ea04u;
    // NOP
label_40ea08:
    // 0x40ea08: 0x26150001  addiu       $s5, $s0, 0x1
    ctx->pc = 0x40ea08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x40ea0c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x40ea0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ea10: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x40EA10u;
    SET_GPR_U32(ctx, 31, 0x40EA18u);
    ctx->pc = 0x40EA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EA10u;
    // 0x40ea14: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x40EA10u, 0x40EA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EA18u;
label_40ea18:
    // 0x40ea18: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x40ea18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ea1c: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x40ea1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
label_40ea20:
    // 0x40ea20: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x40EA20u;
    SET_GPR_U32(ctx, 31, 0x40EA28u);
    ctx->pc = 0x40EA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EA20u;
    // 0x40ea24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x40EA20u, 0x40EA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EA28u;
label_40ea28:
    // 0x40ea28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40ea28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ea2c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x40ea2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ea30: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x40ea30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x40ea34: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x40ea34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ea38: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x40ea38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ea3c: 0xc168190  jal         func_5A0640
    ctx->pc = 0x40EA3Cu;
    SET_GPR_U32(ctx, 31, 0x40EA44u);
    ctx->pc = 0x40EA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EA3Cu;
    // 0x40ea40: 0x26110b98  addiu       $s1, $s0, 0xB98 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 2968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0640u, 0x40EA3Cu, 0x40EA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EA44u;
label_40ea44:
    // 0x40ea44: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x40ea44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x40ea48: 0x93a200f0  lbu         $v0, 0xF0($sp)
    ctx->pc = 0x40ea48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x40ea4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40ea4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ea50: 0x26050bc6  addiu       $a1, $s0, 0xBC6
    ctx->pc = 0x40ea50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3014));
    // 0x40ea54: 0xc15064e  jal         func_541938
    ctx->pc = 0x40EA54u;
    SET_GPR_U32(ctx, 31, 0x40EA5Cu);
    ctx->pc = 0x40EA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EA54u;
    // 0x40ea58: 0xa2020b30  sb          $v0, 0xB30($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2864), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541938u, 0x40EA54u, 0x40EA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EA5Cu;
label_40ea5c:
    // 0x40ea5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40ea5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ea60: 0x26060b14  addiu       $a2, $s0, 0xB14
    ctx->pc = 0x40ea60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2836));
    // 0x40ea64: 0xc15055e  jal         func_541578
    ctx->pc = 0x40EA64u;
    SET_GPR_U32(ctx, 31, 0x40EA6Cu);
    ctx->pc = 0x40EA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EA64u;
    // 0x40ea68: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541578u, 0x40EA64u, 0x40EA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EA6Cu;
label_40ea6c:
    // 0x40ea6c: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x40ea6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x40ea70: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x40EA70u;
    {
        const bool branch_taken_0x40ea70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40ea70) {
            ctx->pc = 0x40EA74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40EA70u;
            // 0x40ea74: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x40EA20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40ea20;
        }
    }
    ctx->pc = 0x40EA78u;
    // 0x40ea78: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x40ea78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ea7c: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x40ea7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x40ea80: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x40EA80u;
    {
        const bool branch_taken_0x40ea80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40EA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EA80u;
        // 0x40ea84: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ea80) {
            ctx->pc = 0x40EA08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40ea08;
        }
    }
    ctx->pc = 0x40EA88u;
    // 0x40ea88: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x40EA88u;
    SET_GPR_U32(ctx, 31, 0x40EA90u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x40EA88u, 0x40EA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EA90u;
label_40ea90:
    // 0x40ea90: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x40ea90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x40ea94: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40EA94u;
    {
        const bool branch_taken_0x40ea94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x40EA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EA94u;
        // 0x40ea98: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ea94) {
            ctx->pc = 0x40EAA4u;
            goto label_40eaa4;
        }
    }
    ctx->pc = 0x40EA9Cu;
    // 0x40ea9c: 0xac4000dc  sw          $zero, 0xDC($v0)
    ctx->pc = 0x40ea9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 220), GPR_U32(ctx, 0));
    // 0x40eaa0: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40eaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
label_40eaa4:
    // 0x40eaa4: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x40eaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x40eaa8: 0x54640015  bnel        $v1, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x40EAA8u;
    {
        const bool branch_taken_0x40eaa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x40eaa8) {
            ctx->pc = 0x40EAACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40EAA8u;
            // 0x40eaac: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40EB00u;
            goto label_40eb00;
        }
    }
    ctx->pc = 0x40EAB0u;
    // 0x40eab0: 0xc154cd2  jal         func_553348
    ctx->pc = 0x40EAB0u;
    SET_GPR_U32(ctx, 31, 0x40EAB8u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x40EAB0u, 0x40EAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EAB8u;
label_40eab8:
    // 0x40eab8: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x40EAB8u;
    {
        const bool branch_taken_0x40eab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40eab8) {
            ctx->pc = 0x40EABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40EAB8u;
            // 0x40eabc: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40EB00u;
            goto label_40eb00;
        }
    }
    ctx->pc = 0x40EAC0u;
    // 0x40eac0: 0xa3a000f2  sb          $zero, 0xF2($sp)
    ctx->pc = 0x40eac0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 242), (uint8_t)GPR_U32(ctx, 0));
    // 0x40eac4: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x40EAC4u;
    SET_GPR_U32(ctx, 31, 0x40EACCu);
    ctx->pc = 0x40EAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EAC4u;
    // 0x40eac8: 0x27a400f2  addiu       $a0, $sp, 0xF2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 242));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x40EAC4u, 0x40EACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EACCu;
label_40eacc:
    // 0x40eacc: 0x93a300f2  lbu         $v1, 0xF2($sp)
    ctx->pc = 0x40eaccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 242)));
    // 0x40ead0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40ead0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40ead4: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x40EAD4u;
    {
        const bool branch_taken_0x40ead4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40EAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EAD4u;
        // 0x40ead8: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ead4) {
            ctx->pc = 0x40EB00u;
            goto label_40eb00;
        }
    }
    ctx->pc = 0x40EADCu;
    // 0x40eadc: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40eadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40eae0: 0x9043011c  lbu         $v1, 0x11C($v0)
    ctx->pc = 0x40eae0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 284)));
    // 0x40eae4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x40EAE4u;
    {
        const bool branch_taken_0x40eae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EAE4u;
        // 0x40eae8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40eae4) {
            ctx->pc = 0x40EB00u;
            goto label_40eb00;
        }
    }
    ctx->pc = 0x40EAECu;
    // 0x40eaec: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x40eaecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x40eaf0: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x40eaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x40eaf4: 0xc1baa0c  jal         func_6EA830
    ctx->pc = 0x40EAF4u;
    SET_GPR_U32(ctx, 31, 0x40EAFCu);
    ctx->pc = 0x40EAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EAF4u;
    // 0x40eaf8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x40EAF4u, 0x40EAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EAFCu;
label_40eafc:
    // 0x40eafc: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x40eafcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_40eb00:
    // 0x40eb00: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x40eb00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x40eb04: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x40eb04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x40eb08: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x40eb08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x40eb0c: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x40eb0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x40eb10: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x40eb10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x40eb14: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x40eb14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x40eb18: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x40eb18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x40eb1c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x40eb1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x40eb20: 0x3e00008  jr          $ra
    ctx->pc = 0x40EB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EB20u;
        // 0x40eb24: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40EB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40EB28u;
}
