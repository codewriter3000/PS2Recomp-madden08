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

// Function: FUN_007ac328
// Address: 0x7ac328 - 0x7ac3a0
void FUN_007ac328_0x7ac328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ac328_0x7ac328");
#endif

    switch (ctx->pc) {
        case 0x7ac340u: goto label_7ac340;
        case 0x7ac368u: goto label_7ac368;
        default: break;
    }

    ctx->pc = 0x7ac328u;

    // 0x7ac328: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ac328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ac32c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7ac32cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7ac330: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7ac330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7ac334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ac334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ac338: 0xc1eb0b6  jal         func_7AC2D8
    ctx->pc = 0x7AC338u;
    SET_GPR_U32(ctx, 31, 0x7AC340u);
    ctx->pc = 0x7AC33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC338u;
    // 0x7ac33c: 0x30d0ffff  andi        $s0, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC2D8u, 0x7AC338u, 0x7AC340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC340u;
label_7ac340:
    // 0x7ac340: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AC340u;
    {
        const bool branch_taken_0x7ac340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ac340) {
            ctx->pc = 0x7AC344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AC340u;
            // 0x7ac344: 0x94430002  lhu         $v1, 0x2($v0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AC350u;
            goto label_7ac350;
        }
    }
    ctx->pc = 0x7AC348u;
    // 0x7ac348: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7AC348u;
    {
        const bool branch_taken_0x7ac348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC348u;
        // 0x7ac34c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac348) {
            ctx->pc = 0x7AC390u;
            goto label_7ac390;
        }
    }
    ctx->pc = 0x7AC350u;
label_7ac350:
    // 0x7ac350: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7AC350u;
    {
        const bool branch_taken_0x7ac350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC350u;
        // 0x7ac354: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac350) {
            ctx->pc = 0x7AC38Cu;
            goto label_7ac38c;
        }
    }
    ctx->pc = 0x7AC358u;
    // 0x7ac358: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x7ac358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7ac35c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7ac35cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac360: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x7ac360u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x7ac364: 0x0  nop
    ctx->pc = 0x7ac364u;
    // NOP
label_7ac368:
    // 0x7ac368: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x7ac368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7ac36c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7ac36cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ac370: 0x50700008  beql        $v1, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7AC370u;
    {
        const bool branch_taken_0x7ac370 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x7ac370) {
            ctx->pc = 0x7AC374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AC370u;
            // 0x7ac374: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AC394u;
            goto label_7ac394;
        }
    }
    ctx->pc = 0x7AC378u;
    // 0x7ac378: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x7ac378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7ac37c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x7ac37cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7ac380: 0x85182b  sltu        $v1, $a0, $a1
    ctx->pc = 0x7ac380u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7ac384: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7AC384u;
    {
        const bool branch_taken_0x7ac384 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AC388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC384u;
        // 0x7ac388: 0x410c0  sll         $v0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac384) {
            ctx->pc = 0x7AC368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ac368;
        }
    }
    ctx->pc = 0x7AC38Cu;
label_7ac38c:
    // 0x7ac38c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7ac38cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ac390:
    // 0x7ac390: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7ac390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7ac394:
    // 0x7ac394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ac394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ac398: 0x3e00008  jr          $ra
    ctx->pc = 0x7AC398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AC39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC398u;
        // 0x7ac39c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AC3A0u;
}
