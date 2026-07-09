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

// Function: sub_00231BB8
// Address: 0x231bb8 - 0x231c28
void sub_00231BB8_0x231bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231BB8_0x231bb8");
#endif

    switch (ctx->pc) {
        case 0x231be4u: goto label_231be4;
        default: break;
    }

    ctx->pc = 0x231bb8u;

    // 0x231bb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x231bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x231bbc: 0xa380dcda  sb          $zero, -0x2326($gp)
    ctx->pc = 0x231bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958298), (uint8_t)GPR_U32(ctx, 0));
    // 0x231bc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x231bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x231bc4: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x231bc4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x231bc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x231bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x231bcc: 0x8e2247b8  lw          $v0, 0x47B8($s1)
    ctx->pc = 0x231bccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8847B8u));
    // 0x231bd0: 0x263047b8  addiu       $s0, $s1, 0x47B8
    ctx->pc = 0x231bd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 18360));
    // 0x231bd4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x231BD4u;
    {
        const bool branch_taken_0x231bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231BD4u;
        // 0x231bd8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231bd4) {
            ctx->pc = 0x231C10u;
            goto label_231c10;
        }
    }
    ctx->pc = 0x231BDCu;
    // 0x231bdc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x231BDCu;
    SET_GPR_U32(ctx, 31, 0x231BE4u);
    ctx->pc = 0x231BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231BDCu;
    // 0x231be0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x231BDCu, 0x231BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231BE4u;
label_231be4:
    // 0x231be4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x231be4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x231be8: 0xae2047b8  sw          $zero, 0x47B8($s1)
    ctx->pc = 0x231be8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 18360), GPR_U32(ctx, 0));
    // 0x231bec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x231becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x231bf0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x231bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x231bf4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x231bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x231bf8: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x231bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x231bfc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x231bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x231c00: 0xaf84dcc4  sw          $a0, -0x233C($gp)
    ctx->pc = 0x231c00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958276), GPR_U32(ctx, 4));
    // 0x231c04: 0xaf82dcd0  sw          $v0, -0x2330($gp)
    ctx->pc = 0x231c04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958288), GPR_U32(ctx, 2));
    // 0x231c08: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x231c08u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x231c0c: 0xa780dcb4  sh          $zero, -0x234C($gp)
    ctx->pc = 0x231c0cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294958260), (uint16_t)GPR_U32(ctx, 0));
label_231c10:
    // 0x231c10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x231c10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x231c14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x231c14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x231c18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x231C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C1Cu;
        // 0x231c20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231C24u;
    // 0x231c24: 0x0  nop
    ctx->pc = 0x231c24u;
    // NOP
}
