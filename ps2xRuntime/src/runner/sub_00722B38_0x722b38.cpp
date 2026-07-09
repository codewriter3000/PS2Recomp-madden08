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

// Function: sub_00722B38
// Address: 0x722b38 - 0x722ba8
void sub_00722B38_0x722b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00722B38_0x722b38");
#endif

    switch (ctx->pc) {
        case 0x722b4cu: goto label_722b4c;
        case 0x722b54u: goto label_722b54;
        case 0x722b70u: goto label_722b70;
        case 0x722b88u: goto label_722b88;
        default: break;
    }

    ctx->pc = 0x722b38u;

    // 0x722b38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x722b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x722b3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x722b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x722b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x722b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x722b44: 0xc1f784a  jal         func_7DE128
    ctx->pc = 0x722B44u;
    SET_GPR_U32(ctx, 31, 0x722B4Cu);
    ctx->pc = 0x7DE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE128u, 0x722B44u, 0x722B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722B4Cu;
label_722b4c:
    // 0x722b4c: 0xc1f7802  jal         func_7DE008
    ctx->pc = 0x722B4Cu;
    SET_GPR_U32(ctx, 31, 0x722B54u);
    ctx->pc = 0x7DE008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE008u, 0x722B4Cu, 0x722B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722B54u;
label_722b54:
    // 0x722b54: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x722b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x722b58: 0x24508c00  addiu       $s0, $v0, -0x7400
    ctx->pc = 0x722b58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937600));
    // 0x722b5c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x722b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938C1Cu));
    // 0x722b60: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x722B60u;
    {
        const bool branch_taken_0x722b60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x722b60) {
            ctx->pc = 0x722B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x722B60u;
            // 0x722b64: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x722B78u;
            goto label_722b78;
        }
    }
    ctx->pc = 0x722B68u;
    // 0x722b68: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x722B68u;
    SET_GPR_U32(ctx, 31, 0x722B70u);
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x722B68u, 0x722B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722B70u;
label_722b70:
    // 0x722b70: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x722b70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x722b74: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x722b74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_722b78:
    // 0x722b78: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x722B78u;
    {
        const bool branch_taken_0x722b78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x722b78) {
            ctx->pc = 0x722B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x722B78u;
            // 0x722b7c: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x722B90u;
            goto label_722b90;
        }
    }
    ctx->pc = 0x722B80u;
    // 0x722b80: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x722B80u;
    SET_GPR_U32(ctx, 31, 0x722B88u);
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x722B80u, 0x722B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722B88u;
label_722b88:
    // 0x722b88: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x722b88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x722b8c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x722b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_722b90:
    // 0x722b90: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x722b90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x722b94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x722b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x722b98: 0x3e00008  jr          $ra
    ctx->pc = 0x722B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x722B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722B98u;
        // 0x722b9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x722B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x722BA0u;
    // 0x722ba0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x722ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x722ba4: 0x0  nop
    ctx->pc = 0x722ba4u;
    // NOP
}
