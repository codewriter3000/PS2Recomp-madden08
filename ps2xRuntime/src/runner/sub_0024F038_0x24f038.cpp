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

// Function: sub_0024F038
// Address: 0x24f038 - 0x24f0c8
void sub_0024F038_0x24f038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F038_0x24f038");
#endif

    switch (ctx->pc) {
        case 0x24f06cu: goto label_24f06c;
        case 0x24f094u: goto label_24f094;
        case 0x24f0acu: goto label_24f0ac;
        default: break;
    }

    ctx->pc = 0x24f038u;

    // 0x24f038: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24f038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24f03c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x24f03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x24f040: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24f040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24f044: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x24f044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x24f048: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x24f048u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x24f04c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x24f04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x24f050: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24f054: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24f054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f058: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24f058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x24f05c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24f05cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f060: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x24f060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x24f064: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x24F064u;
    SET_GPR_U32(ctx, 31, 0x24F06Cu);
    ctx->pc = 0x24F068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F064u;
    // 0x24f068: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x24F064u, 0x24F06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F06Cu;
label_24f06c:
    // 0x24f06c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x24f06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x24f070: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x24f070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x24f074: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x24F074u;
    {
        const bool branch_taken_0x24f074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x24F078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F074u;
        // 0x24f078: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f074) {
            ctx->pc = 0x24F098u;
            goto label_24f098;
        }
    }
    ctx->pc = 0x24F07Cu;
    // 0x24f07c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24f07cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24f080: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x24f080u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f084: 0x24a52350  addiu       $a1, $a1, 0x2350
    ctx->pc = 0x24f084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9040));
    // 0x24f088: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24f088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f08c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24F08Cu;
    SET_GPR_U32(ctx, 31, 0x24F094u);
    ctx->pc = 0x24F090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F08Cu;
    // 0x24f090: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24F08Cu, 0x24F094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F094u;
label_24f094:
    // 0x24f094: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x24f094u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_24f098:
    // 0x24f098: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24f098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24f09c: 0x24a522a0  addiu       $a1, $a1, 0x22A0
    ctx->pc = 0x24f09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8864));
    // 0x24f0a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24f0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f0a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24F0A4u;
    SET_GPR_U32(ctx, 31, 0x24F0ACu);
    ctx->pc = 0x24F0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F0A4u;
    // 0x24f0a8: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24F0A4u, 0x24F0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F0ACu;
label_24f0ac:
    // 0x24f0ac: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x24f0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24f0b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24f0b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f0b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f0b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f0b8: 0x2442005b  addiu       $v0, $v0, 0x5B
    ctx->pc = 0x24f0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 91));
    // 0x24f0bc: 0x3e00008  jr          $ra
    ctx->pc = 0x24F0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F0BCu;
        // 0x24f0c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F0C4u;
    // 0x24f0c4: 0x0  nop
    ctx->pc = 0x24f0c4u;
    // NOP
}
