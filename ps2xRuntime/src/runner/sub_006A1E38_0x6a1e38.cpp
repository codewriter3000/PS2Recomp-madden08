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

// Function: sub_006A1E38
// Address: 0x6a1e38 - 0x6a1e90
void sub_006A1E38_0x6a1e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A1E38_0x6a1e38");
#endif

    switch (ctx->pc) {
        case 0x6a1e68u: goto label_6a1e68;
        case 0x6a1e80u: goto label_6a1e80;
        default: break;
    }

    ctx->pc = 0x6a1e38u;

    // 0x6a1e38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a1e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a1e3c: 0x8382b3a8  lb          $v0, -0x4C58($gp)
    ctx->pc = 0x6a1e3cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947752)));
    // 0x6a1e40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a1e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a1e44: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6A1E44u;
    {
        const bool branch_taken_0x6a1e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1E44u;
        // 0x6a1e48: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1e44) {
            ctx->pc = 0x6A1E70u;
            goto label_6a1e70;
        }
    }
    ctx->pc = 0x6A1E4Cu;
    // 0x6a1e4c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6a1e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6a1e50: 0x8f84b3a4  lw          $a0, -0x4C5C($gp)
    ctx->pc = 0x6a1e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947748)));
    // 0x6a1e54: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a1e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a1e58: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A1E58u;
    {
        const bool branch_taken_0x6a1e58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A1E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1E58u;
        // 0x6a1e5c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1e58) {
            ctx->pc = 0x6A1E74u;
            goto label_6a1e74;
        }
    }
    ctx->pc = 0x6A1E60u;
    // 0x6a1e60: 0xc193e20  jal         func_64F880
    ctx->pc = 0x6A1E60u;
    SET_GPR_U32(ctx, 31, 0x6A1E68u);
    ctx->pc = 0x6A1E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1E60u;
    // 0x6a1e64: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F880u, 0x6A1E60u, 0x6A1E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1E68u;
label_6a1e68:
    // 0x6a1e68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6A1E68u;
    {
        const bool branch_taken_0x6a1e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1E68u;
        // 0x6a1e6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1e68) {
            ctx->pc = 0x6A1E84u;
            goto label_6a1e84;
        }
    }
    ctx->pc = 0x6A1E70u;
label_6a1e70:
    // 0x6a1e70: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a1e70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
label_6a1e74:
    // 0x6a1e74: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6a1e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1e78: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A1E78u;
    SET_GPR_U32(ctx, 31, 0x6A1E80u);
    ctx->pc = 0x6A1E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1E78u;
    // 0x6a1e7c: 0x24a50868  addiu       $a1, $a1, 0x868 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A1E78u, 0x6A1E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1E80u;
label_6a1e80:
    // 0x6a1e80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a1e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6a1e84:
    // 0x6a1e84: 0x3e00008  jr          $ra
    ctx->pc = 0x6A1E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A1E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1E84u;
        // 0x6a1e88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A1E8Cu;
    // 0x6a1e8c: 0x0  nop
    ctx->pc = 0x6a1e8cu;
    // NOP
}
