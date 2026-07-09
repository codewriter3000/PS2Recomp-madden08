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

// Function: sub_00253AC8
// Address: 0x253ac8 - 0x253b10
void sub_00253AC8_0x253ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253AC8_0x253ac8");
#endif

    switch (ctx->pc) {
        case 0x253ae4u: goto label_253ae4;
        case 0x253afcu: goto label_253afc;
        default: break;
    }

    ctx->pc = 0x253ac8u;

    // 0x253ac8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x253ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x253acc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x253accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x253ad0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x253ad0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253ad4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x253ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x253ad8: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x253ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x253adc: 0xc063156  jal         func_18C558
    ctx->pc = 0x253ADCu;
    SET_GPR_U32(ctx, 31, 0x253AE4u);
    ctx->pc = 0x253AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253ADCu;
    // 0x253ae0: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x253ADCu, 0x253AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253AE4u;
label_253ae4:
    // 0x253ae4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x253ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x253ae8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x253ae8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253aec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x253aecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253af0: 0x24a53c80  addiu       $a1, $a1, 0x3C80
    ctx->pc = 0x253af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15488));
    // 0x253af4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253AF4u;
    SET_GPR_U32(ctx, 31, 0x253AFCu);
    ctx->pc = 0x253AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253AF4u;
    // 0x253af8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253AF4u, 0x253AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253AFCu;
label_253afc:
    // 0x253afc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x253afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253b00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x253b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253b04: 0x3e00008  jr          $ra
    ctx->pc = 0x253B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253B04u;
        // 0x253b08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253B0Cu;
    // 0x253b0c: 0x0  nop
    ctx->pc = 0x253b0cu;
    // NOP
}
