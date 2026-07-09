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

// Function: FUN_00333ac8
// Address: 0x333ac8 - 0x333b48
void FUN_00333ac8_0x333ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00333ac8_0x333ac8");
#endif

    switch (ctx->pc) {
        case 0x333ac8u: goto label_333ac8;
        case 0x333accu: goto label_333acc;
        case 0x333ad0u: goto label_333ad0;
        case 0x333ad4u: goto label_333ad4;
        case 0x333ad8u: goto label_333ad8;
        case 0x333adcu: goto label_333adc;
        case 0x333ae0u: goto label_333ae0;
        case 0x333ae4u: goto label_333ae4;
        case 0x333ae8u: goto label_333ae8;
        case 0x333aecu: goto label_333aec;
        case 0x333af0u: goto label_333af0;
        case 0x333af4u: goto label_333af4;
        case 0x333af8u: goto label_333af8;
        case 0x333afcu: goto label_333afc;
        case 0x333b00u: goto label_333b00;
        case 0x333b04u: goto label_333b04;
        case 0x333b08u: goto label_333b08;
        case 0x333b0cu: goto label_333b0c;
        case 0x333b10u: goto label_333b10;
        case 0x333b14u: goto label_333b14;
        case 0x333b18u: goto label_333b18;
        case 0x333b1cu: goto label_333b1c;
        case 0x333b20u: goto label_333b20;
        case 0x333b24u: goto label_333b24;
        case 0x333b28u: goto label_333b28;
        case 0x333b2cu: goto label_333b2c;
        case 0x333b30u: goto label_333b30;
        case 0x333b34u: goto label_333b34;
        case 0x333b38u: goto label_333b38;
        case 0x333b3cu: goto label_333b3c;
        case 0x333b40u: goto label_333b40;
        case 0x333b44u: goto label_333b44;
        default: break;
    }

    ctx->pc = 0x333ac8u;

label_333ac8:
    // 0x333ac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x333ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_333acc:
    // 0x333acc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x333accu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_333ad0:
    // 0x333ad0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x333ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_333ad4:
    // 0x333ad4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x333ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_333ad8:
    // 0x333ad8: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x333ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_333adc:
    // 0x333adc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_333ae0:
    if (ctx->pc == 0x333AE0u) {
        ctx->pc = 0x333AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333ADCu;
        // 0x333ae0: 0xace50088  sw          $a1, 0x88($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 136), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333AE4u;
        goto label_333ae4;
    }
    ctx->pc = 0x333ADCu;
    {
        const bool branch_taken_0x333adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x333AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333ADCu;
        // 0x333ae0: 0xace50088  sw          $a1, 0x88($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 136), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333adc) {
            ctx->pc = 0x333B1Cu;
            goto label_333b1c;
        }
    }
    ctx->pc = 0x333AE4u;
label_333ae4:
    // 0x333ae4: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x333ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_333ae8:
    // 0x333ae8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x333ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_333aec:
    // 0x333aec: 0x2442d4e0  addiu       $v0, $v0, -0x2B20
    ctx->pc = 0x333aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956256));
label_333af0:
    // 0x333af0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x333af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_333af4:
    // 0x333af4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x333af4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_333af8:
    // 0x333af8: 0x800008  jr          $a0
label_333afc:
    if (ctx->pc == 0x333AFCu) {
        ctx->pc = 0x333B00u;
        goto label_333b00;
    }
    ctx->pc = 0x333AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x333B00u: goto label_333b00;
            case 0x333B08u: goto label_333b08;
            case 0x333B10u: goto label_333b10;
            case 0x333B18u: goto label_333b18;
            case 0x333B1Cu: goto label_333b1c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333AF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x333B00u;
label_333b00:
    // 0x333b00: 0x10000006  b           . + 4 + (0x6 << 2)
label_333b04:
    if (ctx->pc == 0x333B04u) {
        ctx->pc = 0x333B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B00u;
        // 0x333b04: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333B08u;
        goto label_333b08;
    }
    ctx->pc = 0x333B00u;
    {
        const bool branch_taken_0x333b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B00u;
        // 0x333b04: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333b00) {
            ctx->pc = 0x333B1Cu;
            goto label_333b1c;
        }
    }
    ctx->pc = 0x333B08u;
label_333b08:
    // 0x333b08: 0x10000004  b           . + 4 + (0x4 << 2)
label_333b0c:
    if (ctx->pc == 0x333B0Cu) {
        ctx->pc = 0x333B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B08u;
        // 0x333b0c: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333B10u;
        goto label_333b10;
    }
    ctx->pc = 0x333B08u;
    {
        const bool branch_taken_0x333b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B08u;
        // 0x333b0c: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333b08) {
            ctx->pc = 0x333B1Cu;
            goto label_333b1c;
        }
    }
    ctx->pc = 0x333B10u;
label_333b10:
    // 0x333b10: 0x10000002  b           . + 4 + (0x2 << 2)
label_333b14:
    if (ctx->pc == 0x333B14u) {
        ctx->pc = 0x333B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B10u;
        // 0x333b14: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333B18u;
        goto label_333b18;
    }
    ctx->pc = 0x333B10u;
    {
        const bool branch_taken_0x333b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B10u;
        // 0x333b14: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333b10) {
            ctx->pc = 0x333B1Cu;
            goto label_333b1c;
        }
    }
    ctx->pc = 0x333B18u;
label_333b18:
    // 0x333b18: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x333b18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_333b1c:
    // 0x333b1c: 0x8ce70014  lw          $a3, 0x14($a3)
    ctx->pc = 0x333b1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_333b20:
    // 0x333b20: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x333b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_333b24:
    // 0x333b24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x333b24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_333b28:
    // 0x333b28: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x333b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_333b2c:
    // 0x333b2c: 0x844400b0  lh          $a0, 0xB0($v0)
    ctx->pc = 0x333b2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
label_333b30:
    // 0x333b30: 0x8c4300b4  lw          $v1, 0xB4($v0)
    ctx->pc = 0x333b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_333b34:
    // 0x333b34: 0x60f809  jalr        $v1
label_333b38:
    if (ctx->pc == 0x333B38u) {
        ctx->pc = 0x333B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B34u;
        // 0x333b38: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333B3Cu;
        goto label_333b3c;
    }
    ctx->pc = 0x333B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x333B3Cu);
        ctx->pc = 0x333B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B34u;
        // 0x333b38: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333B34u, 0x333B3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x333B3Cu;
label_333b3c:
    // 0x333b3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_333b40:
    // 0x333b40: 0x3e00008  jr          $ra
label_333b44:
    if (ctx->pc == 0x333B44u) {
        ctx->pc = 0x333B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B40u;
        // 0x333b44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333B48u;
        goto label_fallthrough_0x333b40;
    }
    ctx->pc = 0x333B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333B40u;
        // 0x333b44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x333b40:
    ctx->pc = 0x333B48u;
}
