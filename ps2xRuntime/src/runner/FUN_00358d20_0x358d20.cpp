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

// Function: FUN_00358d20
// Address: 0x358d20 - 0x358dc8
void FUN_00358d20_0x358d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00358d20_0x358d20");
#endif

    switch (ctx->pc) {
        case 0x358d54u: goto label_358d54;
        case 0x358d6cu: goto label_358d6c;
        case 0x358d74u: goto label_358d74;
        case 0x358d7cu: goto label_358d7c;
        case 0x358d90u: goto label_358d90;
        case 0x358da0u: goto label_358da0;
        case 0x358dacu: goto label_358dac;
        case 0x358db4u: goto label_358db4;
        default: break;
    }

    ctx->pc = 0x358d20u;

    // 0x358d20: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x358d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x358d24: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x358d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x358d28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358d2c: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x358d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x358d30: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x358d30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358d34: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x358d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358d38: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x358d38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x358d3c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x358d3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358d40: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x358d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x358d44: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x358d44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x358d48: 0x24c6fe18  addiu       $a2, $a2, -0x1E8
    ctx->pc = 0x358d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966808));
    // 0x358d4c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x358D4Cu;
    SET_GPR_U32(ctx, 31, 0x358D54u);
    ctx->pc = 0x358D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358D4Cu;
    // 0x358d50: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x358D4Cu, 0x358D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358D54u;
label_358d54:
    // 0x358d54: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x358d54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x358d58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358d5c: 0x10382b  sltu        $a3, $zero, $s0
    ctx->pc = 0x358d5cu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x358d60: 0x24c6fe80  addiu       $a2, $a2, -0x180
    ctx->pc = 0x358d60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966912));
    // 0x358d64: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x358D64u;
    SET_GPR_U32(ctx, 31, 0x358D6Cu);
    ctx->pc = 0x358D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358D64u;
    // 0x358d68: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x358D64u, 0x358D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358D6Cu;
label_358d6c:
    // 0x358d6c: 0xc117a02  jal         func_45E808
    ctx->pc = 0x358D6Cu;
    SET_GPR_U32(ctx, 31, 0x358D74u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x358D6Cu, 0x358D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358D74u;
label_358d74:
    // 0x358d74: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x358D74u;
    SET_GPR_U32(ctx, 31, 0x358D7Cu);
    ctx->pc = 0x358D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358D74u;
    // 0x358d78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358D74u, 0x358D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358D7Cu;
label_358d7c:
    // 0x358d7c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x358d7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358d80: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x358d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x358d84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x358d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358d88: 0xc115ce6  jal         func_457398
    ctx->pc = 0x358D88u;
    SET_GPR_U32(ctx, 31, 0x358D90u);
    ctx->pc = 0x358D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358D88u;
    // 0x358d8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x358D88u, 0x358D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358D90u;
label_358d90:
    // 0x358d90: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x358d90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358d94: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x358d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358d98: 0xc0d5530  jal         func_3554C0
    ctx->pc = 0x358D98u;
    SET_GPR_U32(ctx, 31, 0x358DA0u);
    ctx->pc = 0x358D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358D98u;
    // 0x358d9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3554C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3554C0u, 0x358D98u, 0x358DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358DA0u;
label_358da0:
    // 0x358da0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x358da4: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x358DA4u;
    SET_GPR_U32(ctx, 31, 0x358DACu);
    ctx->pc = 0x358DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358DA4u;
    // 0x358da8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x358DA4u, 0x358DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358DACu;
label_358dac:
    // 0x358dac: 0xc1197a2  jal         func_465E88
    ctx->pc = 0x358DACu;
    SET_GPR_U32(ctx, 31, 0x358DB4u);
    ctx->pc = 0x358DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358DACu;
    // 0x358db0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x358DACu, 0x358DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358DB4u;
label_358db4:
    // 0x358db4: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x358db4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x358db8: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x358db8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x358dbc: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x358dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x358dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x358DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358DC0u;
        // 0x358dc4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358DC8u;
}
