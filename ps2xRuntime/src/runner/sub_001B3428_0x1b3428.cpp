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

// Function: sub_001B3428
// Address: 0x1b3428 - 0x1b3518
void sub_001B3428_0x1b3428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3428_0x1b3428");
#endif

    switch (ctx->pc) {
        case 0x1b3440u: goto label_1b3440;
        case 0x1b345cu: goto label_1b345c;
        case 0x1b3490u: goto label_1b3490;
        case 0x1b34c4u: goto label_1b34c4;
        case 0x1b34f4u: goto label_1b34f4;
        default: break;
    }

    ctx->pc = 0x1b3428u;

    // 0x1b3428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b3428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b342c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1b342cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x1b3430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b3430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b3434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b3434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3438: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1B3438u;
    SET_GPR_U32(ctx, 31, 0x1B3440u);
    ctx->pc = 0x1B343Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3438u;
    // 0x1b343c: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1B3438u, 0x1B3440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3440u;
label_1b3440:
    // 0x1b3440: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B3440u;
    {
        const bool branch_taken_0x1b3440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3440u;
        // 0x1b3444: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3440) {
            ctx->pc = 0x1B346Cu;
            goto label_1b346c;
        }
    }
    ctx->pc = 0x1B3448u;
    // 0x1b3448: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b3448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b344c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b344cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3450: 0x2786d738  addiu       $a2, $gp, -0x28C8
    ctx->pc = 0x1b3450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956856));
    // 0x1b3454: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B3454u;
    SET_GPR_U32(ctx, 31, 0x1B345Cu);
    ctx->pc = 0x1B3458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3454u;
    // 0x1b3458: 0x24a5d100  addiu       $a1, $a1, -0x2F00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B3454u, 0x1B345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B345Cu;
label_1b345c:
    // 0x1b345c: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x1b345cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b3460: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B3460u;
    {
        const bool branch_taken_0x1b3460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1B3464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3460u;
        // 0x1b3464: 0x3c025342  lui         $v0, 0x5342 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21314 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3460) {
            ctx->pc = 0x1B3474u;
            goto label_1b3474;
        }
    }
    ctx->pc = 0x1B3468u;
    // 0x1b3468: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b3468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1b346c:
    // 0x1b346c: 0xaf82d738  sw          $v0, -0x28C8($gp)
    ctx->pc = 0x1b346cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956856), GPR_U32(ctx, 2));
    // 0x1b3470: 0x3c025342  lui         $v0, 0x5342
    ctx->pc = 0x1b3470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21314 << 16));
label_1b3474:
    // 0x1b3474: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b3474u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b3478: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x1b3478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x1b347c: 0x3c055342  lui         $a1, 0x5342
    ctx->pc = 0x1b347cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21314 << 16));
    // 0x1b3480: 0xaf82d72c  sw          $v0, -0x28D4($gp)
    ctx->pc = 0x1b3480u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956844), GPR_U32(ctx, 2));
    // 0x1b3484: 0x2484d090  addiu       $a0, $a0, -0x2F70
    ctx->pc = 0x1b3484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955152));
    // 0x1b3488: 0xc1feb36  jal         func_7FACD8
    ctx->pc = 0x1B3488u;
    SET_GPR_U32(ctx, 31, 0x1B3490u);
    ctx->pc = 0x1B348Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3488u;
    // 0x1b348c: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FACD8u, 0x1B3488u, 0x1B3490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3490u;
label_1b3490:
    // 0x1b3490: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B3490u;
    {
        const bool branch_taken_0x1b3490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3490u;
        // 0x1b3494: 0x3c024c50  lui         $v0, 0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19536 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3490) {
            ctx->pc = 0x1B34A4u;
            goto label_1b34a4;
        }
    }
    ctx->pc = 0x1B3498u;
    // 0x1b3498: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b3498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b349c: 0xa382d734  sb          $v0, -0x28CC($gp)
    ctx->pc = 0x1b349cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956852), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b34a0: 0x3c024c50  lui         $v0, 0x4C50
    ctx->pc = 0x1b34a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19536 << 16));
label_1b34a4:
    // 0x1b34a4: 0x3c040065  lui         $a0, 0x65
    ctx->pc = 0x1b34a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)101 << 16));
    // 0x1b34a8: 0x34425741  ori         $v0, $v0, 0x5741
    ctx->pc = 0x1b34a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22337);
    // 0x1b34ac: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1b34acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x1b34b0: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x1b34b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x1b34b4: 0xac2277ec  sw          $v0, 0x77EC($at)
    ctx->pc = 0x1b34b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9077ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9077ECu, _value); } while (0);
    // 0x1b34b8: 0x2484eb88  addiu       $a0, $a0, -0x1478
    ctx->pc = 0x1b34b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962056));
    // 0x1b34bc: 0xc1feb36  jal         func_7FACD8
    ctx->pc = 0x1B34BCu;
    SET_GPR_U32(ctx, 31, 0x1B34C4u);
    ctx->pc = 0x1B34C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B34BCu;
    // 0x1b34c0: 0x34a55741  ori         $a1, $a1, 0x5741 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22337);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FACD8u, 0x1B34BCu, 0x1B34C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B34C4u;
label_1b34c4:
    // 0x1b34c4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B34C4u;
    {
        const bool branch_taken_0x1b34c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B34C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B34C4u;
        // 0x1b34c8: 0x3c024c50  lui         $v0, 0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19536 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b34c4) {
            ctx->pc = 0x1B34D8u;
            goto label_1b34d8;
        }
    }
    ctx->pc = 0x1B34CCu;
    // 0x1b34cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b34ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b34d0: 0xa382d735  sb          $v0, -0x28CB($gp)
    ctx->pc = 0x1b34d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956853), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b34d4: 0x3c024c50  lui         $v0, 0x4C50
    ctx->pc = 0x1b34d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19536 << 16));
label_1b34d8:
    // 0x1b34d8: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b34d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b34dc: 0x34425941  ori         $v0, $v0, 0x5941
    ctx->pc = 0x1b34dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22849);
    // 0x1b34e0: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1b34e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x1b34e4: 0xaf82d730  sw          $v0, -0x28D0($gp)
    ctx->pc = 0x1b34e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956848), GPR_U32(ctx, 2));
    // 0x1b34e8: 0x2484cb10  addiu       $a0, $a0, -0x34F0
    ctx->pc = 0x1b34e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953744));
    // 0x1b34ec: 0xc1feb36  jal         func_7FACD8
    ctx->pc = 0x1B34ECu;
    SET_GPR_U32(ctx, 31, 0x1B34F4u);
    ctx->pc = 0x1B34F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B34ECu;
    // 0x1b34f0: 0x34a55941  ori         $a1, $a1, 0x5941 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22849);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FACD8u, 0x1B34ECu, 0x1B34F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B34F4u;
label_1b34f4:
    // 0x1b34f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b34f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b34f8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B34F8u;
    {
        const bool branch_taken_0x1b34f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B34FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B34F8u;
        // 0x1b34fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b34f8) {
            ctx->pc = 0x1B3508u;
            goto label_1b3508;
        }
    }
    ctx->pc = 0x1B3500u;
    // 0x1b3500: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b3500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3504: 0xa382d736  sb          $v0, -0x28CA($gp)
    ctx->pc = 0x1b3504u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956854), (uint8_t)GPR_U32(ctx, 2));
label_1b3508:
    // 0x1b3508: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1b3508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b350c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B350Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B350Cu;
        // 0x1b3510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B350Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3514u;
    // 0x1b3514: 0x0  nop
    ctx->pc = 0x1b3514u;
    // NOP
}
