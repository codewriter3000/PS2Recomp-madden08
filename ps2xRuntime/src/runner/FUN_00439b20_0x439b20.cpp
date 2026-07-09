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

// Function: FUN_00439b20
// Address: 0x439b20 - 0x439b80
void FUN_00439b20_0x439b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00439b20_0x439b20");
#endif

    switch (ctx->pc) {
        case 0x439b4cu: goto label_439b4c;
        case 0x439b6cu: goto label_439b6c;
        default: break;
    }

    ctx->pc = 0x439b20u;

    // 0x439b20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x439b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x439b24: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x439b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x439b28: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x439b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439b2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x439b2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439b30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x439b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x439b34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x439b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439b38: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x439b38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x439b3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439b40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x439b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x439b44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439B44u;
    SET_GPR_U32(ctx, 31, 0x439B4Cu);
    ctx->pc = 0x439B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439B44u;
    // 0x439b48: 0x24a5bd30  addiu       $a1, $a1, -0x42D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439B44u, 0x439B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439B4Cu;
label_439b4c:
    // 0x439b4c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x439B4Cu;
    {
        const bool branch_taken_0x439b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x439b4c) {
            ctx->pc = 0x439B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x439B4Cu;
            // 0x439b50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x439B70u;
            goto label_439b70;
        }
    }
    ctx->pc = 0x439B54u;
    // 0x439b54: 0x3c044147  lui         $a0, 0x4147
    ctx->pc = 0x439b54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16711 << 16));
    // 0x439b58: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x439b58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x439b5c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x439b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439b60: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x439b60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439b64: 0xc10e49a  jal         func_439268
    ctx->pc = 0x439B64u;
    SET_GPR_U32(ctx, 31, 0x439B6Cu);
    ctx->pc = 0x439B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439B64u;
    // 0x439b68: 0x34844344  ori         $a0, $a0, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x439268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439268u, 0x439B64u, 0x439B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439B6Cu;
label_439b6c:
    // 0x439b6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x439b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_439b70:
    // 0x439b70: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x439b70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x439b74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x439b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x439b78: 0x3e00008  jr          $ra
    ctx->pc = 0x439B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x439B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439B78u;
        // 0x439b7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439B80u;
}
