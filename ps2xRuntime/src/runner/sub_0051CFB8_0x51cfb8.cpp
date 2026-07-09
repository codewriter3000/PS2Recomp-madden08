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

// Function: sub_0051CFB8
// Address: 0x51cfb8 - 0x51d018
void sub_0051CFB8_0x51cfb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051CFB8_0x51cfb8");
#endif

    switch (ctx->pc) {
        case 0x51cfe0u: goto label_51cfe0;
        case 0x51cfecu: goto label_51cfec;
        default: break;
    }

    ctx->pc = 0x51cfb8u;

    // 0x51cfb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x51cfb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51cfbc: 0x8f848d10  lw          $a0, -0x72F0($gp)
    ctx->pc = 0x51cfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51cfc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x51cfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x51cfc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x51cfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x51cfc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51cfc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51cfcc: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51cfccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51cfd0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x51CFD0u;
    {
        const bool branch_taken_0x51cfd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51CFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CFD0u;
        // 0x51cfd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cfd0) {
            ctx->pc = 0x51D000u;
            goto label_51d000;
        }
    }
    ctx->pc = 0x51CFD8u;
    // 0x51cfd8: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x51cfd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x51cfdc: 0x0  nop
    ctx->pc = 0x51cfdcu;
    // NOP
label_51cfe0:
    // 0x51cfe0: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x51cfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x51cfe4: 0xc1480e4  jal         func_520390
    ctx->pc = 0x51CFE4u;
    SET_GPR_U32(ctx, 31, 0x51CFECu);
    ctx->pc = 0x51CFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CFE4u;
    // 0x51cfe8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520390u, 0x51CFE4u, 0x51CFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CFECu;
label_51cfec:
    // 0x51cfec: 0x8f848d10  lw          $a0, -0x72F0($gp)
    ctx->pc = 0x51cfecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51cff0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51cff0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51cff4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x51cff4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51cff8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x51CFF8u;
    {
        const bool branch_taken_0x51cff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CFF8u;
        // 0x51cffc: 0x263100f4  addiu       $s1, $s1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cff8) {
            ctx->pc = 0x51CFE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51cfe0;
        }
    }
    ctx->pc = 0x51D000u;
label_51d000:
    // 0x51d000: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x51d000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51d004: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x51d004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51d008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51d008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51d00c: 0x3e00008  jr          $ra
    ctx->pc = 0x51D00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51D010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D00Cu;
        // 0x51d010: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D014u;
    // 0x51d014: 0x0  nop
    ctx->pc = 0x51d014u;
    // NOP
}
