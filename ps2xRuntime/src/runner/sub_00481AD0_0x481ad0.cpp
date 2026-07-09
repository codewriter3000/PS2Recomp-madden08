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

// Function: sub_00481AD0
// Address: 0x481ad0 - 0x481b40
void sub_00481AD0_0x481ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00481AD0_0x481ad0");
#endif

    switch (ctx->pc) {
        case 0x481ae4u: goto label_481ae4;
        case 0x481b10u: goto label_481b10;
        default: break;
    }

    ctx->pc = 0x481ad0u;

    // 0x481ad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x481ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x481ad4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x481ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x481ad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x481ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x481adc: 0xc155f7e  jal         func_557DF8
    ctx->pc = 0x481ADCu;
    SET_GPR_U32(ctx, 31, 0x481AE4u);
    ctx->pc = 0x481AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481ADCu;
    // 0x481ae0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557DF8u, 0x481ADCu, 0x481AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481AE4u;
label_481ae4:
    // 0x481ae4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x481AE4u;
    {
        const bool branch_taken_0x481ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x481AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481AE4u;
        // 0x481ae8: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481ae4) {
            ctx->pc = 0x481AF4u;
            goto label_481af4;
        }
    }
    ctx->pc = 0x481AECu;
    // 0x481aec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x481AECu;
    {
        const bool branch_taken_0x481aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x481AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481AECu;
        // 0x481af0: 0x24448398  addiu       $a0, $v0, -0x7C68 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481aec) {
            ctx->pc = 0x481AFCu;
            goto label_481afc;
        }
    }
    ctx->pc = 0x481AF4u;
label_481af4:
    // 0x481af4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x481af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x481af8: 0x244483e8  addiu       $a0, $v0, -0x7C18
    ctx->pc = 0x481af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935528));
label_481afc:
    // 0x481afc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x481afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x481b00: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x481b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x481b04: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x481B04u;
    {
        const bool branch_taken_0x481b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x481B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481B04u;
        // 0x481b08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481b04) {
            ctx->pc = 0x481B2Cu;
            goto label_481b2c;
        }
    }
    ctx->pc = 0x481B0Cu;
    // 0x481b0c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x481b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_481b10:
    // 0x481b10: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x481b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x481b14: 0x50500005  beql        $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x481B14u;
    {
        const bool branch_taken_0x481b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x481b14) {
            ctx->pc = 0x481B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x481B14u;
            // 0x481b18: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x481B2Cu;
            goto label_481b2c;
        }
    }
    ctx->pc = 0x481B1Cu;
    // 0x481b1c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x481b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x481b20: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x481b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x481b24: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x481B24u;
    {
        const bool branch_taken_0x481b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x481B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481B24u;
        // 0x481b28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481b24) {
            ctx->pc = 0x481B10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_481b10;
        }
    }
    ctx->pc = 0x481B2Cu;
label_481b2c:
    // 0x481b2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x481b2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x481b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x481b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x481b34: 0x3e00008  jr          $ra
    ctx->pc = 0x481B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x481B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481B34u;
        // 0x481b38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481B3Cu;
    // 0x481b3c: 0x0  nop
    ctx->pc = 0x481b3cu;
    // NOP
}
