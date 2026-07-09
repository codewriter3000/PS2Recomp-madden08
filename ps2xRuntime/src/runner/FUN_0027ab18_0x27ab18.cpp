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

// Function: FUN_0027ab18
// Address: 0x27ab18 - 0x27ab98
void FUN_0027ab18_0x27ab18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027ab18_0x27ab18");
#endif

    switch (ctx->pc) {
        case 0x27ab3cu: goto label_27ab3c;
        case 0x27ab50u: goto label_27ab50;
        case 0x27ab6cu: goto label_27ab6c;
        case 0x27ab7cu: goto label_27ab7c;
        default: break;
    }

    ctx->pc = 0x27ab18u;

    // 0x27ab18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x27ab18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x27ab1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x27ab1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x27ab20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x27ab20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x27ab24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x27ab24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ab28: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x27ab28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x27ab2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x27ab2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ab30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27ab30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27ab34: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x27AB34u;
    SET_GPR_U32(ctx, 31, 0x27AB3Cu);
    ctx->pc = 0x27AB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AB34u;
    // 0x27ab38: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x27AB34u, 0x27AB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AB3Cu;
label_27ab3c:
    // 0x27ab3c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x27ab3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27ab40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27AB40u;
    {
        const bool branch_taken_0x27ab40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AB40u;
        // 0x27ab44: 0x8f87f154  lw          $a3, -0xEAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963540)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ab40) {
            ctx->pc = 0x27AB58u;
            goto label_27ab58;
        }
    }
    ctx->pc = 0x27AB48u;
    // 0x27ab48: 0xc194700  jal         func_651C00
    ctx->pc = 0x27AB48u;
    SET_GPR_U32(ctx, 31, 0x27AB50u);
    ctx->pc = 0x27AB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AB48u;
    // 0x27ab4c: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x27AB48u, 0x27AB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AB50u;
label_27ab50:
    // 0x27ab50: 0xaf82f154  sw          $v0, -0xEAC($gp)
    ctx->pc = 0x27ab50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963540), GPR_U32(ctx, 2));
    // 0x27ab54: 0x8f87f154  lw          $a3, -0xEAC($gp)
    ctx->pc = 0x27ab54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963540)));
label_27ab58:
    // 0x27ab58: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27ab58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27ab5c: 0x24a50ac8  addiu       $a1, $a1, 0xAC8
    ctx->pc = 0x27ab5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2760));
    // 0x27ab60: 0x2786f168  addiu       $a2, $gp, -0xE98
    ctx->pc = 0x27ab60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294963560));
    // 0x27ab64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27AB64u;
    SET_GPR_U32(ctx, 31, 0x27AB6Cu);
    ctx->pc = 0x27AB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AB64u;
    // 0x27ab68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27AB64u, 0x27AB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AB6Cu;
label_27ab6c:
    // 0x27ab6c: 0x8f84f154  lw          $a0, -0xEAC($gp)
    ctx->pc = 0x27ab6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963540)));
    // 0x27ab70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x27ab70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ab74: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x27AB74u;
    SET_GPR_U32(ctx, 31, 0x27AB7Cu);
    ctx->pc = 0x27AB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AB74u;
    // 0x27ab78: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x27AB74u, 0x27AB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AB7Cu;
label_27ab7c:
    // 0x27ab7c: 0x8f82f154  lw          $v0, -0xEAC($gp)
    ctx->pc = 0x27ab7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963540)));
    // 0x27ab80: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x27ab80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27ab84: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x27ab84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27ab88: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x27ab88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27ab8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27ab8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27ab90: 0x3e00008  jr          $ra
    ctx->pc = 0x27AB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AB90u;
        // 0x27ab94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27AB90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27AB98u;
}
