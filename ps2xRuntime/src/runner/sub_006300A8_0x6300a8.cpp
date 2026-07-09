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

// Function: sub_006300A8
// Address: 0x6300a8 - 0x630138
void sub_006300A8_0x6300a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006300A8_0x6300a8");
#endif

    switch (ctx->pc) {
        case 0x6300c4u: goto label_6300c4;
        case 0x6300dcu: goto label_6300dc;
        case 0x630124u: goto label_630124;
        default: break;
    }

    ctx->pc = 0x6300a8u;

    // 0x6300a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6300a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6300ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6300acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6300b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6300b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6300b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6300b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6300b8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6300b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6300bc: 0xc14e186  jal         func_538618
    ctx->pc = 0x6300BCu;
    SET_GPR_U32(ctx, 31, 0x6300C4u);
    ctx->pc = 0x6300C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6300BCu;
    // 0x6300c0: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x6300BCu, 0x6300C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6300C4u;
label_6300c4:
    // 0x6300c4: 0x9203003a  lbu         $v1, 0x3A($s0)
    ctx->pc = 0x6300c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x6300c8: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6300C8u;
    {
        const bool branch_taken_0x6300c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6300CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6300C8u;
        // 0x6300cc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6300c8) {
            ctx->pc = 0x6300F8u;
            goto label_6300f8;
        }
    }
    ctx->pc = 0x6300D0u;
    // 0x6300d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6300d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6300d4: 0xc18c1a2  jal         func_630688
    ctx->pc = 0x6300D4u;
    SET_GPR_U32(ctx, 31, 0x6300DCu);
    ctx->pc = 0x6300D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6300D4u;
    // 0x6300d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630688u, 0x6300D4u, 0x6300DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6300DCu;
label_6300dc:
    // 0x6300dc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x6300DCu;
    {
        const bool branch_taken_0x6300dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6300dc) {
            ctx->pc = 0x6300E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6300DCu;
            // 0x6300e0: 0x8e020040  lw          $v0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x630108u;
            goto label_630108;
        }
    }
    ctx->pc = 0x6300E4u;
    // 0x6300e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6300e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6300e8: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x6300e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x6300ec: 0xa202003a  sb          $v0, 0x3A($s0)
    ctx->pc = 0x6300ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
    // 0x6300f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6300F0u;
    {
        const bool branch_taken_0x6300f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6300F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6300F0u;
        // 0x6300f4: 0xa2000038  sb          $zero, 0x38($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6300f0) {
            ctx->pc = 0x630104u;
            goto label_630104;
        }
    }
    ctx->pc = 0x6300F8u;
label_6300f8:
    // 0x6300f8: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x6300f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x6300fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6300fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x630100: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x630100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
label_630104:
    // 0x630104: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x630104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_630108:
    // 0x630108: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x630108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63010c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x63010cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x630110: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x630110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630114: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x630114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x630118: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x630118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x63011c: 0xc18c7f4  jal         func_631FD0
    ctx->pc = 0x63011Cu;
    SET_GPR_U32(ctx, 31, 0x630124u);
    ctx->pc = 0x630120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63011Cu;
    // 0x630120: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631FD0u, 0x63011Cu, 0x630124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630124u;
label_630124:
    // 0x630124: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x630124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x630128: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x630128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63012c: 0x3e00008  jr          $ra
    ctx->pc = 0x63012Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x630130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63012Cu;
        // 0x630130: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63012Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x630134u;
    // 0x630134: 0x0  nop
    ctx->pc = 0x630134u;
    // NOP
}
