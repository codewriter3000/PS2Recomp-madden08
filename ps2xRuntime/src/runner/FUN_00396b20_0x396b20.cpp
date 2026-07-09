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

// Function: FUN_00396b20
// Address: 0x396b20 - 0x396b98
void FUN_00396b20_0x396b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396b20_0x396b20");
#endif

    switch (ctx->pc) {
        case 0x396b54u: goto label_396b54;
        case 0x396b60u: goto label_396b60;
        case 0x396b6cu: goto label_396b6c;
        case 0x396b80u: goto label_396b80;
        default: break;
    }

    ctx->pc = 0x396b20u;

    // 0x396b20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x396b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x396b24: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x396b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x396b28: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x396b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x396b2c: 0x2442ee98  addiu       $v0, $v0, -0x1168
    ctx->pc = 0x396b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962840));
    // 0x396b30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x396b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x396b34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x396b34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396b38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x396b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x396b3c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x396b3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x396b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x396b44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x396b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396b48: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x396b48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x396b4c: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x396B4Cu;
    SET_GPR_U32(ctx, 31, 0x396B54u);
    ctx->pc = 0x396B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396B4Cu;
    // 0x396b50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x396B4Cu, 0x396B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396B54u;
label_396b54:
    // 0x396b54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x396b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396b58: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x396B58u;
    SET_GPR_U32(ctx, 31, 0x396B60u);
    ctx->pc = 0x396B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396B58u;
    // 0x396b5c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x396B58u, 0x396B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396B60u;
label_396b60:
    // 0x396b60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x396b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396b64: 0xc115cda  jal         func_457368
    ctx->pc = 0x396B64u;
    SET_GPR_U32(ctx, 31, 0x396B6Cu);
    ctx->pc = 0x396B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396B64u;
    // 0x396b68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x396B64u, 0x396B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396B6Cu;
label_396b6c:
    // 0x396b6c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x396b6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x396b70: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x396B70u;
    {
        const bool branch_taken_0x396b70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x396B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396B70u;
        // 0x396b74: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396b70) {
            ctx->pc = 0x396B84u;
            goto label_396b84;
        }
    }
    ctx->pc = 0x396B78u;
    // 0x396b78: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x396B78u;
    SET_GPR_U32(ctx, 31, 0x396B80u);
    ctx->pc = 0x396B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396B78u;
    // 0x396b7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x396B78u, 0x396B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396B80u;
label_396b80:
    // 0x396b80: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x396b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_396b84:
    // 0x396b84: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x396b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x396b88: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x396b88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x396b8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x396b90: 0x3e00008  jr          $ra
    ctx->pc = 0x396B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396B90u;
        // 0x396b94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396B98u;
}
