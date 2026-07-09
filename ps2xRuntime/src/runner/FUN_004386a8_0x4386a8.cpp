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

// Function: FUN_004386a8
// Address: 0x4386a8 - 0x4387a0
void FUN_004386a8_0x4386a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004386a8_0x4386a8");
#endif

    switch (ctx->pc) {
        case 0x4386bcu: goto label_4386bc;
        case 0x4386d0u: goto label_4386d0;
        case 0x4386e0u: goto label_4386e0;
        case 0x4386f0u: goto label_4386f0;
        case 0x438700u: goto label_438700;
        case 0x43871cu: goto label_43871c;
        case 0x438738u: goto label_438738;
        case 0x438754u: goto label_438754;
        case 0x438770u: goto label_438770;
        case 0x43878cu: goto label_43878c;
        default: break;
    }

    ctx->pc = 0x4386a8u;

    // 0x4386a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4386a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4386ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4386acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4386b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4386b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4386b4: 0xc10e00e  jal         func_438038
    ctx->pc = 0x4386B4u;
    SET_GPR_U32(ctx, 31, 0x4386BCu);
    ctx->pc = 0x438038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x438038u, 0x4386B4u, 0x4386BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4386BCu;
label_4386bc:
    // 0x4386bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4386bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4386c0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4386C0u;
    {
        const bool branch_taken_0x4386c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4386c0) {
            ctx->pc = 0x4386D8u;
            goto label_4386d8;
        }
    }
    ctx->pc = 0x4386C8u;
    // 0x4386c8: 0xc10dfc6  jal         func_437F18
    ctx->pc = 0x4386C8u;
    SET_GPR_U32(ctx, 31, 0x4386D0u);
    ctx->pc = 0x437F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437F18u, 0x4386C8u, 0x4386D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4386D0u;
label_4386d0:
    // 0x4386d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4386D0u;
    {
        const bool branch_taken_0x4386d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4386D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4386D0u;
        // 0x4386d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4386d0) {
            ctx->pc = 0x4386E0u;
            goto label_4386e0;
        }
    }
    ctx->pc = 0x4386D8u;
label_4386d8:
    // 0x4386d8: 0xc10dfc6  jal         func_437F18
    ctx->pc = 0x4386D8u;
    SET_GPR_U32(ctx, 31, 0x4386E0u);
    ctx->pc = 0x437F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437F18u, 0x4386D8u, 0x4386E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4386E0u;
label_4386e0:
    // 0x4386e0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4386E0u;
    {
        const bool branch_taken_0x4386e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4386e0) {
            ctx->pc = 0x4386F8u;
            goto label_4386f8;
        }
    }
    ctx->pc = 0x4386E8u;
    // 0x4386e8: 0xc10e136  jal         func_4384D8
    ctx->pc = 0x4386E8u;
    SET_GPR_U32(ctx, 31, 0x4386F0u);
    ctx->pc = 0x4384D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4384D8u, 0x4386E8u, 0x4386F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4386F0u;
label_4386f0:
    // 0x4386f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4386F0u;
    {
        const bool branch_taken_0x4386f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4386F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4386F0u;
        // 0x4386f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4386f0) {
            ctx->pc = 0x438700u;
            goto label_438700;
        }
    }
    ctx->pc = 0x4386F8u;
label_4386f8:
    // 0x4386f8: 0xc10e136  jal         func_4384D8
    ctx->pc = 0x4386F8u;
    SET_GPR_U32(ctx, 31, 0x438700u);
    ctx->pc = 0x4384D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4384D8u, 0x4386F8u, 0x438700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438700u;
label_438700:
    // 0x438700: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x438700u;
    {
        const bool branch_taken_0x438700 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438700u;
        // 0x438704: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438700) {
            ctx->pc = 0x438740u;
            goto label_438740;
        }
    }
    ctx->pc = 0x438708u;
    // 0x438708: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43870c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43870cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438710: 0x24a5b2a8  addiu       $a1, $a1, -0x4D58
    ctx->pc = 0x438710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947496));
    // 0x438714: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438714u;
    SET_GPR_U32(ctx, 31, 0x43871Cu);
    ctx->pc = 0x438718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438714u;
    // 0x438718: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438714u, 0x43871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43871Cu;
label_43871c:
    // 0x43871c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x43871cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438720: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x438720u;
    {
        const bool branch_taken_0x438720 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438720u;
        // 0x438724: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438720) {
            ctx->pc = 0x438744u;
            goto label_438744;
        }
    }
    ctx->pc = 0x438728u;
    // 0x438728: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x438728u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43872c: 0x24a5b288  addiu       $a1, $a1, -0x4D78
    ctx->pc = 0x43872cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947464));
    // 0x438730: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438730u;
    SET_GPR_U32(ctx, 31, 0x438738u);
    ctx->pc = 0x438734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438730u;
    // 0x438734: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438730u, 0x438738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438738u;
label_438738:
    // 0x438738: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x438738u;
    {
        const bool branch_taken_0x438738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438738u;
        // 0x43873c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438738) {
            ctx->pc = 0x438754u;
            goto label_438754;
        }
    }
    ctx->pc = 0x438740u;
label_438740:
    // 0x438740: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_438744:
    // 0x438744: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x438744u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x438748: 0x24a5b288  addiu       $a1, $a1, -0x4D78
    ctx->pc = 0x438748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947464));
    // 0x43874c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43874Cu;
    SET_GPR_U32(ctx, 31, 0x438754u);
    ctx->pc = 0x438750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43874Cu;
    // 0x438750: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43874Cu, 0x438754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438754u;
label_438754:
    // 0x438754: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x438754u;
    {
        const bool branch_taken_0x438754 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438754u;
        // 0x438758: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438754) {
            ctx->pc = 0x438778u;
            goto label_438778;
        }
    }
    ctx->pc = 0x43875Cu;
    // 0x43875c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43875cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438760: 0x24a5b2d0  addiu       $a1, $a1, -0x4D30
    ctx->pc = 0x438760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947536));
    // 0x438764: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x438764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x438768: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438768u;
    SET_GPR_U32(ctx, 31, 0x438770u);
    ctx->pc = 0x43876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438768u;
    // 0x43876c: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438768u, 0x438770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438770u;
label_438770:
    // 0x438770: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x438770u;
    {
        const bool branch_taken_0x438770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x438774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438770u;
        // 0x438774: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438770) {
            ctx->pc = 0x43878Cu;
            goto label_43878c;
        }
    }
    ctx->pc = 0x438778u;
label_438778:
    // 0x438778: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43877c: 0x24a5b2d0  addiu       $a1, $a1, -0x4D30
    ctx->pc = 0x43877cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947536));
    // 0x438780: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x438780u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x438784: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438784u;
    SET_GPR_U32(ctx, 31, 0x43878Cu);
    ctx->pc = 0x438788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438784u;
    // 0x438788: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438784u, 0x43878Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43878Cu;
label_43878c:
    // 0x43878c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x43878cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438790: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x438790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x438794: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x438794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x438798: 0x3e00008  jr          $ra
    ctx->pc = 0x438798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438798u;
        // 0x43879c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x438798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4387A0u;
}
