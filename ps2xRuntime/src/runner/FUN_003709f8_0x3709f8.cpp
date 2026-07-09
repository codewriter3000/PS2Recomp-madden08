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

// Function: FUN_003709f8
// Address: 0x3709f8 - 0x370a70
void FUN_003709f8_0x3709f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003709f8_0x3709f8");
#endif

    switch (ctx->pc) {
        case 0x3709f8u: goto label_3709f8;
        case 0x3709fcu: goto label_3709fc;
        case 0x370a00u: goto label_370a00;
        case 0x370a04u: goto label_370a04;
        case 0x370a08u: goto label_370a08;
        case 0x370a0cu: goto label_370a0c;
        case 0x370a10u: goto label_370a10;
        case 0x370a14u: goto label_370a14;
        case 0x370a18u: goto label_370a18;
        case 0x370a1cu: goto label_370a1c;
        case 0x370a20u: goto label_370a20;
        case 0x370a24u: goto label_370a24;
        case 0x370a28u: goto label_370a28;
        case 0x370a2cu: goto label_370a2c;
        case 0x370a30u: goto label_370a30;
        case 0x370a34u: goto label_370a34;
        case 0x370a38u: goto label_370a38;
        case 0x370a3cu: goto label_370a3c;
        case 0x370a40u: goto label_370a40;
        case 0x370a44u: goto label_370a44;
        case 0x370a48u: goto label_370a48;
        case 0x370a4cu: goto label_370a4c;
        case 0x370a50u: goto label_370a50;
        case 0x370a54u: goto label_370a54;
        case 0x370a58u: goto label_370a58;
        case 0x370a5cu: goto label_370a5c;
        case 0x370a60u: goto label_370a60;
        case 0x370a64u: goto label_370a64;
        case 0x370a68u: goto label_370a68;
        case 0x370a6cu: goto label_370a6c;
        default: break;
    }

    ctx->pc = 0x3709f8u;

label_3709f8:
    // 0x3709f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3709f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3709fc:
    // 0x3709fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3709fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_370a00:
    // 0x370a00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x370a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_370a04:
    // 0x370a04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x370a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_370a08:
    // 0x370a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370a0c:
    // 0x370a0c: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x370a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_370a10:
    // 0x370a10: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_370a14:
    if (ctx->pc == 0x370A14u) {
        ctx->pc = 0x370A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A10u;
        // 0x370a14: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370A18u;
        goto label_370a18;
    }
    ctx->pc = 0x370A10u;
    {
        const bool branch_taken_0x370a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x370A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A10u;
        // 0x370a14: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370a10) {
            ctx->pc = 0x370A50u;
            goto label_370a50;
        }
    }
    ctx->pc = 0x370A18u;
label_370a18:
    // 0x370a18: 0xc0f484c  jal         func_3D2130
label_370a1c:
    if (ctx->pc == 0x370A1Cu) {
        ctx->pc = 0x370A20u;
        goto label_370a20;
    }
    ctx->pc = 0x370A18u;
    SET_GPR_U32(ctx, 31, 0x370A20u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x370A18u, 0x370A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370A20u;
label_370a20:
    // 0x370a20: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x370a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_370a24:
    // 0x370a24: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x370a24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_370a28:
    // 0x370a28: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_370a2c:
    if (ctx->pc == 0x370A2Cu) {
        ctx->pc = 0x370A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A28u;
        // 0x370a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370A30u;
        goto label_370a30;
    }
    ctx->pc = 0x370A28u;
    {
        const bool branch_taken_0x370a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x370a28) {
            ctx->pc = 0x370A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370A28u;
            // 0x370a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370A54u;
            goto label_370a54;
        }
    }
    ctx->pc = 0x370A30u;
label_370a30:
    // 0x370a30: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x370a30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_370a34:
    // 0x370a34: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x370a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_370a38:
    // 0x370a38: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x370a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_370a3c:
    // 0x370a3c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370a3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370a40:
    // 0x370a40: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370a44:
    // 0x370a44: 0x60f809  jalr        $v1
label_370a48:
    if (ctx->pc == 0x370A48u) {
        ctx->pc = 0x370A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A44u;
        // 0x370a48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370A4Cu;
        goto label_370a4c;
    }
    ctx->pc = 0x370A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370A4Cu);
        ctx->pc = 0x370A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A44u;
        // 0x370a48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370A44u, 0x370A4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370A4Cu;
label_370a4c:
    // 0x370a4c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x370a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_370a50:
    // 0x370a50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x370a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_370a54:
    // 0x370a54: 0xc0dcbe0  jal         func_372F80
label_370a58:
    if (ctx->pc == 0x370A58u) {
        ctx->pc = 0x370A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A54u;
        // 0x370a58: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370A5Cu;
        goto label_370a5c;
    }
    ctx->pc = 0x370A54u;
    SET_GPR_U32(ctx, 31, 0x370A5Cu);
    ctx->pc = 0x370A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370A54u;
    // 0x370a58: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372F80u, 0x370A54u, 0x370A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370A5Cu;
label_370a5c:
    // 0x370a5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x370a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_370a60:
    // 0x370a60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x370a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370a64:
    // 0x370a64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370a68:
    // 0x370a68: 0x3e00008  jr          $ra
label_370a6c:
    if (ctx->pc == 0x370A6Cu) {
        ctx->pc = 0x370A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A68u;
        // 0x370a6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370A70u;
        goto label_fallthrough_0x370a68;
    }
    ctx->pc = 0x370A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A68u;
        // 0x370a6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x370a68:
    ctx->pc = 0x370A70u;
}
