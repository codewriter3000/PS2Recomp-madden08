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

// Function: FUN_008366e8
// Address: 0x8366e8 - 0x836744
void FUN_008366e8_0x8366e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008366e8_0x8366e8");
#endif

    switch (ctx->pc) {
        case 0x836734u: goto label_836734;
        default: break;
    }

    ctx->pc = 0x8366e8u;

    // 0x8366e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8366e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8366ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8366ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8366f0: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x8366f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x8366f4: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x8366f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8366f8: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x8366F8u;
    {
        const bool branch_taken_0x8366f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x8366FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8366F8u;
        // 0x8366fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8366f8) {
            ctx->pc = 0x836738u;
            goto label_836738;
        }
    }
    ctx->pc = 0x836700u;
    // 0x836700: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x836700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x836704: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x836704u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
    // 0x836708: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x836708u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x83670c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83670Cu;
    {
        const bool branch_taken_0x83670c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83670Cu;
        // 0x836710: 0x8c86000c  lw          $a2, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83670c) {
            ctx->pc = 0x83671Cu;
            goto label_83671c;
        }
    }
    ctx->pc = 0x836714u;
    // 0x836714: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x836714u;
    {
        const bool branch_taken_0x836714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836714u;
        // 0x836718: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836714) {
            ctx->pc = 0x83672Cu;
            goto label_83672c;
        }
    }
    ctx->pc = 0x83671Cu;
label_83671c:
    // 0x83671c: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x83671cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x836720: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x836720u;
    {
        const bool branch_taken_0x836720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x836720) {
            ctx->pc = 0x836724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x836720u;
            // 0x836724: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83672Cu;
            goto label_83672c;
        }
    }
    ctx->pc = 0x836728u;
    // 0x836728: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x836728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_83672c:
    // 0x83672c: 0xc1e2884  jal         func_78A210
    ctx->pc = 0x83672Cu;
    SET_GPR_U32(ctx, 31, 0x836734u);
    ctx->pc = 0x836730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83672Cu;
    // 0x836730: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A210u, 0x83672Cu, 0x836734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x836734u;
label_836734:
    // 0x836734: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x836734u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_836738:
    // 0x836738: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x836738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83673c: 0x3e00008  jr          $ra
    ctx->pc = 0x83673Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83673Cu;
        // 0x836740: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83673Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x836744u;
}
