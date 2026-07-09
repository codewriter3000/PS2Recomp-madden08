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

// Function: sub_0025DC00
// Address: 0x25dc00 - 0x25dcd8
void sub_0025DC00_0x25dc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025DC00_0x25dc00");
#endif

    switch (ctx->pc) {
        case 0x25dc70u: goto label_25dc70;
        case 0x25dc84u: goto label_25dc84;
        case 0x25dca4u: goto label_25dca4;
        case 0x25dcb8u: goto label_25dcb8;
        default: break;
    }

    ctx->pc = 0x25dc00u;

    // 0x25dc00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25dc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25dc04: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25dc08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25dc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25dc0c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x25dc0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dc10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25dc10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25dc14: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x25dc14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x25dc18: 0x10820024  beq         $a0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x25DC18u;
    {
        const bool branch_taken_0x25dc18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25DC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC18u;
        // 0x25dc1c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dc18) {
            ctx->pc = 0x25DCACu;
            goto label_25dcac;
        }
    }
    ctx->pc = 0x25DC20u;
    // 0x25dc20: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x25dc20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x25dc24: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25DC24u;
    {
        const bool branch_taken_0x25dc24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25dc24) {
            ctx->pc = 0x25DC40u;
            goto label_25dc40;
        }
    }
    ctx->pc = 0x25DC2Cu;
    // 0x25dc2c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25dc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25dc30: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x25DC30u;
    {
        const bool branch_taken_0x25dc30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25DC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC30u;
        // 0x25dc34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dc30) {
            ctx->pc = 0x25DC68u;
            goto label_25dc68;
        }
    }
    ctx->pc = 0x25DC38u;
    // 0x25dc38: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x25DC38u;
    {
        const bool branch_taken_0x25dc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC38u;
        // 0x25dc3c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dc38) {
            ctx->pc = 0x25DCC8u;
            goto label_25dcc8;
        }
    }
    ctx->pc = 0x25DC40u;
label_25dc40:
    // 0x25dc40: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25dc40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25dc44: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x25dc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x25dc48: 0x5082000b  beql        $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x25DC48u;
    {
        const bool branch_taken_0x25dc48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x25dc48) {
            ctx->pc = 0x25DC4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25DC48u;
            // 0x25dc4c: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25DC78u;
            goto label_25dc78;
        }
    }
    ctx->pc = 0x25DC50u;
    // 0x25dc50: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25dc50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25dc54: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x25dc54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x25dc58: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x25DC58u;
    {
        const bool branch_taken_0x25dc58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25DC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC58u;
        // 0x25dc5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dc58) {
            ctx->pc = 0x25DC8Cu;
            goto label_25dc8c;
        }
    }
    ctx->pc = 0x25DC60u;
    // 0x25dc60: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x25DC60u;
    {
        const bool branch_taken_0x25dc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC60u;
        // 0x25dc64: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dc60) {
            ctx->pc = 0x25DCC8u;
            goto label_25dcc8;
        }
    }
    ctx->pc = 0x25DC68u;
label_25dc68:
    // 0x25dc68: 0xc1a0e62  jal         func_683988
    ctx->pc = 0x25DC68u;
    SET_GPR_U32(ctx, 31, 0x25DC70u);
    ctx->pc = 0x683988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683988u, 0x25DC68u, 0x25DC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DC70u;
label_25dc70:
    // 0x25dc70: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x25DC70u;
    {
        const bool branch_taken_0x25dc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC70u;
        // 0x25dc74: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dc70) {
            ctx->pc = 0x25DCC0u;
            goto label_25dcc0;
        }
    }
    ctx->pc = 0x25DC78u;
label_25dc78:
    // 0x25dc78: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25dc78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25dc7c: 0xc0976ba  jal         func_25DAE8
    ctx->pc = 0x25DC7Cu;
    SET_GPR_U32(ctx, 31, 0x25DC84u);
    ctx->pc = 0x25DC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DC7Cu;
    // 0x25dc80: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DAE8u, 0x25DC7Cu, 0x25DC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DC84u;
label_25dc84:
    // 0x25dc84: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x25DC84u;
    {
        const bool branch_taken_0x25dc84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC84u;
        // 0x25dc88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dc84) {
            ctx->pc = 0x25DCC4u;
            goto label_25dcc4;
        }
    }
    ctx->pc = 0x25DC8Cu;
label_25dc8c:
    // 0x25dc8c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x25dc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x25dc90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25dc90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25dc94: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x25dc94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25dc98: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x25dc98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25dc9c: 0xc0976e8  jal         func_25DBA0
    ctx->pc = 0x25DC9Cu;
    SET_GPR_U32(ctx, 31, 0x25DCA4u);
    ctx->pc = 0x25DCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DC9Cu;
    // 0x25dca0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DBA0u, 0x25DC9Cu, 0x25DCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DCA4u;
label_25dca4:
    // 0x25dca4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x25DCA4u;
    {
        const bool branch_taken_0x25dca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DCA4u;
        // 0x25dca8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dca4) {
            ctx->pc = 0x25DCC0u;
            goto label_25dcc0;
        }
    }
    ctx->pc = 0x25DCACu;
label_25dcac:
    // 0x25dcac: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x25dcacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x25dcb0: 0xc0976c6  jal         func_25DB18
    ctx->pc = 0x25DCB0u;
    SET_GPR_U32(ctx, 31, 0x25DCB8u);
    ctx->pc = 0x25DCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DCB0u;
    // 0x25dcb4: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DB18u, 0x25DCB0u, 0x25DCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DCB8u;
label_25dcb8:
    // 0x25dcb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25DCB8u;
    {
        const bool branch_taken_0x25dcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DCB8u;
        // 0x25dcbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dcb8) {
            ctx->pc = 0x25DCC4u;
            goto label_25dcc4;
        }
    }
    ctx->pc = 0x25DCC0u;
label_25dcc0:
    // 0x25dcc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25dcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25dcc4:
    // 0x25dcc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25dcc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_25dcc8:
    // 0x25dcc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25dcc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25dccc: 0x3e00008  jr          $ra
    ctx->pc = 0x25DCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DCCCu;
        // 0x25dcd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DCD4u;
    // 0x25dcd4: 0x0  nop
    ctx->pc = 0x25dcd4u;
    // NOP
}
