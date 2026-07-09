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

// Function: FUN_00366ad8
// Address: 0x366ad8 - 0x366b3c
void FUN_00366ad8_0x366ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00366ad8_0x366ad8");
#endif

    switch (ctx->pc) {
        case 0x366b10u: goto label_366b10;
        case 0x366b24u: goto label_366b24;
        default: break;
    }

    ctx->pc = 0x366ad8u;

    // 0x366ad8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x366ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x366adc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x366adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x366ae0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x366ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x366ae4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366ae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x366ae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x366aec: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x366aecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x366af0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x366AF0u;
    {
        const bool branch_taken_0x366af0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x366AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366AF0u;
        // 0x366af4: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366af0) {
            ctx->pc = 0x366B10u;
            goto label_366b10;
        }
    }
    ctx->pc = 0x366AF8u;
    // 0x366af8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x366af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x366afc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x366afcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x366b00: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x366b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x366b04: 0x8c680030  lw          $t0, 0x30($v1)
    ctx->pc = 0x366b04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x366b08: 0xc0d9a5c  jal         func_366970
    ctx->pc = 0x366B08u;
    SET_GPR_U32(ctx, 31, 0x366B10u);
    ctx->pc = 0x366B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366B08u;
    // 0x366b0c: 0x8d0400ac  lw          $a0, 0xAC($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366970u, 0x366B08u, 0x366B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366B10u;
label_366b10:
    // 0x366b10: 0x8e110010  lw          $s1, 0x10($s0)
    ctx->pc = 0x366b10u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x366b14: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x366B14u;
    {
        const bool branch_taken_0x366b14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x366B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366B14u;
        // 0x366b18: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366b14) {
            ctx->pc = 0x366B28u;
            goto label_366b28;
        }
    }
    ctx->pc = 0x366B1Cu;
    // 0x366b1c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x366B1Cu;
    SET_GPR_U32(ctx, 31, 0x366B24u);
    ctx->pc = 0x366B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366B1Cu;
    // 0x366b20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x366B1Cu, 0x366B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366B24u;
label_366b24:
    // 0x366b24: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x366b24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_366b28:
    // 0x366b28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x366b28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x366b2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x366b2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x366b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x366b34: 0x3e00008  jr          $ra
    ctx->pc = 0x366B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366B34u;
        // 0x366b38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366B3Cu;
}
