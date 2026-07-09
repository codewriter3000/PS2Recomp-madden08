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

// Function: FUN_006aa038
// Address: 0x6aa038 - 0x6aa088
void FUN_006aa038_0x6aa038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006aa038_0x6aa038");
#endif

    switch (ctx->pc) {
        case 0x6aa078u: goto label_6aa078;
        default: break;
    }

    ctx->pc = 0x6aa038u;

    // 0x6aa038: 0x8f82b5b4  lw          $v0, -0x4A4C($gp)
    ctx->pc = 0x6aa038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948276)));
    // 0x6aa03c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6aa03cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6aa040: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6aa040u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6aa044: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AA044u;
    {
        const bool branch_taken_0x6aa044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AA048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA044u;
        // 0x6aa048: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa044) {
            ctx->pc = 0x6AA058u;
            goto label_6aa058;
        }
    }
    ctx->pc = 0x6AA04Cu;
    // 0x6aa04c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6aa04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6aa050: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6AA050u;
    {
        const bool branch_taken_0x6aa050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA050u;
        // 0x6aa054: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa050) {
            ctx->pc = 0x6AA07Cu;
            goto label_6aa07c;
        }
    }
    ctx->pc = 0x6AA058u;
label_6aa058:
    // 0x6aa058: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6aa058u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6aa05c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6aa05cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6aa060: 0x24c6bf50  addiu       $a2, $a2, -0x40B0
    ctx->pc = 0x6aa060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950736));
    // 0x6aa064: 0x24a52338  addiu       $a1, $a1, 0x2338
    ctx->pc = 0x6aa064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9016));
    // 0x6aa068: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x6aa068u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86BF54u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86BF54u, _value); } while (0);
    // 0x6aa06c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6aa06cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa070: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AA070u;
    SET_GPR_U32(ctx, 31, 0x6AA078u);
    ctx->pc = 0x6AA074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA070u;
    // 0x6aa074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AA070u, 0x6AA078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA078u;
label_6aa078:
    // 0x6aa078: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6aa078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6aa07c:
    // 0x6aa07c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6aa07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6aa080: 0x3e00008  jr          $ra
    ctx->pc = 0x6AA080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AA084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA080u;
        // 0x6aa084: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AA080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AA088u;
}
