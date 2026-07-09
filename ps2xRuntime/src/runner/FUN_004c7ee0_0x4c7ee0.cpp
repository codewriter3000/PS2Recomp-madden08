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

// Function: FUN_004c7ee0
// Address: 0x4c7ee0 - 0x4c7f38
void FUN_004c7ee0_0x4c7ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c7ee0_0x4c7ee0");
#endif

    switch (ctx->pc) {
        case 0x4c7f08u: goto label_4c7f08;
        default: break;
    }

    ctx->pc = 0x4c7ee0u;

    // 0x4c7ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4c7ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4c7ee4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4c7ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4c7ee8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c7ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c7eec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c7eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7ef0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4c7ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4c7ef4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4c7ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4c7ef8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4C7EF8u;
    {
        const bool branch_taken_0x4c7ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c7ef8) {
            ctx->pc = 0x4C7EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C7EF8u;
            // 0x4c7efc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C7F28u;
            goto label_4c7f28;
        }
    }
    ctx->pc = 0x4C7F00u;
    // 0x4c7f00: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4C7F00u;
    SET_GPR_U32(ctx, 31, 0x4C7F08u);
    ctx->pc = 0x4C7F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7F00u;
    // 0x4c7f04: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4C7F00u, 0x4C7F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7F08u;
label_4c7f08:
    // 0x4c7f08: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C7F08u;
    {
        const bool branch_taken_0x4c7f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4C7F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7F08u;
        // 0x4c7f0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7f08) {
            ctx->pc = 0x4C7F24u;
            goto label_4c7f24;
        }
    }
    ctx->pc = 0x4C7F10u;
    // 0x4c7f10: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4c7f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4c7f14: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4c7f14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c7f18: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x4c7f18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x4c7f1c: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4c7f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4c7f20: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x4c7f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
label_4c7f24:
    // 0x4c7f24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4c7f24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4c7f28:
    // 0x4c7f28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c7f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c7f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c7f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c7f30: 0x3e00008  jr          $ra
    ctx->pc = 0x4C7F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C7F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7F30u;
        // 0x4c7f34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C7F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C7F38u;
}
