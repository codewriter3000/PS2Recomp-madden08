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

// Function: FUN_0027e3c8
// Address: 0x27e3c8 - 0x27e440
void FUN_0027e3c8_0x27e3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027e3c8_0x27e3c8");
#endif

    switch (ctx->pc) {
        case 0x27e424u: goto label_27e424;
        case 0x27e434u: goto label_27e434;
        default: break;
    }

    ctx->pc = 0x27e3c8u;

    // 0x27e3c8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x27e3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x27e3cc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27e3ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27e3d0: 0x8c625690  lw          $v0, 0x5690($v1)
    ctx->pc = 0x27e3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885690u));
    // 0x27e3d4: 0x24645690  addiu       $a0, $v1, 0x5690
    ctx->pc = 0x27e3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 22160));
    // 0x27e3d8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x27E3D8u;
    {
        const bool branch_taken_0x27e3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27E3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E3D8u;
        // 0x27e3dc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e3d8) {
            ctx->pc = 0x27E42Cu;
            goto label_27e42c;
        }
    }
    ctx->pc = 0x27E3E0u;
    // 0x27e3e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x27e3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x27e3e4: 0xac605690  sw          $zero, 0x5690($v1)
    ctx->pc = 0x27e3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 22160), GPR_U32(ctx, 0));
    // 0x27e3e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x27e3e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27e3ec: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x27e3ecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x27e3f0: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x27e3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x27e3f4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x27e3f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e3f8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x27e3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x27e3fc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e400: 0x24a51f60  addiu       $a1, $a1, 0x1F60
    ctx->pc = 0x27e400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8032));
    // 0x27e404: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x27e404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e408: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x27e408u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x27e40c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x27e40cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27e410: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x27e410u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e414: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x27e414u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e418: 0x240a03e0  addiu       $t2, $zero, 0x3E0
    ctx->pc = 0x27e418u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x27e41c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27E41Cu;
    SET_GPR_U32(ctx, 31, 0x27E424u);
    ctx->pc = 0x27E420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E41Cu;
    // 0x27e420: 0x240b03ff  addiu       $t3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27E41Cu, 0x27E424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E424u;
label_27e424:
    // 0x27e424: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x27e424u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27e428: 0xaf83f3e8  sw          $v1, -0xC18($gp)
    ctx->pc = 0x27e428u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964200), GPR_U32(ctx, 3));
label_27e42c:
    // 0x27e42c: 0xc1ba53c  jal         func_6E94F0
    ctx->pc = 0x27E42Cu;
    SET_GPR_U32(ctx, 31, 0x27E434u);
    ctx->pc = 0x27E430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E42Cu;
    // 0x27e430: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94F0u, 0x27E42Cu, 0x27E434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E434u;
label_27e434:
    // 0x27e434: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27e434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27e438: 0x3e00008  jr          $ra
    ctx->pc = 0x27E438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27E43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E438u;
        // 0x27e43c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27E440u;
}
