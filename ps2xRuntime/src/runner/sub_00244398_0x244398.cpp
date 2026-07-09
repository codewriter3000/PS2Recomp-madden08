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

// Function: sub_00244398
// Address: 0x244398 - 0x2443e8
void sub_00244398_0x244398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244398_0x244398");
#endif

    switch (ctx->pc) {
        case 0x2443c0u: goto label_2443c0;
        default: break;
    }

    ctx->pc = 0x244398u;

    // 0x244398: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x244398u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24439c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24439cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2443a0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2443a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2443a4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2443a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2443a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2443a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2443ac: 0x24a5f0f8  addiu       $a1, $a1, -0xF08
    ctx->pc = 0x2443acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963448));
    // 0x2443b0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2443b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2443b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2443b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2443b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2443B8u;
    SET_GPR_U32(ctx, 31, 0x2443C0u);
    ctx->pc = 0x2443BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2443B8u;
    // 0x2443bc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2443B8u, 0x2443C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2443C0u;
label_2443c0:
    // 0x2443c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2443C0u;
    {
        const bool branch_taken_0x2443c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2443C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2443C0u;
        // 0x2443c4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2443c0) {
            ctx->pc = 0x2443D8u;
            goto label_2443d8;
        }
    }
    ctx->pc = 0x2443C8u;
    // 0x2443c8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2443c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2443cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2443ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2443d0: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x2443d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2443d4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2443d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_2443d8:
    // 0x2443d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2443d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2443dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2443DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2443E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2443DCu;
        // 0x2443e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2443DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2443E4u;
    // 0x2443e4: 0x0  nop
    ctx->pc = 0x2443e4u;
    // NOP
}
