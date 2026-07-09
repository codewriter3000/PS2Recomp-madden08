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

// Function: FUN_005c35b8
// Address: 0x5c35b8 - 0x5c3688
void FUN_005c35b8_0x5c35b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c35b8_0x5c35b8");
#endif

    switch (ctx->pc) {
        case 0x5c35f0u: goto label_5c35f0;
        case 0x5c3600u: goto label_5c3600;
        case 0x5c3608u: goto label_5c3608;
        case 0x5c3620u: goto label_5c3620;
        case 0x5c3644u: goto label_5c3644;
        default: break;
    }

    ctx->pc = 0x5c35b8u;

    // 0x5c35b8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5c35b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5c35bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c35bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c35c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5c35c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5c35c4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5c35c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5c35c8: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x5c35c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c35cc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5c35ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5c35d0: 0x24150052  addiu       $s5, $zero, 0x52
    ctx->pc = 0x5c35d0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x5c35d4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5c35d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5c35d8: 0x24160009  addiu       $s6, $zero, 0x9
    ctx->pc = 0x5c35d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5c35dc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5c35dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5c35e0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5c35e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5c35e4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5c35e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5c35e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c35e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c35ec: 0x24930001  addiu       $s3, $a0, 0x1
    ctx->pc = 0x5c35ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_5c35f0:
    // 0x5c35f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c35f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c35f4: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x5c35f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5c35f8: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x5c35f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x5c35fc: 0x0  nop
    ctx->pc = 0x5c35fcu;
    // NOP
label_5c3600:
    // 0x5c3600: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C3600u;
    SET_GPR_U32(ctx, 31, 0x5C3608u);
    ctx->pc = 0x5C3604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3600u;
    // 0x5c3604: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C3600u, 0x5C3608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3608u;
label_5c3608:
    // 0x5c3608: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5c3608u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5c360c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c360cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3610: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5c3610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c3614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3618: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C3618u;
    SET_GPR_U32(ctx, 31, 0x5C3620u);
    ctx->pc = 0x5C361Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3618u;
    // 0x5c361c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C3618u, 0x5C3620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3620u;
label_5c3620:
    // 0x5c3620: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5c3620u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3624: 0xa3b60000  sb          $s6, 0x0($sp)
    ctx->pc = 0x5c3624u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 22));
    // 0x5c3628: 0xa3b50001  sb          $s5, 0x1($sp)
    ctx->pc = 0x5c3628u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 21));
    // 0x5c362c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c362cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3630: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5c3630u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c3634: 0x26050bfc  addiu       $a1, $s0, 0xBFC
    ctx->pc = 0x5c3634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3068));
    // 0x5c3638: 0xa3b40003  sb          $s4, 0x3($sp)
    ctx->pc = 0x5c3638u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 20));
    // 0x5c363c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5C363Cu;
    SET_GPR_U32(ctx, 31, 0x5C3644u);
    ctx->pc = 0x5C3640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C363Cu;
    // 0x5c3640: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5C363Cu, 0x5C3644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3644u;
label_5c3644:
    // 0x5c3644: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x5c3644u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c3648: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x5C3648u;
    {
        const bool branch_taken_0x5c3648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3648u;
        // 0x5c364c: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3648) {
            ctx->pc = 0x5C3600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c3600;
        }
    }
    ctx->pc = 0x5C3650u;
    // 0x5c3650: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c3650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3654: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x5c3654u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c3658: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x5C3658u;
    {
        const bool branch_taken_0x5c3658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3658u;
        // 0x5c365c: 0x24930001  addiu       $s3, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3658) {
            ctx->pc = 0x5C35F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c35f0;
        }
    }
    ctx->pc = 0x5C3660u;
    // 0x5c3660: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5c3660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c3664: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5c3664u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c3668: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5c3668u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c366c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5c366cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c3670: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5c3670u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c3674: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5c3674u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c3678: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5c3678u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c367c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c367cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c3680: 0x3e00008  jr          $ra
    ctx->pc = 0x5C3680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C3684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3680u;
        // 0x5c3684: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C3688u;
}
