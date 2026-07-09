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

// Function: sub_003E0BC0
// Address: 0x3e0bc0 - 0x3e0c20
void sub_003E0BC0_0x3e0bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E0BC0_0x3e0bc0");
#endif

    switch (ctx->pc) {
        case 0x3e0bf0u: goto label_3e0bf0;
        case 0x3e0c08u: goto label_3e0c08;
        default: break;
    }

    ctx->pc = 0x3e0bc0u;

    // 0x3e0bc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e0bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e0bc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e0bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e0bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e0bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e0bcc: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E0BCCu;
    {
        const bool branch_taken_0x3e0bcc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0BCCu;
        // 0x3e0bd0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0bcc) {
            ctx->pc = 0x3E0BE0u;
            goto label_3e0be0;
        }
    }
    ctx->pc = 0x3E0BD4u;
    // 0x3e0bd4: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x3e0bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x3e0bd8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E0BD8u;
    {
        const bool branch_taken_0x3e0bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e0bd8) {
            ctx->pc = 0x3E0BE8u;
            goto label_3e0be8;
        }
    }
    ctx->pc = 0x3E0BE0u;
label_3e0be0:
    // 0x3e0be0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3E0BE0u;
    {
        const bool branch_taken_0x3e0be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0BE0u;
        // 0x3e0be4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0be0) {
            ctx->pc = 0x3E0C0Cu;
            goto label_3e0c0c;
        }
    }
    ctx->pc = 0x3E0BE8u;
label_3e0be8:
    // 0x3e0be8: 0xc0f8378  jal         func_3E0DE0
    ctx->pc = 0x3E0BE8u;
    SET_GPR_U32(ctx, 31, 0x3E0BF0u);
    ctx->pc = 0x3E0BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E0BE8u;
    // 0x3e0bec: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0DE0u, 0x3E0BE8u, 0x3E0BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E0BF0u;
label_3e0bf0:
    // 0x3e0bf0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e0bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e0bf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e0bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0bf8: 0x24c61070  addiu       $a2, $a2, 0x1070
    ctx->pc = 0x3e0bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4208));
    // 0x3e0bfc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3e0bfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0c00: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3E0C00u;
    SET_GPR_U32(ctx, 31, 0x3E0C08u);
    ctx->pc = 0x3E0C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E0C00u;
    // 0x3e0c04: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3E0C00u, 0x3E0C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E0C08u;
label_3e0c08:
    // 0x3e0c08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e0c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e0c0c:
    // 0x3e0c0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e0c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e0c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e0c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e0c14: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0C14u;
        // 0x3e0c18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0C1Cu;
    // 0x3e0c1c: 0x0  nop
    ctx->pc = 0x3e0c1cu;
    // NOP
}
