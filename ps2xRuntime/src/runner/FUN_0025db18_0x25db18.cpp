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

// Function: FUN_0025db18
// Address: 0x25db18 - 0x25dba0
void FUN_0025db18_0x25db18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025db18_0x25db18");
#endif

    switch (ctx->pc) {
        case 0x25db48u: goto label_25db48;
        case 0x25db6cu: goto label_25db6c;
        case 0x25db80u: goto label_25db80;
        case 0x25db88u: goto label_25db88;
        default: break;
    }

    ctx->pc = 0x25db18u;

    // 0x25db18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25db18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25db1c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x25db1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x25db20: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x25db20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x25db24: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x25db24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25db28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x25db28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x25db2c: 0x24428150  addiu       $v0, $v0, -0x7EB0
    ctx->pc = 0x25db2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934864));
    // 0x25db30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25db30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25db34: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x25db34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25db38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25db38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25db3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25db3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25db40: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x25DB40u;
    SET_GPR_U32(ctx, 31, 0x25DB48u);
    ctx->pc = 0x25DB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DB40u;
    // 0x25db44: 0x8c920000  lw          $s2, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x25DB40u, 0x25DB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DB48u;
label_25db48:
    // 0x25db48: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x25db48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x25db4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25db4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25db50: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x25db50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x25db54: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x25db54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x25db58: 0x223300b  movn        $a2, $s1, $v1
    ctx->pc = 0x25db58u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 17));
    // 0x25db5c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25db5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25db60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25db60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25db64: 0xc1a1014  jal         func_684050
    ctx->pc = 0x25DB64u;
    SET_GPR_U32(ctx, 31, 0x25DB6Cu);
    ctx->pc = 0x25DB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DB64u;
    // 0x25db68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684050u, 0x25DB64u, 0x25DB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DB6Cu;
label_25db6c:
    // 0x25db6c: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x25db6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x25db70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25db70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25db74: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x25db74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x25db78: 0xc18e27c  jal         func_6389F0
    ctx->pc = 0x25DB78u;
    SET_GPR_U32(ctx, 31, 0x25DB80u);
    ctx->pc = 0x25DB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DB78u;
    // 0x25db7c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6389F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6389F0u, 0x25DB78u, 0x25DB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DB80u;
label_25db80:
    // 0x25db80: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x25DB80u;
    SET_GPR_U32(ctx, 31, 0x25DB88u);
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x25DB80u, 0x25DB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DB88u;
label_25db88:
    // 0x25db88: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x25db88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25db8c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x25db8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25db90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25db90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25db94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25db94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25db98: 0x3e00008  jr          $ra
    ctx->pc = 0x25DB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB98u;
        // 0x25db9c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DBA0u;
}
