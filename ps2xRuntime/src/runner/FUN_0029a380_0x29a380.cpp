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

// Function: FUN_0029a380
// Address: 0x29a380 - 0x29a3d0
void FUN_0029a380_0x29a380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029a380_0x29a380");
#endif

    switch (ctx->pc) {
        case 0x29a3c0u: goto label_29a3c0;
        default: break;
    }

    ctx->pc = 0x29a380u;

    // 0x29a380: 0x9783fcb4  lhu         $v1, -0x34C($gp)
    ctx->pc = 0x29a380u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966452)));
    // 0x29a384: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29a384u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29a388: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x29a388u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x29a38c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x29a38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x29a390: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29a390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29a394: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x29a394u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x29a398: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x29A398u;
    {
        const bool branch_taken_0x29a398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A398u;
        // 0x29a39c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a398) {
            ctx->pc = 0x29A3C0u;
            goto label_29a3c0;
        }
    }
    ctx->pc = 0x29A3A0u;
    // 0x29a3a0: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x29a3a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x29a3a4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29a3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29a3a8: 0x24c66048  addiu       $a2, $a2, 0x6048
    ctx->pc = 0x29a3a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24648));
    // 0x29a3ac: 0x24a5a170  addiu       $a1, $a1, -0x5E90
    ctx->pc = 0x29a3acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943088));
    // 0x29a3b0: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x29a3b0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88604Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88604Cu, _value); } while (0);
    // 0x29a3b4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x29a3b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a3b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29A3B8u;
    SET_GPR_U32(ctx, 31, 0x29A3C0u);
    ctx->pc = 0x29A3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A3B8u;
    // 0x29a3bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29A3B8u, 0x29A3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A3C0u;
label_29a3c0:
    // 0x29a3c0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x29a3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29a3c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29a3c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29a3c8: 0x3e00008  jr          $ra
    ctx->pc = 0x29A3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A3C8u;
        // 0x29a3cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29A3D0u;
}
