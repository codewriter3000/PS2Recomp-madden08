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

// Function: sub_00415460
// Address: 0x415460 - 0x4154f0
void sub_00415460_0x415460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00415460_0x415460");
#endif

    switch (ctx->pc) {
        case 0x4154b8u: goto label_4154b8;
        default: break;
    }

    ctx->pc = 0x415460u;

    // 0x415460: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x415460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x415464: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x415464u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x415468: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x415468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x41546c: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x41546cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x415470: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x415470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x415474: 0x8ca52fbc  lw          $a1, 0x2FBC($a1)
    ctx->pc = 0x415474u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FBCu));
    // 0x415478: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x415478u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x41547c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x41547cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415480: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x415480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x415484: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x415484u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x415488: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x415488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x41548c: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x41548cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x415490: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x415490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x415494: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x415494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x415498: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x415498u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x41549c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x41549cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4154a0: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x4154A0u;
    {
        const bool branch_taken_0x4154a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4154A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4154A0u;
        // 0x4154a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4154a0) {
            ctx->pc = 0x4154E0u;
            goto label_4154e0;
        }
    }
    ctx->pc = 0x4154A8u;
    // 0x4154a8: 0x90e50b30  lbu         $a1, 0xB30($a3)
    ctx->pc = 0x4154a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2864)));
    // 0x4154ac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4154ACu;
    {
        const bool branch_taken_0x4154ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4154B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4154ACu;
        // 0x4154b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4154ac) {
            ctx->pc = 0x4154D8u;
            goto label_4154d8;
        }
    }
    ctx->pc = 0x4154B4u;
    // 0x4154b4: 0x0  nop
    ctx->pc = 0x4154b4u;
    // NOP
label_4154b8:
    // 0x4154b8: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x4154b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x4154bc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4154bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4154c0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x4154c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4154c4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x4154c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4154c8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x4154c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x4154cc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x4154ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4154d0: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4154D0u;
    {
        const bool branch_taken_0x4154d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x4154d0) {
            ctx->pc = 0x4154E4u;
            goto label_4154e4;
        }
    }
    ctx->pc = 0x4154D8u;
label_4154d8:
    // 0x4154d8: 0x14a3fff7  bne         $a1, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4154D8u;
    {
        const bool branch_taken_0x4154d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x4154DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4154D8u;
        // 0x4154dc: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4154d8) {
            ctx->pc = 0x4154B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4154b8;
        }
    }
    ctx->pc = 0x4154E0u;
label_4154e0:
    // 0x4154e0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x4154e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4154e4:
    // 0x4154e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4154E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4154E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4154E4u;
        // 0x4154e8: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4154E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4154ECu;
    // 0x4154ec: 0x0  nop
    ctx->pc = 0x4154ecu;
    // NOP
}
