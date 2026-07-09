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

// Function: FUN_003a2ac8
// Address: 0x3a2ac8 - 0x3a2b38
void FUN_003a2ac8_0x3a2ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2ac8_0x3a2ac8");
#endif

    switch (ctx->pc) {
        case 0x3a2ac8u: goto label_3a2ac8;
        case 0x3a2accu: goto label_3a2acc;
        case 0x3a2ad0u: goto label_3a2ad0;
        case 0x3a2ad4u: goto label_3a2ad4;
        case 0x3a2ad8u: goto label_3a2ad8;
        case 0x3a2adcu: goto label_3a2adc;
        case 0x3a2ae0u: goto label_3a2ae0;
        case 0x3a2ae4u: goto label_3a2ae4;
        case 0x3a2ae8u: goto label_3a2ae8;
        case 0x3a2aecu: goto label_3a2aec;
        case 0x3a2af0u: goto label_3a2af0;
        case 0x3a2af4u: goto label_3a2af4;
        case 0x3a2af8u: goto label_3a2af8;
        case 0x3a2afcu: goto label_3a2afc;
        case 0x3a2b00u: goto label_3a2b00;
        case 0x3a2b04u: goto label_3a2b04;
        case 0x3a2b08u: goto label_3a2b08;
        case 0x3a2b0cu: goto label_3a2b0c;
        case 0x3a2b10u: goto label_3a2b10;
        case 0x3a2b14u: goto label_3a2b14;
        case 0x3a2b18u: goto label_3a2b18;
        case 0x3a2b1cu: goto label_3a2b1c;
        case 0x3a2b20u: goto label_3a2b20;
        case 0x3a2b24u: goto label_3a2b24;
        case 0x3a2b28u: goto label_3a2b28;
        case 0x3a2b2cu: goto label_3a2b2c;
        case 0x3a2b30u: goto label_3a2b30;
        case 0x3a2b34u: goto label_3a2b34;
        default: break;
    }

    ctx->pc = 0x3a2ac8u;

label_3a2ac8:
    // 0x3a2ac8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a2ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a2acc:
    // 0x3a2acc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2ad0:
    // 0x3a2ad0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a2ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a2ad4:
    // 0x3a2ad4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3a2ad8:
    if (ctx->pc == 0x3A2AD8u) {
        ctx->pc = 0x3A2AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2AD4u;
        // 0x3a2ad8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2ADCu;
        goto label_3a2adc;
    }
    ctx->pc = 0x3A2AD4u;
    {
        const bool branch_taken_0x3a2ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2AD4u;
        // 0x3a2ad8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2ad4) {
            ctx->pc = 0x3A2B20u;
            goto label_3a2b20;
        }
    }
    ctx->pc = 0x3A2ADCu;
label_3a2adc:
    // 0x3a2adc: 0xc0e94d2  jal         func_3A5348
label_3a2ae0:
    if (ctx->pc == 0x3A2AE0u) {
        ctx->pc = 0x3A2AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2ADCu;
        // 0x3a2ae0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2AE4u;
        goto label_3a2ae4;
    }
    ctx->pc = 0x3A2ADCu;
    SET_GPR_U32(ctx, 31, 0x3A2AE4u);
    ctx->pc = 0x3A2AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2ADCu;
    // 0x3a2ae0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2ADCu, 0x3A2AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2AE4u;
label_3a2ae4:
    // 0x3a2ae4: 0xc115ad6  jal         func_456B58
label_3a2ae8:
    if (ctx->pc == 0x3A2AE8u) {
        ctx->pc = 0x3A2AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2AE4u;
        // 0x3a2ae8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2AECu;
        goto label_3a2aec;
    }
    ctx->pc = 0x3A2AE4u;
    SET_GPR_U32(ctx, 31, 0x3A2AECu);
    ctx->pc = 0x3A2AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2AE4u;
    // 0x3a2ae8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A2AE4u, 0x3A2AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2AECu;
label_3a2aec:
    // 0x3a2aec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a2aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a2af0:
    // 0x3a2af0: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3a2af0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3a2af4:
    // 0x3a2af4: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x3a2af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3a2af8:
    // 0x3a2af8: 0xa0f809  jalr        $a1
label_3a2afc:
    if (ctx->pc == 0x3A2AFCu) {
        ctx->pc = 0x3A2AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2AF8u;
        // 0x3a2afc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2B00u;
        goto label_3a2b00;
    }
    ctx->pc = 0x3A2AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A2B00u);
        ctx->pc = 0x3A2AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2AF8u;
        // 0x3a2afc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2AF8u, 0x3A2B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A2B00u;
label_3a2b00:
    // 0x3a2b00: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a2b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a2b04:
    // 0x3a2b04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a2b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a2b08:
    // 0x3a2b08: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a2b08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a2b0c:
    // 0x3a2b0c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3a2b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a2b10:
    // 0x3a2b10: 0xc0f809  jalr        $a2
label_3a2b14:
    if (ctx->pc == 0x3A2B14u) {
        ctx->pc = 0x3A2B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B10u;
        // 0x3a2b14: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2B18u;
        goto label_3a2b18;
    }
    ctx->pc = 0x3A2B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A2B18u);
        ctx->pc = 0x3A2B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B10u;
        // 0x3a2b14: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2B10u, 0x3A2B18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A2B18u;
label_3a2b18:
    // 0x3a2b18: 0xc0e450c  jal         func_391430
label_3a2b1c:
    if (ctx->pc == 0x3A2B1Cu) {
        ctx->pc = 0x3A2B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B18u;
        // 0x3a2b1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2B20u;
        goto label_3a2b20;
    }
    ctx->pc = 0x3A2B18u;
    SET_GPR_U32(ctx, 31, 0x3A2B20u);
    ctx->pc = 0x3A2B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2B18u;
    // 0x3a2b1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391430u, 0x3A2B18u, 0x3A2B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2B20u;
label_3a2b20:
    // 0x3a2b20: 0xc0e94f0  jal         func_3A53C0
label_3a2b24:
    if (ctx->pc == 0x3A2B24u) {
        ctx->pc = 0x3A2B28u;
        goto label_3a2b28;
    }
    ctx->pc = 0x3A2B20u;
    SET_GPR_U32(ctx, 31, 0x3A2B28u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2B20u, 0x3A2B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2B28u;
label_3a2b28:
    // 0x3a2b28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a2b28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a2b2c:
    // 0x3a2b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2b30:
    // 0x3a2b30: 0x3e00008  jr          $ra
label_3a2b34:
    if (ctx->pc == 0x3A2B34u) {
        ctx->pc = 0x3A2B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B30u;
        // 0x3a2b34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2B38u;
        goto label_fallthrough_0x3a2b30;
    }
    ctx->pc = 0x3A2B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B30u;
        // 0x3a2b34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a2b30:
    ctx->pc = 0x3A2B38u;
}
