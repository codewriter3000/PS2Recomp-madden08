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

// Function: sub_00709310
// Address: 0x709310 - 0x709368
void sub_00709310_0x709310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00709310_0x709310");
#endif

    switch (ctx->pc) {
        case 0x709328u: goto label_709328;
        default: break;
    }

    ctx->pc = 0x709310u;

    // 0x709310: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x709310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x709314: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x709314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709318: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x709318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x70931c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x70931cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709320: 0x2445001c  addiu       $a1, $v0, 0x1C
    ctx->pc = 0x709320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x709324: 0x0  nop
    ctx->pc = 0x709324u;
    // NOP
label_709328:
    // 0x709328: 0x90a2000a  lbu         $v0, 0xA($a1)
    ctx->pc = 0x709328u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x70932c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x70932Cu;
    {
        const bool branch_taken_0x70932c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70932c) {
            ctx->pc = 0x709330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70932Cu;
            // 0x709330: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x709350u;
            goto label_709350;
        }
    }
    ctx->pc = 0x709334u;
    // 0x709334: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x709334u;
    {
        const bool branch_taken_0x709334 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x709334) {
            ctx->pc = 0x709338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x709334u;
            // 0x709338: 0x90a20008  lbu         $v0, 0x8($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x709348u;
            goto label_709348;
        }
    }
    ctx->pc = 0x70933Cu;
    // 0x70933c: 0x54800004  bnel        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x70933Cu;
    {
        const bool branch_taken_0x70933c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x70933c) {
            ctx->pc = 0x709340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70933Cu;
            // 0x709340: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x709350u;
            goto label_709350;
        }
    }
    ctx->pc = 0x709344u;
    // 0x709344: 0x90a20008  lbu         $v0, 0x8($a1)
    ctx->pc = 0x709344u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_709348:
    // 0x709348: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x709348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x70934c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x70934cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_709350:
    // 0x709350: 0x28620016  slti        $v0, $v1, 0x16
    ctx->pc = 0x709350u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x709354: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x709354u;
    {
        const bool branch_taken_0x709354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x709358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709354u;
        // 0x709358: 0x24a5001c  addiu       $a1, $a1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709354) {
            ctx->pc = 0x709328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_709328;
        }
    }
    ctx->pc = 0x70935Cu;
    // 0x70935c: 0x3e00008  jr          $ra
    ctx->pc = 0x70935Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70935Cu;
        // 0x709360: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70935Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709364u;
    // 0x709364: 0x0  nop
    ctx->pc = 0x709364u;
    // NOP
}
