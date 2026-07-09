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

// Function: sub_007EEB30
// Address: 0x7eeb30 - 0x7eeb78
void sub_007EEB30_0x7eeb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EEB30_0x7eeb30");
#endif

    switch (ctx->pc) {
        case 0x7eeb30u: goto label_7eeb30;
        case 0x7eeb34u: goto label_7eeb34;
        case 0x7eeb38u: goto label_7eeb38;
        case 0x7eeb3cu: goto label_7eeb3c;
        case 0x7eeb40u: goto label_7eeb40;
        case 0x7eeb44u: goto label_7eeb44;
        case 0x7eeb48u: goto label_7eeb48;
        case 0x7eeb4cu: goto label_7eeb4c;
        case 0x7eeb50u: goto label_7eeb50;
        case 0x7eeb54u: goto label_7eeb54;
        case 0x7eeb58u: goto label_7eeb58;
        case 0x7eeb5cu: goto label_7eeb5c;
        case 0x7eeb60u: goto label_7eeb60;
        case 0x7eeb64u: goto label_7eeb64;
        case 0x7eeb68u: goto label_7eeb68;
        case 0x7eeb6cu: goto label_7eeb6c;
        case 0x7eeb70u: goto label_7eeb70;
        case 0x7eeb74u: goto label_7eeb74;
        default: break;
    }

    ctx->pc = 0x7eeb30u;

label_7eeb30:
    // 0x7eeb30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7eeb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7eeb34:
    // 0x7eeb34: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x7eeb34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_7eeb38:
    // 0x7eeb38: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7eeb38u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
label_7eeb3c:
    // 0x7eeb3c: 0x8f821fbc  lw          $v0, 0x1FBC($gp)
    ctx->pc = 0x7eeb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8124)));
label_7eeb40:
    // 0x7eeb40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eeb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7eeb44:
    // 0x7eeb44: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7eeb44u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
label_7eeb48:
    // 0x7eeb48: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7eeb48u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
label_7eeb4c:
    // 0x7eeb4c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7eeb50:
    if (ctx->pc == 0x7EEB50u) {
        ctx->pc = 0x7EEB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEB4Cu;
        // 0x7eeb50: 0x30e700ff  andi        $a3, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEB54u;
        goto label_7eeb54;
    }
    ctx->pc = 0x7EEB4Cu;
    {
        const bool branch_taken_0x7eeb4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EEB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEB4Cu;
        // 0x7eeb50: 0x30e700ff  andi        $a3, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eeb4c) {
            ctx->pc = 0x7EEB68u;
            goto label_7eeb68;
        }
    }
    ctx->pc = 0x7EEB54u;
label_7eeb54:
    // 0x7eeb54: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_7eeb58:
    if (ctx->pc == 0x7EEB58u) {
        ctx->pc = 0x7EEB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEB54u;
        // 0x7eeb58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEB5Cu;
        goto label_7eeb5c;
    }
    ctx->pc = 0x7EEB54u;
    {
        const bool branch_taken_0x7eeb54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EEB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEB54u;
        // 0x7eeb58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eeb54) {
            ctx->pc = 0x7EEB6Cu;
            goto label_7eeb6c;
        }
    }
    ctx->pc = 0x7EEB5Cu;
label_7eeb5c:
    // 0x7eeb5c: 0x3c080090  lui         $t0, 0x90
    ctx->pc = 0x7eeb5cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
label_7eeb60:
    // 0x7eeb60: 0x40f809  jalr        $v0
label_7eeb64:
    if (ctx->pc == 0x7EEB64u) {
        ctx->pc = 0x7EEB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEB60u;
        // 0x7eeb64: 0x25081758  addiu       $t0, $t0, 0x1758 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEB68u;
        goto label_7eeb68;
    }
    ctx->pc = 0x7EEB60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7EEB68u);
        ctx->pc = 0x7EEB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEB60u;
        // 0x7eeb64: 0x25081758  addiu       $t0, $t0, 0x1758 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5976));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EEB60u, 0x7EEB68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7EEB68u;
label_7eeb68:
    // 0x7eeb68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eeb68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7eeb6c:
    // 0x7eeb6c: 0x3e00008  jr          $ra
label_7eeb70:
    if (ctx->pc == 0x7EEB70u) {
        ctx->pc = 0x7EEB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEB6Cu;
        // 0x7eeb70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EEB74u;
        goto label_7eeb74;
    }
    ctx->pc = 0x7EEB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EEB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEB6Cu;
        // 0x7eeb70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EEB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EEB74u;
label_7eeb74:
    // 0x7eeb74: 0x0  nop
    ctx->pc = 0x7eeb74u;
    // NOP
}
