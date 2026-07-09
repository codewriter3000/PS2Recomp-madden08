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

// Function: sub_0022C978
// Address: 0x22c978 - 0x22c9e8
void sub_0022C978_0x22c978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C978_0x22c978");
#endif

    switch (ctx->pc) {
        case 0x22c98cu: goto label_22c98c;
        case 0x22c9d0u: goto label_22c9d0;
        default: break;
    }

    ctx->pc = 0x22c978u;

    // 0x22c978: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22c978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22c97c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22c97cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22c980: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x22c980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22c984: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x22C984u;
    SET_GPR_U32(ctx, 31, 0x22C98Cu);
    ctx->pc = 0x22C988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C984u;
    // 0x22c988: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x22C984u, 0x22C98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C98Cu;
label_22c98c:
    // 0x22c98c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x22c98cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x22c990: 0x8c624728  lw          $v0, 0x4728($v1)
    ctx->pc = 0x22c990u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884728u));
    // 0x22c994: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x22C994u;
    {
        const bool branch_taken_0x22c994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C994u;
        // 0x22c998: 0x24684728  addiu       $t0, $v1, 0x4728 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 18216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c994) {
            ctx->pc = 0x22C9D8u;
            goto label_22c9d8;
        }
    }
    ctx->pc = 0x22C99Cu;
    // 0x22c99c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x22c99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22c9a0: 0xac604728  sw          $zero, 0x4728($v1)
    ctx->pc = 0x22c9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 18216), GPR_U32(ctx, 0));
    // 0x22c9a4: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x22c9a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c9a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22c9a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22c9ac: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x22c9acu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x22c9b0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22c9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22c9b4: 0xa5000004  sh          $zero, 0x4($t0)
    ctx->pc = 0x22c9b4u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x22c9b8: 0x24a57678  addiu       $a1, $a1, 0x7678
    ctx->pc = 0x22c9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30328));
    // 0x22c9bc: 0xad00000c  sw          $zero, 0xC($t0)
    ctx->pc = 0x22c9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 0));
    // 0x22c9c0: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x22c9c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c9c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x22c9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c9c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22C9C8u;
    SET_GPR_U32(ctx, 31, 0x22C9D0u);
    ctx->pc = 0x22C9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C9C8u;
    // 0x22c9cc: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22C9C8u, 0x22C9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C9D0u;
label_22c9d0:
    // 0x22c9d0: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x22c9d0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c9d4: 0xa783db2c  sh          $v1, -0x24D4($gp)
    ctx->pc = 0x22c9d4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957868), (uint16_t)GPR_U32(ctx, 3));
label_22c9d8:
    // 0x22c9d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22c9d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x22C9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C9DCu;
        // 0x22c9e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C9E4u;
    // 0x22c9e4: 0x0  nop
    ctx->pc = 0x22c9e4u;
    // NOP
}
