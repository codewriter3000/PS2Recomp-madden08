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

// Function: FUN_0082f6f8
// Address: 0x82f6f8 - 0x82f78c
void FUN_0082f6f8_0x82f6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082f6f8_0x82f6f8");
#endif

    switch (ctx->pc) {
        case 0x82f710u: goto label_82f710;
        case 0x82f71cu: goto label_82f71c;
        case 0x82f728u: goto label_82f728;
        case 0x82f734u: goto label_82f734;
        case 0x82f740u: goto label_82f740;
        case 0x82f74cu: goto label_82f74c;
        case 0x82f758u: goto label_82f758;
        case 0x82f764u: goto label_82f764;
        case 0x82f770u: goto label_82f770;
        case 0x82f77cu: goto label_82f77c;
        default: break;
    }

    ctx->pc = 0x82f6f8u;

    // 0x82f6f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x82f6f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x82f6fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x82f6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82f700: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82f700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82f704: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x82f704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x82f708: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F708u;
    SET_GPR_U32(ctx, 31, 0x82F710u);
    ctx->pc = 0x82F70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F708u;
    // 0x82f70c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F708u, 0x82F710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F710u;
label_82f710:
    // 0x82f710: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f714: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F714u;
    SET_GPR_U32(ctx, 31, 0x82F71Cu);
    ctx->pc = 0x82F718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F714u;
    // 0x82f718: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F714u, 0x82F71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F71Cu;
label_82f71c:
    // 0x82f71c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f720: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F720u;
    SET_GPR_U32(ctx, 31, 0x82F728u);
    ctx->pc = 0x82F724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F720u;
    // 0x82f724: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F720u, 0x82F728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F728u;
label_82f728:
    // 0x82f728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f72c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F72Cu;
    SET_GPR_U32(ctx, 31, 0x82F734u);
    ctx->pc = 0x82F730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F72Cu;
    // 0x82f730: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F72Cu, 0x82F734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F734u;
label_82f734:
    // 0x82f734: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f738: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F738u;
    SET_GPR_U32(ctx, 31, 0x82F740u);
    ctx->pc = 0x82F73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F738u;
    // 0x82f73c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F738u, 0x82F740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F740u;
label_82f740:
    // 0x82f740: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f744: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F744u;
    SET_GPR_U32(ctx, 31, 0x82F74Cu);
    ctx->pc = 0x82F748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F744u;
    // 0x82f748: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F744u, 0x82F74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F74Cu;
label_82f74c:
    // 0x82f74c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f750: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F750u;
    SET_GPR_U32(ctx, 31, 0x82F758u);
    ctx->pc = 0x82F754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F750u;
    // 0x82f754: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F750u, 0x82F758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F758u;
label_82f758:
    // 0x82f758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f75c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F75Cu;
    SET_GPR_U32(ctx, 31, 0x82F764u);
    ctx->pc = 0x82F760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F75Cu;
    // 0x82f760: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F75Cu, 0x82F764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F764u;
label_82f764:
    // 0x82f764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f768: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F768u;
    SET_GPR_U32(ctx, 31, 0x82F770u);
    ctx->pc = 0x82F76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F768u;
    // 0x82f76c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F768u, 0x82F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F770u;
label_82f770:
    // 0x82f770: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f774: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F774u;
    SET_GPR_U32(ctx, 31, 0x82F77Cu);
    ctx->pc = 0x82F778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F774u;
    // 0x82f778: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F774u, 0x82F77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F77Cu;
label_82f77c:
    // 0x82f77c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x82f77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82f780: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82f780u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82f784: 0x3e00008  jr          $ra
    ctx->pc = 0x82F784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82F788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F784u;
        // 0x82f788: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82F784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82F78Cu;
}
