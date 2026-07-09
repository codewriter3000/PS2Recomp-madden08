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

// Function: FUN_00453ad0
// Address: 0x453ad0 - 0x453b28
void FUN_00453ad0_0x453ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00453ad0_0x453ad0");
#endif

    switch (ctx->pc) {
        case 0x453ae4u: goto label_453ae4;
        case 0x453b00u: goto label_453b00;
        case 0x453b10u: goto label_453b10;
        default: break;
    }

    ctx->pc = 0x453ad0u;

    // 0x453ad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x453ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x453ad4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x453ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x453ad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x453ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x453adc: 0xc1d1432  jal         func_7450C8
    ctx->pc = 0x453ADCu;
    SET_GPR_U32(ctx, 31, 0x453AE4u);
    ctx->pc = 0x453AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453ADCu;
    // 0x453ae0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7450C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7450C8u, 0x453ADCu, 0x453AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453AE4u;
label_453ae4:
    // 0x453ae4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x453ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x453ae8: 0x3c050045  lui         $a1, 0x45
    ctx->pc = 0x453ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x453aec: 0x246323f8  addiu       $v1, $v1, 0x23F8
    ctx->pc = 0x453aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9208));
    // 0x453af0: 0x24a54020  addiu       $a1, $a1, 0x4020
    ctx->pc = 0x453af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16416));
    // 0x453af4: 0xae0300f0  sw          $v1, 0xF0($s0)
    ctx->pc = 0x453af4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 3));
    // 0x453af8: 0xc1d0c8e  jal         func_743238
    ctx->pc = 0x453AF8u;
    SET_GPR_U32(ctx, 31, 0x453B00u);
    ctx->pc = 0x453AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453AF8u;
    // 0x453afc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743238u, 0x453AF8u, 0x453B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453B00u;
label_453b00:
    // 0x453b00: 0x3c050045  lui         $a1, 0x45
    ctx->pc = 0x453b00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x453b04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x453b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453b08: 0xc1d0cb2  jal         func_7432C8
    ctx->pc = 0x453B08u;
    SET_GPR_U32(ctx, 31, 0x453B10u);
    ctx->pc = 0x453B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453B08u;
    // 0x453b0c: 0x24a54040  addiu       $a1, $a1, 0x4040 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7432C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7432C8u, 0x453B08u, 0x453B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453B10u;
label_453b10:
    // 0x453b10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x453b10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453b14: 0xaf9019bc  sw          $s0, 0x19BC($gp)
    ctx->pc = 0x453b14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6588), GPR_U32(ctx, 16));
    // 0x453b18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x453b18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x453b1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x453b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x453b20: 0x3e00008  jr          $ra
    ctx->pc = 0x453B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453B20u;
        // 0x453b24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453B28u;
}
