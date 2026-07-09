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

// Function: FUN_002336d8
// Address: 0x2336d8 - 0x233778
void FUN_002336d8_0x2336d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002336d8_0x2336d8");
#endif

    switch (ctx->pc) {
        case 0x2336fcu: goto label_2336fc;
        case 0x233720u: goto label_233720;
        case 0x233728u: goto label_233728;
        case 0x233730u: goto label_233730;
        case 0x233738u: goto label_233738;
        case 0x233740u: goto label_233740;
        case 0x233754u: goto label_233754;
        case 0x233768u: goto label_233768;
        default: break;
    }

    ctx->pc = 0x2336d8u;

    // 0x2336d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2336d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2336dc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2336dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2336e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2336e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2336e4: 0x24a58a28  addiu       $a1, $a1, -0x75D8
    ctx->pc = 0x2336e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937128));
    // 0x2336e8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2336e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2336ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2336ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2336f0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2336f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2336f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2336F4u;
    SET_GPR_U32(ctx, 31, 0x2336FCu);
    ctx->pc = 0x2336F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2336F4u;
    // 0x2336f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2336F4u, 0x2336FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2336FCu;
label_2336fc:
    // 0x2336fc: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2336fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233700: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x233700u;
    {
        const bool branch_taken_0x233700 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x233704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233700u;
        // 0x233704: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233700) {
            ctx->pc = 0x233758u;
            goto label_233758;
        }
    }
    ctx->pc = 0x233708u;
    // 0x233708: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x233708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23370c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23370cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233710: 0x24a58a50  addiu       $a1, $a1, -0x75B0
    ctx->pc = 0x233710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937168));
    // 0x233714: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x233714u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233718: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x233718u;
    SET_GPR_U32(ctx, 31, 0x233720u);
    ctx->pc = 0x23371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233718u;
    // 0x23371c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x233718u, 0x233720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233720u;
label_233720:
    // 0x233720: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x233720u;
    SET_GPR_U32(ctx, 31, 0x233728u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x233720u, 0x233728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233728u;
label_233728:
    // 0x233728: 0xc08789a  jal         func_21E268
    ctx->pc = 0x233728u;
    SET_GPR_U32(ctx, 31, 0x233730u);
    ctx->pc = 0x21E268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E268u, 0x233728u, 0x233730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233730u;
label_233730:
    // 0x233730: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x233730u;
    SET_GPR_U32(ctx, 31, 0x233738u);
    ctx->pc = 0x233734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233730u;
    // 0x233734: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x233730u, 0x233738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233738u;
label_233738:
    // 0x233738: 0xc1ba58c  jal         func_6E9630
    ctx->pc = 0x233738u;
    SET_GPR_U32(ctx, 31, 0x233740u);
    ctx->pc = 0x23373Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233738u;
    // 0x23373c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9630u, 0x233738u, 0x233740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233740u;
label_233740:
    // 0x233740: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x233740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x233744: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x233744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233748: 0x24a58a70  addiu       $a1, $a1, -0x7590
    ctx->pc = 0x233748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937200));
    // 0x23374c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23374Cu;
    SET_GPR_U32(ctx, 31, 0x233754u);
    ctx->pc = 0x233750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23374Cu;
    // 0x233750: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23374Cu, 0x233754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233754u;
label_233754:
    // 0x233754: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x233754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_233758:
    // 0x233758: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x233758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23375c: 0x24a58a90  addiu       $a1, $a1, -0x7570
    ctx->pc = 0x23375cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937232));
    // 0x233760: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x233760u;
    SET_GPR_U32(ctx, 31, 0x233768u);
    ctx->pc = 0x233764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233760u;
    // 0x233764: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x233760u, 0x233768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233768u;
label_233768:
    // 0x233768: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x233768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23376c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23376cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233770: 0x3e00008  jr          $ra
    ctx->pc = 0x233770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233770u;
        // 0x233774: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233778u;
}
