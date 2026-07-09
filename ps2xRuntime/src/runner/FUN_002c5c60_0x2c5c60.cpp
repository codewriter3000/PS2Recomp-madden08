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

// Function: FUN_002c5c60
// Address: 0x2c5c60 - 0x2c5d18
void FUN_002c5c60_0x2c5c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c5c60_0x2c5c60");
#endif

    switch (ctx->pc) {
        case 0x2c5c84u: goto label_2c5c84;
        case 0x2c5c8cu: goto label_2c5c8c;
        case 0x2c5c98u: goto label_2c5c98;
        case 0x2c5ca4u: goto label_2c5ca4;
        case 0x2c5cacu: goto label_2c5cac;
        case 0x2c5cbcu: goto label_2c5cbc;
        case 0x2c5cc4u: goto label_2c5cc4;
        case 0x2c5cccu: goto label_2c5ccc;
        case 0x2c5cd4u: goto label_2c5cd4;
        case 0x2c5cdcu: goto label_2c5cdc;
        case 0x2c5ce4u: goto label_2c5ce4;
        case 0x2c5cecu: goto label_2c5cec;
        case 0x2c5cf4u: goto label_2c5cf4;
        case 0x2c5d00u: goto label_2c5d00;
        default: break;
    }

    ctx->pc = 0x2c5c60u;

    // 0x2c5c60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c5c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c5c64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c5c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c5c68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c5c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c5c6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2c5c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5c70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2c5c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2c5c74: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2c5c74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c5c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c5c7c: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x2C5C7Cu;
    SET_GPR_U32(ctx, 31, 0x2C5C84u);
    ctx->pc = 0x2C5C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5C7Cu;
    // 0x2c5c80: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x2C5C7Cu, 0x2C5C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5C84u;
label_2c5c84:
    // 0x2c5c84: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x2C5C84u;
    SET_GPR_U32(ctx, 31, 0x2C5C8Cu);
    ctx->pc = 0x2C5C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5C84u;
    // 0x2c5c88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x2C5C84u, 0x2C5C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5C8Cu;
label_2c5c8c:
    // 0x2c5c8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c5c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5c90: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x2C5C90u;
    SET_GPR_U32(ctx, 31, 0x2C5C98u);
    ctx->pc = 0x2C5C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5C90u;
    // 0x2c5c94: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x2C5C90u, 0x2C5C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5C98u;
label_2c5c98:
    // 0x2c5c98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c5c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5c9c: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x2C5C9Cu;
    SET_GPR_U32(ctx, 31, 0x2C5CA4u);
    ctx->pc = 0x2C5CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5C9Cu;
    // 0x2c5ca0: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x2C5C9Cu, 0x2C5CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5CA4u;
label_2c5ca4:
    // 0x2c5ca4: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x2C5CA4u;
    SET_GPR_U32(ctx, 31, 0x2C5CACu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x2C5CA4u, 0x2C5CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5CACu;
label_2c5cac:
    // 0x2c5cac: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x2c5cacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x2c5cb0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2c5cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2c5cb4: 0xc1f1372  jal         func_7C4DC8
    ctx->pc = 0x2C5CB4u;
    SET_GPR_U32(ctx, 31, 0x2C5CBCu);
    ctx->pc = 0x2C5CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5CB4u;
    // 0x2c5cb8: 0x24a534b0  addiu       $a1, $a1, 0x34B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DC8u, 0x2C5CB4u, 0x2C5CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5CBCu;
label_2c5cbc:
    // 0x2c5cbc: 0xc1f138a  jal         func_7C4E28
    ctx->pc = 0x2C5CBCu;
    SET_GPR_U32(ctx, 31, 0x2C5CC4u);
    ctx->pc = 0x2C5CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5CBCu;
    // 0x2c5cc0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x2C5CBCu, 0x2C5CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5CC4u;
label_2c5cc4:
    // 0x2c5cc4: 0xc1f1100  jal         func_7C4400
    ctx->pc = 0x2C5CC4u;
    SET_GPR_U32(ctx, 31, 0x2C5CCCu);
    ctx->pc = 0x2C5CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5CC4u;
    // 0x2c5cc8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4400u, 0x2C5CC4u, 0x2C5CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5CCCu;
label_2c5ccc:
    // 0x2c5ccc: 0xc1f1392  jal         func_7C4E48
    ctx->pc = 0x2C5CCCu;
    SET_GPR_U32(ctx, 31, 0x2C5CD4u);
    ctx->pc = 0x2C5CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5CCCu;
    // 0x2c5cd0: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E48u, 0x2C5CCCu, 0x2C5CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5CD4u;
label_2c5cd4:
    // 0x2c5cd4: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x2C5CD4u;
    SET_GPR_U32(ctx, 31, 0x2C5CDCu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x2C5CD4u, 0x2C5CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5CDCu;
label_2c5cdc:
    // 0x2c5cdc: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x2C5CDCu;
    SET_GPR_U32(ctx, 31, 0x2C5CE4u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x2C5CDCu, 0x2C5CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5CE4u;
label_2c5ce4:
    // 0x2c5ce4: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x2C5CE4u;
    SET_GPR_U32(ctx, 31, 0x2C5CECu);
    ctx->pc = 0x2C5CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5CE4u;
    // 0x2c5ce8: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x2C5CE4u, 0x2C5CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5CECu;
label_2c5cec:
    // 0x2c5cec: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x2C5CECu;
    SET_GPR_U32(ctx, 31, 0x2C5CF4u);
    ctx->pc = 0x2C5CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5CECu;
    // 0x2c5cf0: 0x3c04ffc0  lui         $a0, 0xFFC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65472 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x2C5CECu, 0x2C5CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5CF4u;
label_2c5cf4:
    // 0x2c5cf4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x2c5cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2c5cf8: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x2C5CF8u;
    SET_GPR_U32(ctx, 31, 0x2C5D00u);
    ctx->pc = 0x2C5CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5CF8u;
    // 0x2c5cfc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x2C5CF8u, 0x2C5D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5D00u;
label_2c5d00:
    // 0x2c5d00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c5d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c5d04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c5d04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c5d08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2c5d08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c5d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c5d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c5d10: 0x3e00008  jr          $ra
    ctx->pc = 0x2C5D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C5D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5D10u;
        // 0x2c5d14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5D18u;
}
