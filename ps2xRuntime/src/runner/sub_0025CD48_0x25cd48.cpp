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

// Function: sub_0025CD48
// Address: 0x25cd48 - 0x25cde0
void sub_0025CD48_0x25cd48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025CD48_0x25cd48");
#endif

    switch (ctx->pc) {
        case 0x25cdc8u: goto label_25cdc8;
        default: break;
    }

    ctx->pc = 0x25cd48u;

    // 0x25cd48: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25cd48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25cd4c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25cd4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25cd50: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x25cd50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cd54: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x25cd54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cd58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25cd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25cd5c: 0x24427a38  addiu       $v0, $v0, 0x7A38
    ctx->pc = 0x25cd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31288));
    // 0x25cd60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25cd60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25cd64: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x25cd64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x25cd68: 0x8f85e8cc  lw          $a1, -0x1734($gp)
    ctx->pc = 0x25cd68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25cd6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25cd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25cd70: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25cd70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25cd74: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x25cd74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x25cd78: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x25CD78u;
    {
        const bool branch_taken_0x25cd78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x25CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD78u;
        // 0x25cd7c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd78) {
            ctx->pc = 0x25CD94u;
            goto label_25cd94;
        }
    }
    ctx->pc = 0x25CD80u;
    // 0x25cd80: 0x8ca20028  lw          $v0, 0x28($a1)
    ctx->pc = 0x25cd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x25cd84: 0x50500008  beql        $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x25CD84u;
    {
        const bool branch_taken_0x25cd84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x25cd84) {
            ctx->pc = 0x25CD88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25CD84u;
            // 0x25cd88: 0xaca00028  sw          $zero, 0x28($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25CDA8u;
            goto label_25cda8;
        }
    }
    ctx->pc = 0x25CD8Cu;
    // 0x25cd8c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25CD8Cu;
    {
        const bool branch_taken_0x25cd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD8Cu;
        // 0x25cd90: 0xacb00028  sw          $s0, 0x28($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd8c) {
            ctx->pc = 0x25CDACu;
            goto label_25cdac;
        }
    }
    ctx->pc = 0x25CD94u;
label_25cd94:
    // 0x25cd94: 0x3c02534f  lui         $v0, 0x534F
    ctx->pc = 0x25cd94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21327 << 16));
    // 0x25cd98: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x25cd98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x25cd9c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25CD9Cu;
    {
        const bool branch_taken_0x25cd9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x25cd9c) {
            ctx->pc = 0x25CDA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25CD9Cu;
            // 0x25cda0: 0xacb00028  sw          $s0, 0x28($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25CDACu;
            goto label_25cdac;
        }
    }
    ctx->pc = 0x25CDA4u;
    // 0x25cda4: 0xaca00028  sw          $zero, 0x28($a1)
    ctx->pc = 0x25cda4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 0));
label_25cda8:
    // 0x25cda8: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x25cda8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25cdac:
    // 0x25cdac: 0x24e37a38  addiu       $v1, $a3, 0x7A38
    ctx->pc = 0x25cdacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 31288));
    // 0x25cdb0: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x25cdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x25cdb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25cdb8: 0x8f84e8cc  lw          $a0, -0x1734($gp)
    ctx->pc = 0x25cdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25cdbc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x25cdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25cdc0: 0xc0970e4  jal         func_25C390
    ctx->pc = 0x25CDC0u;
    SET_GPR_U32(ctx, 31, 0x25CDC8u);
    ctx->pc = 0x25CDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CDC0u;
    // 0x25cdc4: 0xac830024  sw          $v1, 0x24($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C390u, 0x25CDC0u, 0x25CDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CDC8u;
label_25cdc8:
    // 0x25cdc8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25cdc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cdcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25cdccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25cdd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25cdd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25cdd4: 0x3e00008  jr          $ra
    ctx->pc = 0x25CDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CDD4u;
        // 0x25cdd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CDDCu;
    // 0x25cddc: 0x0  nop
    ctx->pc = 0x25cddcu;
    // NOP
}
