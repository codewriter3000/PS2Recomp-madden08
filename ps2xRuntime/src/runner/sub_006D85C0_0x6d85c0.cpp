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

// Function: sub_006D85C0
// Address: 0x6d85c0 - 0x6d8668
void sub_006D85C0_0x6d85c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D85C0_0x6d85c0");
#endif

    switch (ctx->pc) {
        case 0x6d85ecu: goto label_6d85ec;
        case 0x6d85f4u: goto label_6d85f4;
        case 0x6d8600u: goto label_6d8600;
        case 0x6d8608u: goto label_6d8608;
        case 0x6d8624u: goto label_6d8624;
        default: break;
    }

    ctx->pc = 0x6d85c0u;

    // 0x6d85c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6d85c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6d85c4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6d85c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d85c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6d85c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6d85cc: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6d85ccu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6d85d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6d85d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6d85d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d85d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d85d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6d85d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6d85dc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6d85dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d85e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d85e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d85e4: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6D85E4u;
    SET_GPR_U32(ctx, 31, 0x6D85ECu);
    ctx->pc = 0x6D85E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D85E4u;
    // 0x6d85e8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6D85E4u, 0x6D85ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D85ECu;
label_6d85ec:
    // 0x6d85ec: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D85ECu;
    SET_GPR_U32(ctx, 31, 0x6D85F4u);
    ctx->pc = 0x6D85F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D85ECu;
    // 0x6d85f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D85ECu, 0x6D85F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D85F4u;
label_6d85f4:
    // 0x6d85f4: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d85f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d85f8: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D85F8u;
    SET_GPR_U32(ctx, 31, 0x6D8600u);
    ctx->pc = 0x6D85FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D85F8u;
    // 0x6d85fc: 0x2610b008  addiu       $s0, $s0, -0x4FF8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D85F8u, 0x6D8600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8600u;
label_6d8600:
    // 0x6d8600: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D8600u;
    SET_GPR_U32(ctx, 31, 0x6D8608u);
    ctx->pc = 0x6D8604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8600u;
    // 0x6d8604: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D8600u, 0x6D8608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8608u;
label_6d8608:
    // 0x6d8608: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d8608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d860c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d860cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8610: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d8610u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8614: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x6d8614u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d8618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d861c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D861Cu;
    SET_GPR_U32(ctx, 31, 0x6D8624u);
    ctx->pc = 0x6D8620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D861Cu;
    // 0x6d8620: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D861Cu, 0x6D8624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8624u;
label_6d8624:
    // 0x6d8624: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6d8624u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8628: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D8628u;
    {
        const bool branch_taken_0x6d8628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8628u;
        // 0x6d862c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8628) {
            ctx->pc = 0x6D8638u;
            goto label_6d8638;
        }
    }
    ctx->pc = 0x6D8630u;
    // 0x6d8630: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D8630u;
    {
        const bool branch_taken_0x6d8630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6d8630) {
            ctx->pc = 0x6D8634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D8630u;
            // 0x6d8634: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D8648u;
            goto label_6d8648;
        }
    }
    ctx->pc = 0x6D8638u;
label_6d8638:
    // 0x6d8638: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6d8638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6d863c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D863Cu;
    {
        const bool branch_taken_0x6d863c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D8640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D863Cu;
        // 0x6d8640: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d863c) {
            ctx->pc = 0x6D864Cu;
            goto label_6d864c;
        }
    }
    ctx->pc = 0x6D8644u;
    // 0x6d8644: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6d8644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_6d8648:
    // 0x6d8648: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6d8648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6d864c:
    // 0x6d864c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6d864cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d8650: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6d8650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d8654: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6d8654u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d8658: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d8658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d865c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D865Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D865Cu;
        // 0x6d8660: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D865Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8664u;
    // 0x6d8664: 0x0  nop
    ctx->pc = 0x6d8664u;
    // NOP
}
