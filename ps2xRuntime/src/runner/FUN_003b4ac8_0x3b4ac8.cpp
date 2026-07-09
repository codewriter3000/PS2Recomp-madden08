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

// Function: FUN_003b4ac8
// Address: 0x3b4ac8 - 0x3b4b30
void FUN_003b4ac8_0x3b4ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b4ac8_0x3b4ac8");
#endif

    switch (ctx->pc) {
        case 0x3b4ac8u: goto label_3b4ac8;
        case 0x3b4accu: goto label_3b4acc;
        case 0x3b4ad0u: goto label_3b4ad0;
        case 0x3b4ad4u: goto label_3b4ad4;
        case 0x3b4ad8u: goto label_3b4ad8;
        case 0x3b4adcu: goto label_3b4adc;
        case 0x3b4ae0u: goto label_3b4ae0;
        case 0x3b4ae4u: goto label_3b4ae4;
        case 0x3b4ae8u: goto label_3b4ae8;
        case 0x3b4aecu: goto label_3b4aec;
        case 0x3b4af0u: goto label_3b4af0;
        case 0x3b4af4u: goto label_3b4af4;
        case 0x3b4af8u: goto label_3b4af8;
        case 0x3b4afcu: goto label_3b4afc;
        case 0x3b4b00u: goto label_3b4b00;
        case 0x3b4b04u: goto label_3b4b04;
        case 0x3b4b08u: goto label_3b4b08;
        case 0x3b4b0cu: goto label_3b4b0c;
        case 0x3b4b10u: goto label_3b4b10;
        case 0x3b4b14u: goto label_3b4b14;
        case 0x3b4b18u: goto label_3b4b18;
        case 0x3b4b1cu: goto label_3b4b1c;
        case 0x3b4b20u: goto label_3b4b20;
        case 0x3b4b24u: goto label_3b4b24;
        case 0x3b4b28u: goto label_3b4b28;
        case 0x3b4b2cu: goto label_3b4b2c;
        default: break;
    }

    ctx->pc = 0x3b4ac8u;

label_3b4ac8:
    // 0x3b4ac8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b4ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b4acc:
    // 0x3b4acc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b4accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b4ad0:
    // 0x3b4ad0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b4ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b4ad4:
    // 0x3b4ad4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b4ad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b4ad8:
    // 0x3b4ad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b4adc:
    // 0x3b4adc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3b4adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3b4ae0:
    // 0x3b4ae0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3b4ae4:
    if (ctx->pc == 0x3B4AE4u) {
        ctx->pc = 0x3B4AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4AE0u;
        // 0x3b4ae4: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4AE8u;
        goto label_3b4ae8;
    }
    ctx->pc = 0x3B4AE0u;
    {
        const bool branch_taken_0x3b4ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4AE0u;
        // 0x3b4ae4: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4ae0) {
            ctx->pc = 0x3B4B08u;
            goto label_3b4b08;
        }
    }
    ctx->pc = 0x3B4AE8u;
label_3b4ae8:
    // 0x3b4ae8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3b4ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b4aec:
    // 0x3b4aec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b4aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4af0:
    // 0x3b4af0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3b4af0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4af4:
    // 0x3b4af4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b4af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b4af8:
    // 0x3b4af8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b4af8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b4afc:
    // 0x3b4afc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b4afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b4b00:
    // 0x3b4b00: 0x60f809  jalr        $v1
label_3b4b04:
    if (ctx->pc == 0x3B4B04u) {
        ctx->pc = 0x3B4B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B00u;
        // 0x3b4b04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4B08u;
        goto label_3b4b08;
    }
    ctx->pc = 0x3B4B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B4B08u);
        ctx->pc = 0x3B4B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B00u;
        // 0x3b4b04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4B00u, 0x3B4B08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4B08u;
label_3b4b08:
    // 0x3b4b08: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3b4b0c:
    if (ctx->pc == 0x3B4B0Cu) {
        ctx->pc = 0x3B4B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B08u;
        // 0x3b4b0c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4B10u;
        goto label_3b4b10;
    }
    ctx->pc = 0x3B4B08u;
    {
        const bool branch_taken_0x3b4b08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B4B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B08u;
        // 0x3b4b0c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4b08) {
            ctx->pc = 0x3B4B1Cu;
            goto label_3b4b1c;
        }
    }
    ctx->pc = 0x3B4B10u;
label_3b4b10:
    // 0x3b4b10: 0xc115d3c  jal         func_4574F0
label_3b4b14:
    if (ctx->pc == 0x3B4B14u) {
        ctx->pc = 0x3B4B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B10u;
        // 0x3b4b14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4B18u;
        goto label_3b4b18;
    }
    ctx->pc = 0x3B4B10u;
    SET_GPR_U32(ctx, 31, 0x3B4B18u);
    ctx->pc = 0x3B4B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4B10u;
    // 0x3b4b14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B4B10u, 0x3B4B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4B18u;
label_3b4b18:
    // 0x3b4b18: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3b4b18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b4b1c:
    // 0x3b4b1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b4b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b4b20:
    // 0x3b4b20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b4b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b4b24:
    // 0x3b4b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b4b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4b28:
    // 0x3b4b28: 0x3e00008  jr          $ra
label_3b4b2c:
    if (ctx->pc == 0x3B4B2Cu) {
        ctx->pc = 0x3B4B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B28u;
        // 0x3b4b2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4B30u;
        goto label_fallthrough_0x3b4b28;
    }
    ctx->pc = 0x3B4B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4B28u;
        // 0x3b4b2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b4b28:
    ctx->pc = 0x3B4B30u;
}
