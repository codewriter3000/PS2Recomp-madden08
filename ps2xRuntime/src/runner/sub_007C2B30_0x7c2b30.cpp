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

// Function: sub_007C2B30
// Address: 0x7c2b30 - 0x7c2b78
void sub_007C2B30_0x7c2b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C2B30_0x7c2b30");
#endif

    switch (ctx->pc) {
        case 0x7c2b30u: goto label_7c2b30;
        case 0x7c2b34u: goto label_7c2b34;
        case 0x7c2b38u: goto label_7c2b38;
        case 0x7c2b3cu: goto label_7c2b3c;
        case 0x7c2b40u: goto label_7c2b40;
        case 0x7c2b44u: goto label_7c2b44;
        case 0x7c2b48u: goto label_7c2b48;
        case 0x7c2b4cu: goto label_7c2b4c;
        case 0x7c2b50u: goto label_7c2b50;
        case 0x7c2b54u: goto label_7c2b54;
        case 0x7c2b58u: goto label_7c2b58;
        case 0x7c2b5cu: goto label_7c2b5c;
        case 0x7c2b60u: goto label_7c2b60;
        case 0x7c2b64u: goto label_7c2b64;
        case 0x7c2b68u: goto label_7c2b68;
        case 0x7c2b6cu: goto label_7c2b6c;
        case 0x7c2b70u: goto label_7c2b70;
        case 0x7c2b74u: goto label_7c2b74;
        default: break;
    }

    ctx->pc = 0x7c2b30u;

label_7c2b30:
    // 0x7c2b30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c2b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7c2b34:
    // 0x7c2b34: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7c2b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7c2b38:
    // 0x7c2b38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c2b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7c2b3c:
    // 0x7c2b3c: 0x2442cb08  addiu       $v0, $v0, -0x34F8
    ctx->pc = 0x7c2b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953736));
label_7c2b40:
    // 0x7c2b40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7c2b40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c2b44:
    // 0x7c2b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c2b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c2b48:
    // 0x7c2b48: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x7c2b48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_7c2b4c:
    // 0x7c2b4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c2b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7c2b50:
    // 0x7c2b50: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7c2b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7c2b54:
    // 0x7c2b54: 0x40f809  jalr        $v0
label_7c2b58:
    if (ctx->pc == 0x7C2B58u) {
        ctx->pc = 0x7C2B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2B54u;
        // 0x7c2b58: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C2B5Cu;
        goto label_7c2b5c;
    }
    ctx->pc = 0x7C2B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C2B5Cu);
        ctx->pc = 0x7C2B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2B54u;
        // 0x7c2b58: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2B54u, 0x7C2B5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C2B5Cu;
label_7c2b5c:
    // 0x7c2b5c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_7c2b60:
    if (ctx->pc == 0x7C2B60u) {
        ctx->pc = 0x7C2B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2B5Cu;
        // 0x7c2b60: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C2B64u;
        goto label_7c2b64;
    }
    ctx->pc = 0x7C2B5Cu;
    {
        const bool branch_taken_0x7c2b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c2b5c) {
            ctx->pc = 0x7C2B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C2B5Cu;
            // 0x7c2b60: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C2B64u;
            goto label_7c2b64;
        }
    }
    ctx->pc = 0x7C2B64u;
label_7c2b64:
    // 0x7c2b64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c2b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7c2b68:
    // 0x7c2b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c2b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c2b6c:
    // 0x7c2b6c: 0x3e00008  jr          $ra
label_7c2b70:
    if (ctx->pc == 0x7C2B70u) {
        ctx->pc = 0x7C2B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2B6Cu;
        // 0x7c2b70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C2B74u;
        goto label_7c2b74;
    }
    ctx->pc = 0x7C2B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C2B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2B6Cu;
        // 0x7c2b70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2B74u;
label_7c2b74:
    // 0x7c2b74: 0x0  nop
    ctx->pc = 0x7c2b74u;
    // NOP
}
