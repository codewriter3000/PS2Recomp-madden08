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

// Function: FUN_0034c6d8
// Address: 0x34c6d8 - 0x34c770
void FUN_0034c6d8_0x34c6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034c6d8_0x34c6d8");
#endif

    switch (ctx->pc) {
        case 0x34c6d8u: goto label_34c6d8;
        case 0x34c6dcu: goto label_34c6dc;
        case 0x34c6e0u: goto label_34c6e0;
        case 0x34c6e4u: goto label_34c6e4;
        case 0x34c6e8u: goto label_34c6e8;
        case 0x34c6ecu: goto label_34c6ec;
        case 0x34c6f0u: goto label_34c6f0;
        case 0x34c6f4u: goto label_34c6f4;
        case 0x34c6f8u: goto label_34c6f8;
        case 0x34c6fcu: goto label_34c6fc;
        case 0x34c700u: goto label_34c700;
        case 0x34c704u: goto label_34c704;
        case 0x34c708u: goto label_34c708;
        case 0x34c70cu: goto label_34c70c;
        case 0x34c710u: goto label_34c710;
        case 0x34c714u: goto label_34c714;
        case 0x34c718u: goto label_34c718;
        case 0x34c71cu: goto label_34c71c;
        case 0x34c720u: goto label_34c720;
        case 0x34c724u: goto label_34c724;
        case 0x34c728u: goto label_34c728;
        case 0x34c72cu: goto label_34c72c;
        case 0x34c730u: goto label_34c730;
        case 0x34c734u: goto label_34c734;
        case 0x34c738u: goto label_34c738;
        case 0x34c73cu: goto label_34c73c;
        case 0x34c740u: goto label_34c740;
        case 0x34c744u: goto label_34c744;
        case 0x34c748u: goto label_34c748;
        case 0x34c74cu: goto label_34c74c;
        case 0x34c750u: goto label_34c750;
        case 0x34c754u: goto label_34c754;
        case 0x34c758u: goto label_34c758;
        case 0x34c75cu: goto label_34c75c;
        case 0x34c760u: goto label_34c760;
        case 0x34c764u: goto label_34c764;
        case 0x34c768u: goto label_34c768;
        case 0x34c76cu: goto label_34c76c;
        default: break;
    }

    ctx->pc = 0x34c6d8u;

label_34c6d8:
    // 0x34c6d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34c6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_34c6dc:
    // 0x34c6dc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x34c6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_34c6e0:
    // 0x34c6e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34c6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_34c6e4:
    // 0x34c6e4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34c6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34c6e8:
    // 0x34c6e8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34c6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_34c6ec:
    // 0x34c6ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34c6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34c6f0:
    // 0x34c6f0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x34c6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_34c6f4:
    // 0x34c6f4: 0x8c930054  lw          $s3, 0x54($a0)
    ctx->pc = 0x34c6f4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_34c6f8:
    // 0x34c6f8: 0x12600015  beqz        $s3, . + 4 + (0x15 << 2)
label_34c6fc:
    if (ctx->pc == 0x34C6FCu) {
        ctx->pc = 0x34C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C6F8u;
        // 0x34c6fc: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C700u;
        goto label_34c700;
    }
    ctx->pc = 0x34C6F8u;
    {
        const bool branch_taken_0x34c6f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C6F8u;
        // 0x34c6fc: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c6f8) {
            ctx->pc = 0x34C750u;
            goto label_34c750;
        }
    }
    ctx->pc = 0x34C700u;
label_34c700:
    // 0x34c700: 0x24920008  addiu       $s2, $a0, 0x8
    ctx->pc = 0x34c700u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_34c704:
    // 0x34c704: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x34c704u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34c708:
    // 0x34c708: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_34c70c:
    if (ctx->pc == 0x34C70Cu) {
        ctx->pc = 0x34C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C708u;
        // 0x34c70c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C710u;
        goto label_34c710;
    }
    ctx->pc = 0x34C708u;
    {
        const bool branch_taken_0x34c708 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C708u;
        // 0x34c70c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c708) {
            ctx->pc = 0x34C750u;
            goto label_34c750;
        }
    }
    ctx->pc = 0x34C710u;
label_34c710:
    // 0x34c710: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34c710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c714:
    // 0x34c714: 0x0  nop
    ctx->pc = 0x34c714u;
    // NOP
label_34c718:
    // 0x34c718: 0xc117016  jal         func_45C058
label_34c71c:
    if (ctx->pc == 0x34C71Cu) {
        ctx->pc = 0x34C71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C718u;
        // 0x34c71c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C720u;
        goto label_34c720;
    }
    ctx->pc = 0x34C718u;
    SET_GPR_U32(ctx, 31, 0x34C720u);
    ctx->pc = 0x34C71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C718u;
    // 0x34c71c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34C718u, 0x34C720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C720u;
label_34c720:
    // 0x34c720: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34c720u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34c724:
    // 0x34c724: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34c724u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34c728:
    // 0x34c728: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34c728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34c72c:
    // 0x34c72c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x34c72cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34c730:
    // 0x34c730: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34c730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34c734:
    // 0x34c734: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x34c734u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_34c738:
    // 0x34c738: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x34c738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_34c73c:
    // 0x34c73c: 0x60f809  jalr        $v1
label_34c740:
    if (ctx->pc == 0x34C740u) {
        ctx->pc = 0x34C740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C73Cu;
        // 0x34c740: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C744u;
        goto label_34c744;
    }
    ctx->pc = 0x34C73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34C744u);
        ctx->pc = 0x34C740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C73Cu;
        // 0x34c740: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C73Cu, 0x34C744u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C744u;
label_34c744:
    // 0x34c744: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x34c744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_34c748:
    // 0x34c748: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34c74c:
    if (ctx->pc == 0x34C74Cu) {
        ctx->pc = 0x34C74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C748u;
        // 0x34c74c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C750u;
        goto label_34c750;
    }
    ctx->pc = 0x34C748u;
    {
        const bool branch_taken_0x34c748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34C74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C748u;
        // 0x34c74c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c748) {
            ctx->pc = 0x34C718u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34c718;
        }
    }
    ctx->pc = 0x34C750u;
label_34c750:
    // 0x34c750: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x34c750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34c754:
    // 0x34c754: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x34c754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34c758:
    // 0x34c758: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34c758u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34c75c:
    // 0x34c75c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34c75cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34c760:
    // 0x34c760: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x34c760u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34c764:
    // 0x34c764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34c764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34c768:
    // 0x34c768: 0x3e00008  jr          $ra
label_34c76c:
    if (ctx->pc == 0x34C76Cu) {
        ctx->pc = 0x34C76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C768u;
        // 0x34c76c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C770u;
        goto label_fallthrough_0x34c768;
    }
    ctx->pc = 0x34C768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C768u;
        // 0x34c76c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34c768:
    ctx->pc = 0x34C770u;
}
