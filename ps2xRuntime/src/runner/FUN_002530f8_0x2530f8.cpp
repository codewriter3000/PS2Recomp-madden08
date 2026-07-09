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

// Function: FUN_002530f8
// Address: 0x2530f8 - 0x2531a0
void FUN_002530f8_0x2530f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002530f8_0x2530f8");
#endif

    switch (ctx->pc) {
        case 0x25311cu: goto label_25311c;
        case 0x253134u: goto label_253134;
        default: break;
    }

    ctx->pc = 0x2530f8u;

    // 0x2530f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2530f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2530fc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2530fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x253100: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x253100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x253104: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x253104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253108: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x253108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25310c: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x25310cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x253110: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x253110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x253114: 0xc063156  jal         func_18C558
    ctx->pc = 0x253114u;
    SET_GPR_U32(ctx, 31, 0x25311Cu);
    ctx->pc = 0x253118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253114u;
    // 0x253118: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x253114u, 0x25311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25311Cu;
label_25311c:
    // 0x25311c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25311cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x253120: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253124: 0x24a53a60  addiu       $a1, $a1, 0x3A60
    ctx->pc = 0x253124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14944));
    // 0x253128: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x253128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25312c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25312Cu;
    SET_GPR_U32(ctx, 31, 0x253134u);
    ctx->pc = 0x253130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25312Cu;
    // 0x253130: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25312Cu, 0x253134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253134u;
label_253134:
    // 0x253134: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x253134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253138: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x253138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25313c: 0x24427078  addiu       $v0, $v0, 0x7078
    ctx->pc = 0x25313cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28792));
    // 0x253140: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x253140u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x253144: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x253144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x253148: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x253148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x25314c: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x25314cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x253150: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x253150u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x253154: 0xb0102a  slt         $v0, $a1, $s0
    ctx->pc = 0x253154u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x253158: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x253158u;
    {
        const bool branch_taken_0x253158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253158u;
        // 0x25315c: 0x2082023  subu        $a0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253158) {
            ctx->pc = 0x25318Cu;
            goto label_25318c;
        }
    }
    ctx->pc = 0x253160u;
    // 0x253160: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x253160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x253164: 0x24477120  addiu       $a3, $v0, 0x7120
    ctx->pc = 0x253164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 28960));
    // 0x253168: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x253168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x25316c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x25316cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x253170: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x253170u;
    {
        const bool branch_taken_0x253170 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x253174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253170u;
        // 0x253174: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253170) {
            ctx->pc = 0x25318Cu;
            goto label_25318c;
        }
    }
    ctx->pc = 0x253178u;
    // 0x253178: 0xc72021  addu        $a0, $a2, $a3
    ctx->pc = 0x253178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x25317c: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x25317cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x253180: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x253180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x253184: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x253184u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x253188: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x253188u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25318c:
    // 0x25318c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25318cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x253190: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x253190u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253194: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x253194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253198: 0x3e00008  jr          $ra
    ctx->pc = 0x253198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253198u;
        // 0x25319c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2531A0u;
}
