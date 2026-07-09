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

// Function: FUN_00352ad8
// Address: 0x352ad8 - 0x352b30
void FUN_00352ad8_0x352ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00352ad8_0x352ad8");
#endif

    switch (ctx->pc) {
        case 0x352ad8u: goto label_352ad8;
        case 0x352adcu: goto label_352adc;
        case 0x352ae0u: goto label_352ae0;
        case 0x352ae4u: goto label_352ae4;
        case 0x352ae8u: goto label_352ae8;
        case 0x352aecu: goto label_352aec;
        case 0x352af0u: goto label_352af0;
        case 0x352af4u: goto label_352af4;
        case 0x352af8u: goto label_352af8;
        case 0x352afcu: goto label_352afc;
        case 0x352b00u: goto label_352b00;
        case 0x352b04u: goto label_352b04;
        case 0x352b08u: goto label_352b08;
        case 0x352b0cu: goto label_352b0c;
        case 0x352b10u: goto label_352b10;
        case 0x352b14u: goto label_352b14;
        case 0x352b18u: goto label_352b18;
        case 0x352b1cu: goto label_352b1c;
        case 0x352b20u: goto label_352b20;
        case 0x352b24u: goto label_352b24;
        case 0x352b28u: goto label_352b28;
        case 0x352b2cu: goto label_352b2c;
        default: break;
    }

    ctx->pc = 0x352ad8u;

label_352ad8:
    // 0x352ad8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x352ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_352adc:
    // 0x352adc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x352adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_352ae0:
    // 0x352ae0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x352ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_352ae4:
    // 0x352ae4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x352ae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352ae8:
    // 0x352ae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352aec:
    // 0x352aec: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x352aecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_352af0:
    // 0x352af0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_352af4:
    if (ctx->pc == 0x352AF4u) {
        ctx->pc = 0x352AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352AF0u;
        // 0x352af4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352AF8u;
        goto label_352af8;
    }
    ctx->pc = 0x352AF0u;
    {
        const bool branch_taken_0x352af0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x352AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352AF0u;
        // 0x352af4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352af0) {
            ctx->pc = 0x352B10u;
            goto label_352b10;
        }
    }
    ctx->pc = 0x352AF8u;
label_352af8:
    // 0x352af8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_352afc:
    // 0x352afc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x352afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_352b00:
    // 0x352b00: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352b00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352b04:
    // 0x352b04: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352b08:
    // 0x352b08: 0x60f809  jalr        $v1
label_352b0c:
    if (ctx->pc == 0x352B0Cu) {
        ctx->pc = 0x352B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B08u;
        // 0x352b0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B10u;
        goto label_352b10;
    }
    ctx->pc = 0x352B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352B10u);
        ctx->pc = 0x352B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B08u;
        // 0x352b0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352B08u, 0x352B10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352B10u;
label_352b10:
    // 0x352b10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352b14:
    // 0x352b14: 0xc0dcc22  jal         func_373088
label_352b18:
    if (ctx->pc == 0x352B18u) {
        ctx->pc = 0x352B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B14u;
        // 0x352b18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B1Cu;
        goto label_352b1c;
    }
    ctx->pc = 0x352B14u;
    SET_GPR_U32(ctx, 31, 0x352B1Cu);
    ctx->pc = 0x352B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352B14u;
    // 0x352b18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x352B14u, 0x352B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352B1Cu;
label_352b1c:
    // 0x352b1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x352b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352b20:
    // 0x352b20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x352b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352b24:
    // 0x352b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352b28:
    // 0x352b28: 0x3e00008  jr          $ra
label_352b2c:
    if (ctx->pc == 0x352B2Cu) {
        ctx->pc = 0x352B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B28u;
        // 0x352b2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B30u;
        goto label_fallthrough_0x352b28;
    }
    ctx->pc = 0x352B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B28u;
        // 0x352b2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x352b28:
    ctx->pc = 0x352B30u;
}
