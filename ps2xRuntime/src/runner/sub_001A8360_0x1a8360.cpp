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

// Function: sub_001A8360
// Address: 0x1a8360 - 0x1a83c0
void sub_001A8360_0x1a8360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8360_0x1a8360");
#endif

    switch (ctx->pc) {
        case 0x1a8390u: goto label_1a8390;
        default: break;
    }

    ctx->pc = 0x1a8360u;

    // 0x1a8360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a8360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a8364: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1a8364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8368: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a8368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1a836c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a836cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8370: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a8370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8374: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a8374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a8378: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1a8378u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a837c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a837cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a8380: 0x24a5b640  addiu       $a1, $a1, -0x49C0
    ctx->pc = 0x1a8380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948416));
    // 0x1a8384: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a8384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8388: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A8388u;
    SET_GPR_U32(ctx, 31, 0x1A8390u);
    ctx->pc = 0x1A838Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8388u;
    // 0x1a838c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A8388u, 0x1A8390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8390u;
label_1a8390:
    // 0x1a8390: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a8390u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8394: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8394u;
    {
        const bool branch_taken_0x1a8394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8394) {
            ctx->pc = 0x1A8398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A8394u;
            // 0x1a8398: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A83ACu;
            goto label_1a83ac;
        }
    }
    ctx->pc = 0x1A839Cu;
    // 0x1a839c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1a839cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a83a0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1a83a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1a83a4: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1a83a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a83a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a83a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a83ac:
    // 0x1a83ac: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1a83acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a83b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a83b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A83B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A83B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A83B4u;
        // 0x1a83b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A83B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A83BCu;
    // 0x1a83bc: 0x0  nop
    ctx->pc = 0x1a83bcu;
    // NOP
}
