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

// Function: FUN_0052b700
// Address: 0x52b700 - 0x52b788
void FUN_0052b700_0x52b700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052b700_0x52b700");
#endif

    switch (ctx->pc) {
        case 0x52b720u: goto label_52b720;
        case 0x52b734u: goto label_52b734;
        case 0x52b748u: goto label_52b748;
        case 0x52b75cu: goto label_52b75c;
        case 0x52b774u: goto label_52b774;
        default: break;
    }

    ctx->pc = 0x52b700u;

    // 0x52b700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x52b700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x52b704: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52b704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b708: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x52b708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x52b70c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52b70cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b710: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52b710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b714: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52b714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52b718: 0xc14ae9e  jal         func_52BA78
    ctx->pc = 0x52B718u;
    SET_GPR_U32(ctx, 31, 0x52B720u);
    ctx->pc = 0x52B71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B718u;
    // 0x52b71c: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BA78u, 0x52B718u, 0x52B720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B720u;
label_52b720:
    // 0x52b720: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x52b720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x52b724: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52b724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b728: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x52b728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52b72c: 0xc14ae9e  jal         func_52BA78
    ctx->pc = 0x52B72Cu;
    SET_GPR_U32(ctx, 31, 0x52B734u);
    ctx->pc = 0x52B730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B72Cu;
    // 0x52b730: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BA78u, 0x52B72Cu, 0x52B734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B734u;
label_52b734:
    // 0x52b734: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x52b734u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x52b738: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52b738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b73c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x52b73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x52b740: 0xc14ae9e  jal         func_52BA78
    ctx->pc = 0x52B740u;
    SET_GPR_U32(ctx, 31, 0x52B748u);
    ctx->pc = 0x52B744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B740u;
    // 0x52b744: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BA78u, 0x52B740u, 0x52B748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B748u;
label_52b748:
    // 0x52b748: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x52b748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x52b74c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52b74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b750: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x52b750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x52b754: 0xc14ae9e  jal         func_52BA78
    ctx->pc = 0x52B754u;
    SET_GPR_U32(ctx, 31, 0x52B75Cu);
    ctx->pc = 0x52B758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B754u;
    // 0x52b758: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BA78u, 0x52B754u, 0x52B75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B75Cu;
label_52b75c:
    // 0x52b75c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x52b75cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x52b760: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52b760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b764: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x52b764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x52b768: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x52b768u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b76c: 0xc11b62e  jal         func_46D8B8
    ctx->pc = 0x52B76Cu;
    SET_GPR_U32(ctx, 31, 0x52B774u);
    ctx->pc = 0x52B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B76Cu;
    // 0x52b770: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D8B8u, 0x52B76Cu, 0x52B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B774u;
label_52b774:
    // 0x52b774: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x52b774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52b778: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x52b778u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b77c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52b77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52b780: 0x3e00008  jr          $ra
    ctx->pc = 0x52B780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52B784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B780u;
        // 0x52b784: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52B780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52B788u;
}
