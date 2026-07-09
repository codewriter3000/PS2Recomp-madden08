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

// Function: FUN_0055db18
// Address: 0x55db18 - 0x55dba8
void FUN_0055db18_0x55db18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055db18_0x55db18");
#endif

    switch (ctx->pc) {
        case 0x55db44u: goto label_55db44;
        case 0x55db50u: goto label_55db50;
        case 0x55db88u: goto label_55db88;
        case 0x55db94u: goto label_55db94;
        default: break;
    }

    ctx->pc = 0x55db18u;

    // 0x55db18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x55db18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x55db1c: 0x3c087063  lui         $t0, 0x7063
    ctx->pc = 0x55db1cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28771 << 16));
    // 0x55db20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x55db20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x55db24: 0x27858ffc  addiu       $a1, $gp, -0x7004
    ctx->pc = 0x55db24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938620));
    // 0x55db28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x55db28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x55db2c: 0x2406005c  addiu       $a2, $zero, 0x5C
    ctx->pc = 0x55db2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x55db30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55db30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55db34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x55db34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55db38: 0x3508616c  ori         $t0, $t0, 0x616C
    ctx->pc = 0x55db38u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)24940);
    // 0x55db3c: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x55DB3Cu;
    SET_GPR_U32(ctx, 31, 0x55DB44u);
    ctx->pc = 0x55DB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DB3Cu;
    // 0x55db40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x55DB3Cu, 0x55DB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DB44u;
label_55db44:
    // 0x55db44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55db44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55db48: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x55DB48u;
    SET_GPR_U32(ctx, 31, 0x55DB50u);
    ctx->pc = 0x55DB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DB48u;
    // 0x55db4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x55DB48u, 0x55DB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DB50u;
label_55db50:
    // 0x55db50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x55db50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55db54: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x55db54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x55db58: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x55db58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x55db5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x55db5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x55db60: 0xa2200020  sb          $zero, 0x20($s1)
    ctx->pc = 0x55db60u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x55db64: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x55db64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x55db68: 0x26240057  addiu       $a0, $s1, 0x57
    ctx->pc = 0x55db68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 87));
    // 0x55db6c: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x55db6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    // 0x55db70: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x55db70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
    // 0x55db74: 0xa2200053  sb          $zero, 0x53($s1)
    ctx->pc = 0x55db74u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 83), (uint8_t)GPR_U32(ctx, 0));
    // 0x55db78: 0xa2200058  sb          $zero, 0x58($s1)
    ctx->pc = 0x55db78u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x55db7c: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x55db7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    // 0x55db80: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x55DB80u;
    SET_GPR_U32(ctx, 31, 0x55DB88u);
    ctx->pc = 0x55DB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DB80u;
    // 0x55db84: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x55DB80u, 0x55DB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DB88u;
label_55db88:
    // 0x55db88: 0xa2200052  sb          $zero, 0x52($s1)
    ctx->pc = 0x55db88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 82), (uint8_t)GPR_U32(ctx, 0));
    // 0x55db8c: 0xc206862  jal         func_81A188
    ctx->pc = 0x55DB8Cu;
    SET_GPR_U32(ctx, 31, 0x55DB94u);
    ctx->pc = 0x55DB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DB8Cu;
    // 0x55db90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x55DB8Cu, 0x55DB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DB94u;
label_55db94:
    // 0x55db94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x55db94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55db98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55db98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55db9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55db9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55dba0: 0x3e00008  jr          $ra
    ctx->pc = 0x55DBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55DBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DBA0u;
        // 0x55dba4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55DBA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55DBA8u;
}
