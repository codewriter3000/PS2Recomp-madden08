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

// Function: FUN_005c69a8
// Address: 0x5c69a8 - 0x5c6a38
void FUN_005c69a8_0x5c69a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c69a8_0x5c69a8");
#endif

    switch (ctx->pc) {
        case 0x5c69e0u: goto label_5c69e0;
        case 0x5c6a08u: goto label_5c6a08;
        case 0x5c6a18u: goto label_5c6a18;
        case 0x5c6a20u: goto label_5c6a20;
        case 0x5c6a28u: goto label_5c6a28;
        default: break;
    }

    ctx->pc = 0x5c69a8u;

    // 0x5c69a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5c69a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5c69ac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5c69acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5c69b0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5c69b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5c69b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5c69b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5c69b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5c69b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c69bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c69bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c69c0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C69C0u;
    {
        const bool branch_taken_0x5c69c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C69C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C69C0u;
        // 0x5c69c4: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c69c0) {
            ctx->pc = 0x5C69D0u;
            goto label_5c69d0;
        }
    }
    ctx->pc = 0x5C69C8u;
    // 0x5c69c8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5c69c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5c69cc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5c69ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5c69d0:
    // 0x5c69d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C69D0u;
    {
        const bool branch_taken_0x5c69d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C69D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C69D0u;
        // 0x5c69d4: 0x8f8398f8  lw          $v1, -0x6708($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c69d0) {
            ctx->pc = 0x5C69E8u;
            goto label_5c69e8;
        }
    }
    ctx->pc = 0x5C69D8u;
    // 0x5c69d8: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x5C69D8u;
    SET_GPR_U32(ctx, 31, 0x5C69E0u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x5C69D8u, 0x5C69E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C69E0u;
label_5c69e0:
    // 0x5c69e0: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x5c69e0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5c69e4: 0x8f8398f8  lw          $v1, -0x6708($gp)
    ctx->pc = 0x5c69e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
label_5c69e8:
    // 0x5c69e8: 0x90620103  lbu         $v0, 0x103($v1)
    ctx->pc = 0x5c69e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 259)));
    // 0x5c69ec: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5C69ECu;
    {
        const bool branch_taken_0x5c69ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c69ec) {
            ctx->pc = 0x5C69F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C69ECu;
            // 0x5c69f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C6A2Cu;
            goto label_5c6a2c;
        }
    }
    ctx->pc = 0x5C69F4u;
    // 0x5c69f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c69f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c69f8: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x5C69F8u;
    {
        const bool branch_taken_0x5c69f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C69FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C69F8u;
        // 0x5c69fc: 0xa0620103  sb          $v0, 0x103($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 259), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c69f8) {
            ctx->pc = 0x5C6A28u;
            goto label_5c6a28;
        }
    }
    ctx->pc = 0x5C6A00u;
    // 0x5c6a00: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C6A00u;
    SET_GPR_U32(ctx, 31, 0x5C6A08u);
    ctx->pc = 0x5C6A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6A00u;
    // 0x5c6a04: 0x8f90a688  lw          $s0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C6A00u, 0x5C6A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6A08u;
label_5c6a08:
    // 0x5c6a08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c6a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6a0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5c6a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6a10: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x5C6A10u;
    SET_GPR_U32(ctx, 31, 0x5C6A18u);
    ctx->pc = 0x5C6A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6A10u;
    // 0x5c6a14: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x5C6A10u, 0x5C6A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6A18u;
label_5c6a18:
    // 0x5c6a18: 0xc154890  jal         func_552240
    ctx->pc = 0x5C6A18u;
    SET_GPR_U32(ctx, 31, 0x5C6A20u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5C6A18u, 0x5C6A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6A20u;
label_5c6a20:
    // 0x5c6a20: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x5C6A20u;
    SET_GPR_U32(ctx, 31, 0x5C6A28u);
    ctx->pc = 0x5C6A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6A20u;
    // 0x5c6a24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x5C6A20u, 0x5C6A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6A28u;
label_5c6a28:
    // 0x5c6a28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5c6a28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5c6a2c:
    // 0x5c6a2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c6a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c6a30: 0x3e00008  jr          $ra
    ctx->pc = 0x5C6A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C6A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6A30u;
        // 0x5c6a34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C6A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C6A38u;
}
