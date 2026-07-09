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

// Function: sub_00282F30
// Address: 0x282f30 - 0x282f98
void sub_00282F30_0x282f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282F30_0x282f30");
#endif

    switch (ctx->pc) {
        case 0x282f80u: goto label_282f80;
        default: break;
    }

    ctx->pc = 0x282f30u;

    // 0x282f30: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x282f30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x282f34: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x282f34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x282f38: 0x8c6256f8  lw          $v0, 0x56F8($v1)
    ctx->pc = 0x282f38u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8856F8u));
    // 0x282f3c: 0x246456f8  addiu       $a0, $v1, 0x56F8
    ctx->pc = 0x282f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 22264));
    // 0x282f40: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x282F40u;
    {
        const bool branch_taken_0x282f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x282F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282F40u;
        // 0x282f44: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282f40) {
            ctx->pc = 0x282F88u;
            goto label_282f88;
        }
    }
    ctx->pc = 0x282F48u;
    // 0x282f48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x282f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x282f4c: 0xac6056f8  sw          $zero, 0x56F8($v1)
    ctx->pc = 0x282f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 22264), GPR_U32(ctx, 0));
    // 0x282f50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x282f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x282f54: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x282f54u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x282f58: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x282f58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x282f5c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x282f5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282f60: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x282f60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x282f64: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x282f64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x282f68: 0x24a53c58  addiu       $a1, $a1, 0x3C58
    ctx->pc = 0x282f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15448));
    // 0x282f6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x282f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282f70: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x282f70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x282f74: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x282f74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x282f78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x282F78u;
    SET_GPR_U32(ctx, 31, 0x282F80u);
    ctx->pc = 0x282F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282F78u;
    // 0x282f7c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x282F78u, 0x282F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282F80u;
label_282f80:
    // 0x282f80: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x282f80u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282f84: 0xa783f544  sh          $v1, -0xABC($gp)
    ctx->pc = 0x282f84u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964548), (uint16_t)GPR_U32(ctx, 3));
label_282f88:
    // 0x282f88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x282f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x282F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282F8Cu;
        // 0x282f90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282F94u;
    // 0x282f94: 0x0  nop
    ctx->pc = 0x282f94u;
    // NOP
}
