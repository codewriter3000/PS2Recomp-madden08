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

// Function: FUN_00267960
// Address: 0x267960 - 0x2679b8
void FUN_00267960_0x267960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00267960_0x267960");
#endif

    switch (ctx->pc) {
        case 0x2679a8u: goto label_2679a8;
        default: break;
    }

    ctx->pc = 0x267960u;

    // 0x267960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x267960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x267964: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x267964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x267968: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x267968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26796c: 0x8f83ee28  lw          $v1, -0x11D8($gp)
    ctx->pc = 0x26796cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x267970: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x267970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x267974: 0x94620010  lhu         $v0, 0x10($v1)
    ctx->pc = 0x267974u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x267978: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x267978u;
    {
        const bool branch_taken_0x267978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267978u;
        // 0x26797c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x267978) {
            ctx->pc = 0x2679A8u;
            goto label_2679a8;
        }
    }
    ctx->pc = 0x267980u;
    // 0x267980: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x267980u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x267984: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x267984u;
    {
        const bool branch_taken_0x267984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267984u;
        // 0x267988: 0x3c060088  lui         $a2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267984) {
            ctx->pc = 0x2679A8u;
            goto label_2679a8;
        }
    }
    ctx->pc = 0x26798Cu;
    // 0x26798c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26798cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x267990: 0x24c654d8  addiu       $a2, $a2, 0x54D8
    ctx->pc = 0x267990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21720));
    // 0x267994: 0x24a5b058  addiu       $a1, $a1, -0x4FA8
    ctx->pc = 0x267994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946904));
    // 0x267998: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x267998u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x26799c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x26799cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2679a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2679A0u;
    SET_GPR_U32(ctx, 31, 0x2679A8u);
    ctx->pc = 0x2679A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2679A0u;
    // 0x2679a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2679A0u, 0x2679A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2679A8u;
label_2679a8:
    // 0x2679a8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2679a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2679ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2679acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2679b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2679B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2679B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2679B0u;
        // 0x2679b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2679B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2679B8u;
}
