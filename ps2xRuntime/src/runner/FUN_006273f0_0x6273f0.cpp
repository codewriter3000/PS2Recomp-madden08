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

// Function: FUN_006273f0
// Address: 0x6273f0 - 0x627548
void FUN_006273f0_0x6273f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006273f0_0x6273f0");
#endif

    switch (ctx->pc) {
        case 0x627438u: goto label_627438;
        case 0x62745cu: goto label_62745c;
        case 0x62747cu: goto label_62747c;
        case 0x62749cu: goto label_62749c;
        case 0x6274bcu: goto label_6274bc;
        case 0x6274dcu: goto label_6274dc;
        case 0x6274fcu: goto label_6274fc;
        default: break;
    }

    ctx->pc = 0x6273f0u;

    // 0x6273f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6273f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6273f4: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x6273f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6273f8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6273f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6273fc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6273fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x627400: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x627400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627404: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x627404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x627408: 0x30d500ff  andi        $s5, $a2, 0xFF
    ctx->pc = 0x627408u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x62740c: 0x30b600ff  andi        $s6, $a1, 0xFF
    ctx->pc = 0x62740cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x627410: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x627410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x627414: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x627414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x627418: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x627418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62741c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x62741cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x627420: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x627420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627424: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x627424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x627428: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x627428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x62742c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62742cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x627430: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x627430u;
    SET_GPR_U32(ctx, 31, 0x627438u);
    ctx->pc = 0x627434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627430u;
    // 0x627434: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x627430u, 0x627438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627438u;
label_627438:
    // 0x627438: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x627438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62743c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x62743cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x627440: 0x56420028  bnel        $s2, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x627440u;
    {
        const bool branch_taken_0x627440 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x627440) {
            ctx->pc = 0x627444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x627440u;
            // 0x627444: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6274E4u;
            goto label_6274e4;
        }
    }
    ctx->pc = 0x627448u;
    // 0x627448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x627448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62744c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62744cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627450: 0x24060026  addiu       $a2, $zero, 0x26
    ctx->pc = 0x627450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x627454: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x627454u;
    SET_GPR_U32(ctx, 31, 0x62745Cu);
    ctx->pc = 0x627458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627454u;
    // 0x627458: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x627454u, 0x62745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62745Cu;
label_62745c:
    // 0x62745c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x62745cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627460: 0x56320020  bnel        $s1, $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x627460u;
    {
        const bool branch_taken_0x627460 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x627460) {
            ctx->pc = 0x627464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x627460u;
            // 0x627464: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6274E4u;
            goto label_6274e4;
        }
    }
    ctx->pc = 0x627468u;
    // 0x627468: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x627468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62746c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62746cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627470: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x627470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x627474: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x627474u;
    SET_GPR_U32(ctx, 31, 0x62747Cu);
    ctx->pc = 0x627478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627474u;
    // 0x627478: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x627474u, 0x62747Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62747Cu;
label_62747c:
    // 0x62747c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x62747cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627480: 0x56510018  bnel        $s2, $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x627480u;
    {
        const bool branch_taken_0x627480 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        if (branch_taken_0x627480) {
            ctx->pc = 0x627484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x627480u;
            // 0x627484: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6274E4u;
            goto label_6274e4;
        }
    }
    ctx->pc = 0x627488u;
    // 0x627488: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x627488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62748c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62748cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627490: 0x24060027  addiu       $a2, $zero, 0x27
    ctx->pc = 0x627490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x627494: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x627494u;
    SET_GPR_U32(ctx, 31, 0x62749Cu);
    ctx->pc = 0x627498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627494u;
    // 0x627498: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x627494u, 0x62749Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62749Cu;
label_62749c:
    // 0x62749c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x62749cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6274a0: 0x56720010  bnel        $s3, $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x6274A0u;
    {
        const bool branch_taken_0x6274a0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        if (branch_taken_0x6274a0) {
            ctx->pc = 0x6274A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6274A0u;
            // 0x6274a4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6274E4u;
            goto label_6274e4;
        }
    }
    ctx->pc = 0x6274A8u;
    // 0x6274a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6274a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6274ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6274acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6274b0: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x6274b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6274b4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6274B4u;
    SET_GPR_U32(ctx, 31, 0x6274BCu);
    ctx->pc = 0x6274B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6274B4u;
    // 0x6274b8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6274B4u, 0x6274BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6274BCu;
label_6274bc:
    // 0x6274bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6274bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6274c0: 0x56330008  bnel        $s1, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x6274C0u;
    {
        const bool branch_taken_0x6274c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x6274c0) {
            ctx->pc = 0x6274C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6274C0u;
            // 0x6274c4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6274E4u;
            goto label_6274e4;
        }
    }
    ctx->pc = 0x6274C8u;
    // 0x6274c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6274c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6274cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6274ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6274d0: 0x24060054  addiu       $a2, $zero, 0x54
    ctx->pc = 0x6274d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x6274d4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6274D4u;
    SET_GPR_U32(ctx, 31, 0x6274DCu);
    ctx->pc = 0x6274D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6274D4u;
    // 0x6274d8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6274D4u, 0x6274DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6274DCu;
label_6274dc:
    // 0x6274dc: 0x54510001  bnel        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x6274DCu;
    {
        const bool branch_taken_0x6274dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x6274dc) {
            ctx->pc = 0x6274E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6274DCu;
            // 0x6274e0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6274E4u;
            goto label_6274e4;
        }
    }
    ctx->pc = 0x6274E4u;
label_6274e4:
    // 0x6274e4: 0x12a0000d  beqz        $s5, . + 4 + (0xD << 2)
    ctx->pc = 0x6274E4u;
    {
        const bool branch_taken_0x6274e4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6274E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6274E4u;
        // 0x6274e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6274e4) {
            ctx->pc = 0x62751Cu;
            goto label_62751c;
        }
    }
    ctx->pc = 0x6274ECu;
    // 0x6274ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6274ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6274f0: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x6274f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6274f4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6274F4u;
    SET_GPR_U32(ctx, 31, 0x6274FCu);
    ctx->pc = 0x6274F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6274F4u;
    // 0x6274f8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6274F4u, 0x6274FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6274FCu;
label_6274fc:
    // 0x6274fc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x6274fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x627500: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x627500u;
    {
        const bool branch_taken_0x627500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x627504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627500u;
        // 0x627504: 0x26c2fff3  addiu       $v0, $s6, -0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967283));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627500) {
            ctx->pc = 0x62751Cu;
            goto label_62751c;
        }
    }
    ctx->pc = 0x627508u;
    // 0x627508: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x627508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x62750c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x62750cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x627510: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x627510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x627514: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x627514u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x627518: 0x83a00a  movz        $s4, $a0, $v1
    ctx->pc = 0x627518u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 4));
label_62751c:
    // 0x62751c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x62751cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627520: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x627520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x627524: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x627524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x627528: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x627528u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62752c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x62752cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x627530: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x627530u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x627534: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x627534u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x627538: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x627538u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62753c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62753cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x627540: 0x3e00008  jr          $ra
    ctx->pc = 0x627540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x627544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627540u;
        // 0x627544: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x627540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x627548u;
}
