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

// Function: FUN_00508ad8
// Address: 0x508ad8 - 0x508b98
void FUN_00508ad8_0x508ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00508ad8_0x508ad8");
#endif

    switch (ctx->pc) {
        case 0x508aecu: goto label_508aec;
        case 0x508b00u: goto label_508b00;
        case 0x508b08u: goto label_508b08;
        case 0x508b18u: goto label_508b18;
        case 0x508b48u: goto label_508b48;
        case 0x508b84u: goto label_508b84;
        default: break;
    }

    ctx->pc = 0x508ad8u;

    // 0x508ad8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x508ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x508adc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x508adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x508ae0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x508ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x508ae4: 0xc141ffe  jal         func_507FF8
    ctx->pc = 0x508AE4u;
    SET_GPR_U32(ctx, 31, 0x508AECu);
    ctx->pc = 0x508AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508AE4u;
    // 0x508ae8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x507FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x507FF8u, 0x508AE4u, 0x508AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508AECu;
label_508aec:
    // 0x508aec: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x508AECu;
    {
        const bool branch_taken_0x508aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x508AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508AECu;
        // 0x508af0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508aec) {
            ctx->pc = 0x508B3Cu;
            goto label_508b3c;
        }
    }
    ctx->pc = 0x508AF4u;
    // 0x508af4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x508af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508af8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x508AF8u;
    SET_GPR_U32(ctx, 31, 0x508B00u);
    ctx->pc = 0x508AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508AF8u;
    // 0x508afc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x508AF8u, 0x508B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508B00u;
label_508b00:
    // 0x508b00: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x508B00u;
    SET_GPR_U32(ctx, 31, 0x508B08u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x508B00u, 0x508B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508B08u;
label_508b08:
    // 0x508b08: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x508B08u;
    {
        const bool branch_taken_0x508b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x508B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508B08u;
        // 0x508b0c: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508b08) {
            ctx->pc = 0x508B24u;
            goto label_508b24;
        }
    }
    ctx->pc = 0x508B10u;
    // 0x508b10: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x508B10u;
    SET_GPR_U32(ctx, 31, 0x508B18u);
    ctx->pc = 0x508B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508B10u;
    // 0x508b14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x508B10u, 0x508B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508B18u;
label_508b18:
    // 0x508b18: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x508B18u;
    {
        const bool branch_taken_0x508b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x508B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508B18u;
        // 0x508b1c: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508b18) {
            ctx->pc = 0x508B24u;
            goto label_508b24;
        }
    }
    ctx->pc = 0x508B20u;
    // 0x508b20: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x508b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_508b24:
    // 0x508b24: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x508b24u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x508b28: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x508b28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x508b2c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x508b2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508b30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x508b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508b34: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x508B34u;
    {
        const bool branch_taken_0x508b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x508B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508B34u;
        // 0x508b38: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x508b34) {
            ctx->pc = 0x508B7Cu;
            goto label_508b7c;
        }
    }
    ctx->pc = 0x508B3Cu;
label_508b3c:
    // 0x508b3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x508b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508b40: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x508B40u;
    SET_GPR_U32(ctx, 31, 0x508B48u);
    ctx->pc = 0x508B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508B40u;
    // 0x508b44: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x508B40u, 0x508B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508B48u;
label_508b48:
    // 0x508b48: 0x8e08031c  lw          $t0, 0x31C($s0)
    ctx->pc = 0x508b48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x508b4c: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x508b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x508b50: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x508b50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x508b54: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x508b54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508b58: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x508b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508b5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x508b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508b60: 0x91030002  lbu         $v1, 0x2($t0)
    ctx->pc = 0x508b60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x508b64: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x508b64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508b68: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x508b68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x508b6c: 0x91020001  lbu         $v0, 0x1($t0)
    ctx->pc = 0x508b6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x508b70: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x508b70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x508b74: 0x91030003  lbu         $v1, 0x3($t0)
    ctx->pc = 0x508b74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x508b78: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x508b78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
label_508b7c:
    // 0x508b7c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x508B7Cu;
    SET_GPR_U32(ctx, 31, 0x508B84u);
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x508B7Cu, 0x508B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508B84u;
label_508b84:
    // 0x508b84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x508b84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508b88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x508b88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x508b8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x508b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x508b90: 0x3e00008  jr          $ra
    ctx->pc = 0x508B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x508B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508B90u;
        // 0x508b94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x508B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x508B98u;
}
