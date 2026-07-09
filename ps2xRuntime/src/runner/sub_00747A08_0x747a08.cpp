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

// Function: sub_00747A08
// Address: 0x747a08 - 0x747a60
void sub_00747A08_0x747a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00747A08_0x747a08");
#endif

    switch (ctx->pc) {
        case 0x747a08u: goto label_747a08;
        case 0x747a0cu: goto label_747a0c;
        case 0x747a10u: goto label_747a10;
        case 0x747a14u: goto label_747a14;
        case 0x747a18u: goto label_747a18;
        case 0x747a1cu: goto label_747a1c;
        case 0x747a20u: goto label_747a20;
        case 0x747a24u: goto label_747a24;
        case 0x747a28u: goto label_747a28;
        case 0x747a2cu: goto label_747a2c;
        case 0x747a30u: goto label_747a30;
        case 0x747a34u: goto label_747a34;
        case 0x747a38u: goto label_747a38;
        case 0x747a3cu: goto label_747a3c;
        case 0x747a40u: goto label_747a40;
        case 0x747a44u: goto label_747a44;
        case 0x747a48u: goto label_747a48;
        case 0x747a4cu: goto label_747a4c;
        case 0x747a50u: goto label_747a50;
        case 0x747a54u: goto label_747a54;
        case 0x747a58u: goto label_747a58;
        case 0x747a5cu: goto label_747a5c;
        default: break;
    }

    ctx->pc = 0x747a08u;

label_747a08:
    // 0x747a08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x747a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_747a0c:
    // 0x747a0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x747a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_747a10:
    // 0x747a10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x747a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_747a14:
    // 0x747a14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x747a14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_747a18:
    // 0x747a18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x747a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_747a1c:
    // 0x747a1c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x747a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_747a20:
    // 0x747a20: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x747a20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_747a24:
    // 0x747a24: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x747a24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_747a28:
    // 0x747a28: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x747a28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_747a2c:
    // 0x747a2c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x747a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_747a30:
    // 0x747a30: 0xc1d1daa  jal         func_7476A8
label_747a34:
    if (ctx->pc == 0x747A34u) {
        ctx->pc = 0x747A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747A30u;
        // 0x747a34: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747A38u;
        goto label_747a38;
    }
    ctx->pc = 0x747A30u;
    SET_GPR_U32(ctx, 31, 0x747A38u);
    ctx->pc = 0x747A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747A30u;
    // 0x747a34: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7476A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7476A8u, 0x747A30u, 0x747A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747A38u;
label_747a38:
    // 0x747a38: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x747a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_747a3c:
    // 0x747a3c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x747a3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_747a40:
    // 0x747a40: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x747a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_747a44:
    // 0x747a44: 0x60f809  jalr        $v1
label_747a48:
    if (ctx->pc == 0x747A48u) {
        ctx->pc = 0x747A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747A44u;
        // 0x747a48: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747A4Cu;
        goto label_747a4c;
    }
    ctx->pc = 0x747A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x747A4Cu);
        ctx->pc = 0x747A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747A44u;
        // 0x747a48: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747A44u, 0x747A4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x747A4Cu;
label_747a4c:
    // 0x747a4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x747a4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_747a50:
    // 0x747a50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x747a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_747a54:
    // 0x747a54: 0x3e00008  jr          $ra
label_747a58:
    if (ctx->pc == 0x747A58u) {
        ctx->pc = 0x747A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747A54u;
        // 0x747a58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747A5Cu;
        goto label_747a5c;
    }
    ctx->pc = 0x747A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747A54u;
        // 0x747a58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747A5Cu;
label_747a5c:
    // 0x747a5c: 0x0  nop
    ctx->pc = 0x747a5cu;
    // NOP
}
