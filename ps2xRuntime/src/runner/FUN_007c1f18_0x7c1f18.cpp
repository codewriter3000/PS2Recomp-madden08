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

// Function: FUN_007c1f18
// Address: 0x7c1f18 - 0x7c1f98
void FUN_007c1f18_0x7c1f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c1f18_0x7c1f18");
#endif

    switch (ctx->pc) {
        case 0x7c1f38u: goto label_7c1f38;
        case 0x7c1f48u: goto label_7c1f48;
        default: break;
    }

    ctx->pc = 0x7c1f18u;

    // 0x7c1f18: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x7c1f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x7c1f1c: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x7c1f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x7c1f20: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x7c1f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x7c1f24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c1f24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1f28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c1f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1f2c: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x7c1f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x7c1f30: 0xc1f0778  jal         func_7C1DE0
    ctx->pc = 0x7C1F30u;
    SET_GPR_U32(ctx, 31, 0x7C1F38u);
    ctx->pc = 0x7C1F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1F30u;
    // 0x7c1f34: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1DE0u, 0x7C1F30u, 0x7C1F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1F38u;
label_7c1f38:
    // 0x7c1f38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7c1f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1f3c: 0x3a4102b  sltu        $v0, $sp, $a0
    ctx->pc = 0x7c1f3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 29) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7c1f40: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7C1F40u;
    {
        const bool branch_taken_0x7c1f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C1F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1F40u;
        // 0x7c1f44: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1f40) {
            ctx->pc = 0x7C1F84u;
            goto label_7c1f84;
        }
    }
    ctx->pc = 0x7C1F48u;
label_7c1f48:
    // 0x7c1f48: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7c1f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7c1f4c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7c1f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x7c1f50: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7c1f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7c1f54: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x7c1f54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x7c1f58: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x7c1f58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7c1f5c: 0xa6220008  sh          $v0, 0x8($s1)
    ctx->pc = 0x7c1f5cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x7c1f60: 0x96030014  lhu         $v1, 0x14($s0)
    ctx->pc = 0x7c1f60u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7c1f64: 0xa623000a  sh          $v1, 0xA($s1)
    ctx->pc = 0x7c1f64u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x7c1f68: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7c1f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7c1f6c: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x7c1f6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x7c1f70: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x7c1f70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x7c1f74: 0x204182b  sltu        $v1, $s0, $a0
    ctx->pc = 0x7c1f74u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7c1f78: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x7C1F78u;
    {
        const bool branch_taken_0x7c1f78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C1F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1F78u;
        // 0x7c1f7c: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1f78) {
            ctx->pc = 0x7C1F48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c1f48;
        }
    }
    ctx->pc = 0x7C1F80u;
    // 0x7c1f80: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7c1f80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7c1f84:
    // 0x7c1f84: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x7c1f84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x7c1f88: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x7c1f88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x7c1f8c: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x7c1f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x7c1f90: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C1F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1F90u;
        // 0x7c1f94: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1F98u;
}
