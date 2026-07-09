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

// Function: FUN_00446b08
// Address: 0x446b08 - 0x446b8c
void FUN_00446b08_0x446b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00446b08_0x446b08");
#endif

    switch (ctx->pc) {
        case 0x446b28u: goto label_446b28;
        case 0x446b3cu: goto label_446b3c;
        case 0x446b4cu: goto label_446b4c;
        case 0x446b60u: goto label_446b60;
        case 0x446b70u: goto label_446b70;
        default: break;
    }

    ctx->pc = 0x446b08u;

    // 0x446b08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x446b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x446b0c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x446b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x446b10: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x446b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x446b14: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x446b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x446b18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x446b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x446b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x446b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x446b20: 0xc111a86  jal         func_446A18
    ctx->pc = 0x446B20u;
    SET_GPR_U32(ctx, 31, 0x446B28u);
    ctx->pc = 0x446B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446B20u;
    // 0x446b24: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x446A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x446A18u, 0x446B20u, 0x446B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446B28u;
label_446b28:
    // 0x446b28: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x446b28u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x446b2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x446b2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446b30: 0x2610a228  addiu       $s0, $s0, -0x5DD8
    ctx->pc = 0x446b30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943272));
    // 0x446b34: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x446B34u;
    SET_GPR_U32(ctx, 31, 0x446B3Cu);
    ctx->pc = 0x446B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446B34u;
    // 0x446b38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x446B34u, 0x446B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446B3Cu;
label_446b3c:
    // 0x446b3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x446b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446b40: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x446b40u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x446b44: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x446B44u;
    SET_GPR_U32(ctx, 31, 0x446B4Cu);
    ctx->pc = 0x446B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446B44u;
    // 0x446b48: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x446B44u, 0x446B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446B4Cu;
label_446b4c:
    // 0x446b4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x446b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446b50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x446b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446b54: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x446b54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446b58: 0xc1f5f64  jal         func_7D7D90
    ctx->pc = 0x446B58u;
    SET_GPR_U32(ctx, 31, 0x446B60u);
    ctx->pc = 0x446B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446B58u;
    // 0x446b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x446B58u, 0x446B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446B60u;
label_446b60:
    // 0x446b60: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x446B60u;
    {
        const bool branch_taken_0x446b60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x446b60) {
            ctx->pc = 0x446B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x446B60u;
            // 0x446b64: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x446B74u;
            goto label_446b74;
        }
    }
    ctx->pc = 0x446B68u;
    // 0x446b68: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x446B68u;
    SET_GPR_U32(ctx, 31, 0x446B70u);
    ctx->pc = 0x446B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446B68u;
    // 0x446b6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x446B68u, 0x446B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446B70u;
label_446b70:
    // 0x446b70: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x446b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_446b74:
    // 0x446b74: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x446b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x446b78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x446b78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x446b7c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x446b7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x446b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x446b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x446b84: 0x3e00008  jr          $ra
    ctx->pc = 0x446B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x446B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446B84u;
        // 0x446b88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x446B8Cu;
}
