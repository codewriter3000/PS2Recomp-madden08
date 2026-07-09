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

// Function: sub_00692B18
// Address: 0x692b18 - 0x692b60
void sub_00692B18_0x692b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00692B18_0x692b18");
#endif

    switch (ctx->pc) {
        case 0x692b4cu: goto label_692b4c;
        default: break;
    }

    ctx->pc = 0x692b18u;

    // 0x692b18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x692b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x692b1c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x692b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x692b20: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x692b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x692b24: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x692B24u;
    {
        const bool branch_taken_0x692b24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x692B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692B24u;
        // 0x692b28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692b24) {
            ctx->pc = 0x692B34u;
            goto label_692b34;
        }
    }
    ctx->pc = 0x692B2Cu;
    // 0x692b2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x692B2Cu;
    {
        const bool branch_taken_0x692b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692B2Cu;
        // 0x692b30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692b2c) {
            ctx->pc = 0x692B50u;
            goto label_692b50;
        }
    }
    ctx->pc = 0x692B34u;
label_692b34:
    // 0x692b34: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x692b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x692b38: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x692b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x692b3c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x692b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x692b40: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x692b40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x692b44: 0xc1a4a68  jal         func_6929A0
    ctx->pc = 0x692B44u;
    SET_GPR_U32(ctx, 31, 0x692B4Cu);
    ctx->pc = 0x692B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692B44u;
    // 0x692b48: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6929A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6929A0u, 0x692B44u, 0x692B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692B4Cu;
label_692b4c:
    // 0x692b4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x692b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_692b50:
    // 0x692b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x692b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x692b54: 0x3e00008  jr          $ra
    ctx->pc = 0x692B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692B54u;
        // 0x692b58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x692B5Cu;
    // 0x692b5c: 0x0  nop
    ctx->pc = 0x692b5cu;
    // NOP
}
