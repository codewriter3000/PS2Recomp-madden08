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

// Function: FUN_003e1ad8
// Address: 0x3e1ad8 - 0x3e1b28
void FUN_003e1ad8_0x3e1ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e1ad8_0x3e1ad8");
#endif

    switch (ctx->pc) {
        case 0x3e1b08u: goto label_3e1b08;
        default: break;
    }

    ctx->pc = 0x3e1ad8u;

    // 0x3e1ad8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e1ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e1adc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e1adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e1ae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e1ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e1ae4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3e1ae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1ae8: 0x860500b4  lh          $a1, 0xB4($s0)
    ctx->pc = 0x3e1ae8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x3e1aec: 0x4a00009  bltz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E1AECu;
    {
        const bool branch_taken_0x3e1aec = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x3E1AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1AECu;
        // 0x3e1af0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1aec) {
            ctx->pc = 0x3E1B14u;
            goto label_3e1b14;
        }
    }
    ctx->pc = 0x3E1AF4u;
    // 0x3e1af4: 0x8c8400a0  lw          $a0, 0xA0($a0)
    ctx->pc = 0x3e1af4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x3e1af8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E1AF8u;
    {
        const bool branch_taken_0x3e1af8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E1AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1AF8u;
        // 0x3e1afc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1af8) {
            ctx->pc = 0x3E1B0Cu;
            goto label_3e1b0c;
        }
    }
    ctx->pc = 0x3E1B00u;
    // 0x3e1b00: 0xc0feff0  jal         func_3FBFC0
    ctx->pc = 0x3E1B00u;
    SET_GPR_U32(ctx, 31, 0x3E1B08u);
    ctx->pc = 0x3FBFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBFC0u, 0x3E1B00u, 0x3E1B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1B08u;
label_3e1b08:
    // 0x3e1b08: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e1b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3e1b0c:
    // 0x3e1b0c: 0xa60200b4  sh          $v0, 0xB4($s0)
    ctx->pc = 0x3e1b0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 180), (uint16_t)GPR_U32(ctx, 2));
    // 0x3e1b10: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3e1b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3e1b14:
    // 0x3e1b14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e1b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e1b18: 0xa6020098  sh          $v0, 0x98($s0)
    ctx->pc = 0x3e1b18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 152), (uint16_t)GPR_U32(ctx, 2));
    // 0x3e1b1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e1b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e1b20: 0x3e00008  jr          $ra
    ctx->pc = 0x3E1B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E1B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1B20u;
        // 0x3e1b24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E1B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E1B28u;
}
