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

// Function: FUN_00680d28
// Address: 0x680d28 - 0x680dd0
void FUN_00680d28_0x680d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00680d28_0x680d28");
#endif

    switch (ctx->pc) {
        case 0x680d54u: goto label_680d54;
        case 0x680d60u: goto label_680d60;
        case 0x680d78u: goto label_680d78;
        case 0x680dbcu: goto label_680dbc;
        default: break;
    }

    ctx->pc = 0x680d28u;

    // 0x680d28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x680d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x680d2c: 0x3c086b6d  lui         $t0, 0x6B6D
    ctx->pc = 0x680d2cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)27501 << 16));
    // 0x680d30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x680d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x680d34: 0x35087472  ori         $t0, $t0, 0x7472
    ctx->pc = 0x680d34u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29810);
    // 0x680d38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x680d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x680d3c: 0x2785a63c  addiu       $a1, $gp, -0x59C4
    ctx->pc = 0x680d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944316));
    // 0x680d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x680d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x680d44: 0x24060068  addiu       $a2, $zero, 0x68
    ctx->pc = 0x680d44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x680d48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x680d48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680d4c: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x680D4Cu;
    SET_GPR_U32(ctx, 31, 0x680D54u);
    ctx->pc = 0x680D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680D4Cu;
    // 0x680d50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x680D4Cu, 0x680D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680D54u;
label_680d54:
    // 0x680d54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x680d54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680d58: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x680D58u;
    SET_GPR_U32(ctx, 31, 0x680D60u);
    ctx->pc = 0x680D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680D58u;
    // 0x680d5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x680D58u, 0x680D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680D60u;
label_680d60:
    // 0x680d60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x680d60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680d64: 0x24050068  addiu       $a1, $zero, 0x68
    ctx->pc = 0x680d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x680d68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x680d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680d6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x680d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680d70: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x680D70u;
    SET_GPR_U32(ctx, 31, 0x680D78u);
    ctx->pc = 0x680D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680D70u;
    // 0x680d74: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x680D70u, 0x680D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680D78u;
label_680d78:
    // 0x680d78: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x680d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x680d7c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x680d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x680d80: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x680d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x680d84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x680d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680d88: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x680d88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x680d8c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x680d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x680d90: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x680d90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x680d94: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x680d94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x680d98: 0xa2000044  sb          $zero, 0x44($s0)
    ctx->pc = 0x680d98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 68), (uint8_t)GPR_U32(ctx, 0));
    // 0x680d9c: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x680d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x680da0: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x680da0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x680da4: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x680da4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x680da8: 0xa2000054  sb          $zero, 0x54($s0)
    ctx->pc = 0x680da8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 84), (uint8_t)GPR_U32(ctx, 0));
    // 0x680dac: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x680dacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x680db0: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x680db0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x680db4: 0xc206862  jal         func_81A188
    ctx->pc = 0x680DB4u;
    SET_GPR_U32(ctx, 31, 0x680DBCu);
    ctx->pc = 0x680DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680DB4u;
    // 0x680db8: 0xa2030047  sb          $v1, 0x47($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x680DB4u, 0x680DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680DBCu;
label_680dbc:
    // 0x680dbc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x680dbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x680dc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x680dc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x680dc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x680dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x680dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x680DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x680DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680DC8u;
        // 0x680dcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680DD0u;
}
