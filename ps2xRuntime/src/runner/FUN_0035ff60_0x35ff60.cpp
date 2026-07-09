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

// Function: FUN_0035ff60
// Address: 0x35ff60 - 0x35fff8
void FUN_0035ff60_0x35ff60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035ff60_0x35ff60");
#endif

    switch (ctx->pc) {
        case 0x35ff60u: goto label_35ff60;
        case 0x35ff64u: goto label_35ff64;
        case 0x35ff68u: goto label_35ff68;
        case 0x35ff6cu: goto label_35ff6c;
        case 0x35ff70u: goto label_35ff70;
        case 0x35ff74u: goto label_35ff74;
        case 0x35ff78u: goto label_35ff78;
        case 0x35ff7cu: goto label_35ff7c;
        case 0x35ff80u: goto label_35ff80;
        case 0x35ff84u: goto label_35ff84;
        case 0x35ff88u: goto label_35ff88;
        case 0x35ff8cu: goto label_35ff8c;
        case 0x35ff90u: goto label_35ff90;
        case 0x35ff94u: goto label_35ff94;
        case 0x35ff98u: goto label_35ff98;
        case 0x35ff9cu: goto label_35ff9c;
        case 0x35ffa0u: goto label_35ffa0;
        case 0x35ffa4u: goto label_35ffa4;
        case 0x35ffa8u: goto label_35ffa8;
        case 0x35ffacu: goto label_35ffac;
        case 0x35ffb0u: goto label_35ffb0;
        case 0x35ffb4u: goto label_35ffb4;
        case 0x35ffb8u: goto label_35ffb8;
        case 0x35ffbcu: goto label_35ffbc;
        case 0x35ffc0u: goto label_35ffc0;
        case 0x35ffc4u: goto label_35ffc4;
        case 0x35ffc8u: goto label_35ffc8;
        case 0x35ffccu: goto label_35ffcc;
        case 0x35ffd0u: goto label_35ffd0;
        case 0x35ffd4u: goto label_35ffd4;
        case 0x35ffd8u: goto label_35ffd8;
        case 0x35ffdcu: goto label_35ffdc;
        case 0x35ffe0u: goto label_35ffe0;
        case 0x35ffe4u: goto label_35ffe4;
        case 0x35ffe8u: goto label_35ffe8;
        case 0x35ffecu: goto label_35ffec;
        case 0x35fff0u: goto label_35fff0;
        case 0x35fff4u: goto label_35fff4;
        default: break;
    }

    ctx->pc = 0x35ff60u;

label_35ff60:
    // 0x35ff60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35ff60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35ff64:
    // 0x35ff64: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x35ff64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35ff68:
    // 0x35ff68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35ff68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35ff6c:
    // 0x35ff6c: 0x8d040054  lw          $a0, 0x54($t0)
    ctx->pc = 0x35ff6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 84)));
label_35ff70:
    // 0x35ff70: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
label_35ff74:
    if (ctx->pc == 0x35FF74u) {
        ctx->pc = 0x35FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF70u;
        // 0x35ff74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FF78u;
        goto label_35ff78;
    }
    ctx->pc = 0x35FF70u;
    {
        const bool branch_taken_0x35ff70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF70u;
        // 0x35ff74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ff70) {
            ctx->pc = 0x35FFB0u;
            goto label_35ffb0;
        }
    }
    ctx->pc = 0x35FF78u;
label_35ff78:
    // 0x35ff78: 0x8d050048  lw          $a1, 0x48($t0)
    ctx->pc = 0x35ff78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 72)));
label_35ff7c:
    // 0x35ff7c: 0x8d030058  lw          $v1, 0x58($t0)
    ctx->pc = 0x35ff7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 88)));
label_35ff80:
    // 0x35ff80: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x35ff80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35ff84:
    // 0x35ff84: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
label_35ff88:
    if (ctx->pc == 0x35FF88u) {
        ctx->pc = 0x35FF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF84u;
        // 0x35ff88: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FF8Cu;
        goto label_35ff8c;
    }
    ctx->pc = 0x35FF84u;
    {
        const bool branch_taken_0x35ff84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x35FF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF84u;
        // 0x35ff88: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ff84) {
            ctx->pc = 0x35FFB0u;
            goto label_35ffb0;
        }
    }
    ctx->pc = 0x35FF8Cu;
label_35ff8c:
    // 0x35ff8c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x35ff8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_35ff90:
    // 0x35ff90: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x35ff90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35ff94:
    // 0x35ff94: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x35ff94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_35ff98:
    // 0x35ff98: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x35ff98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_35ff9c:
    // 0x35ff9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_35ffa0:
    if (ctx->pc == 0x35FFA0u) {
        ctx->pc = 0x35FFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF9Cu;
        // 0x35ffa0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FFA4u;
        goto label_35ffa4;
    }
    ctx->pc = 0x35FF9Cu;
    {
        const bool branch_taken_0x35ff9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35FFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FF9Cu;
        // 0x35ffa0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ff9c) {
            ctx->pc = 0x35FFB0u;
            goto label_35ffb0;
        }
    }
    ctx->pc = 0x35FFA4u;
label_35ffa4:
    // 0x35ffa4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x35ffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_35ffa8:
    // 0x35ffa8: 0x5444fffb  bnel        $v0, $a0, . + 4 + (-0x5 << 2)
label_35ffac:
    if (ctx->pc == 0x35FFACu) {
        ctx->pc = 0x35FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FFA8u;
        // 0x35ffac: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FFB0u;
        goto label_35ffb0;
    }
    ctx->pc = 0x35FFA8u;
    {
        const bool branch_taken_0x35ffa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x35ffa8) {
            ctx->pc = 0x35FFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35FFA8u;
            // 0x35ffac: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35FF98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35ff98;
        }
    }
    ctx->pc = 0x35FFB0u;
label_35ffb0:
    // 0x35ffb0: 0x8d030054  lw          $v1, 0x54($t0)
    ctx->pc = 0x35ffb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 84)));
label_35ffb4:
    // 0x35ffb4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x35ffb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_35ffb8:
    // 0x35ffb8: 0x8d040048  lw          $a0, 0x48($t0)
    ctx->pc = 0x35ffb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 72)));
label_35ffbc:
    // 0x35ffbc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x35ffbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_35ffc0:
    // 0x35ffc0: 0xe3182b  sltu        $v1, $a3, $v1
    ctx->pc = 0x35ffc0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_35ffc4:
    // 0x35ffc4: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x35ffc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35ffc8:
    // 0x35ffc8: 0x3380a  movz        $a3, $zero, $v1
    ctx->pc = 0x35ffc8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
label_35ffcc:
    // 0x35ffcc: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x35ffccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_35ffd0:
    // 0x35ffd0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x35ffd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_35ffd4:
    // 0x35ffd4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35ffd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35ffd8:
    // 0x35ffd8: 0xad030058  sw          $v1, 0x58($t0)
    ctx->pc = 0x35ffd8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 88), GPR_U32(ctx, 3));
label_35ffdc:
    // 0x35ffdc: 0x84c40048  lh          $a0, 0x48($a2)
    ctx->pc = 0x35ffdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 72)));
label_35ffe0:
    // 0x35ffe0: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x35ffe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_35ffe4:
    // 0x35ffe4: 0x40f809  jalr        $v0
label_35ffe8:
    if (ctx->pc == 0x35FFE8u) {
        ctx->pc = 0x35FFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FFE4u;
        // 0x35ffe8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FFECu;
        goto label_35ffec;
    }
    ctx->pc = 0x35FFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35FFECu);
        ctx->pc = 0x35FFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FFE4u;
        // 0x35ffe8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FFE4u, 0x35FFECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FFECu;
label_35ffec:
    // 0x35ffec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35ffecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35fff0:
    // 0x35fff0: 0x3e00008  jr          $ra
label_35fff4:
    if (ctx->pc == 0x35FFF4u) {
        ctx->pc = 0x35FFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FFF0u;
        // 0x35fff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FFF8u;
        goto label_fallthrough_0x35fff0;
    }
    ctx->pc = 0x35FFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35FFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FFF0u;
        // 0x35fff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35fff0:
    ctx->pc = 0x35FFF8u;
}
