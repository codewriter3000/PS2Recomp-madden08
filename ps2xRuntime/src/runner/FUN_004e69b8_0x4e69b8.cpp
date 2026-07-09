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

// Function: FUN_004e69b8
// Address: 0x4e69b8 - 0x4e6a24
void FUN_004e69b8_0x4e69b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e69b8_0x4e69b8");
#endif

    switch (ctx->pc) {
        case 0x4e69e4u: goto label_4e69e4;
        case 0x4e6a00u: goto label_4e6a00;
        case 0x4e6a14u: goto label_4e6a14;
        default: break;
    }

    ctx->pc = 0x4e69b8u;

    // 0x4e69b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e69b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e69bc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x4e69bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x4e69c0: 0x8c636a44  lw          $v1, 0x6A44($v1)
    ctx->pc = 0x4e69c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906A44u));
    // 0x4e69c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4e69c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4e69c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e69c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e69cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e69ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e69d0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4e69d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4e69d4: 0x54500006  bnel        $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E69D4u;
    {
        const bool branch_taken_0x4e69d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4e69d4) {
            ctx->pc = 0x4E69D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E69D4u;
            // 0x4e69d8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E69F0u;
            goto label_4e69f0;
        }
    }
    ctx->pc = 0x4E69DCu;
    // 0x4e69dc: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4E69DCu;
    SET_GPR_U32(ctx, 31, 0x4E69E4u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4E69DCu, 0x4E69E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E69E4u;
label_4e69e4:
    // 0x4e69e4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4E69E4u;
    {
        const bool branch_taken_0x4e69e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E69E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E69E4u;
        // 0x4e69e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e69e4) {
            ctx->pc = 0x4E6A14u;
            goto label_4e6a14;
        }
    }
    ctx->pc = 0x4E69ECu;
    // 0x4e69ec: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4e69ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_4e69f0:
    // 0x4e69f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e69f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e69f4: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x4e69f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x4e69f8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4E69F8u;
    SET_GPR_U32(ctx, 31, 0x4E6A00u);
    ctx->pc = 0x4E69FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E69F8u;
    // 0x4e69fc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4E69F8u, 0x4E6A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6A00u;
label_4e6a00:
    // 0x4e6a00: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4e6a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4e6a04: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E6A04u;
    {
        const bool branch_taken_0x4e6a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E6A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6A04u;
        // 0x4e6a08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6a04) {
            ctx->pc = 0x4E6A14u;
            goto label_4e6a14;
        }
    }
    ctx->pc = 0x4E6A0Cu;
    // 0x4e6a0c: 0xc151e22  jal         func_547888
    ctx->pc = 0x4E6A0Cu;
    SET_GPR_U32(ctx, 31, 0x4E6A14u);
    ctx->pc = 0x4E6A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6A0Cu;
    // 0x4e6a10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x4E6A0Cu, 0x4E6A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6A14u;
label_4e6a14:
    // 0x4e6a14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4e6a14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e6a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e6a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e6a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E6A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E6A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6A1Cu;
        // 0x4e6a20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E6A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E6A24u;
}
