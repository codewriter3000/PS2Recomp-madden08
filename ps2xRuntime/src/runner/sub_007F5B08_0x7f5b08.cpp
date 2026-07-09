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

// Function: sub_007F5B08
// Address: 0x7f5b08 - 0x7f5be8
void sub_007F5B08_0x7f5b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F5B08_0x7f5b08");
#endif

    switch (ctx->pc) {
        case 0x7f5b18u: goto label_7f5b18;
        default: break;
    }

    ctx->pc = 0x7f5b08u;

    // 0x7f5b08: 0x41042  srl         $v0, $a0, 1
    ctx->pc = 0x7f5b08u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x7f5b0c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F5B0Cu;
    {
        const bool branch_taken_0x7f5b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5B0Cu;
        // 0x7f5b10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5b0c) {
            ctx->pc = 0x7F5B34u;
            goto label_7f5b34;
        }
    }
    ctx->pc = 0x7F5B14u;
    // 0x7f5b14: 0x0  nop
    ctx->pc = 0x7f5b14u;
    // NOP
label_7f5b18:
    // 0x7f5b18: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x7f5b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x7f5b1c: 0x0  nop
    ctx->pc = 0x7f5b1cu;
    // NOP
    // 0x7f5b20: 0x0  nop
    ctx->pc = 0x7f5b20u;
    // NOP
    // 0x7f5b24: 0x0  nop
    ctx->pc = 0x7f5b24u;
    // NOP
    // 0x7f5b28: 0x0  nop
    ctx->pc = 0x7f5b28u;
    // NOP
    // 0x7f5b2c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7F5B2Cu;
    {
        const bool branch_taken_0x7f5b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F5B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5B2Cu;
        // 0x7f5b30: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5b2c) {
            ctx->pc = 0x7F5B18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f5b18;
        }
    }
    ctx->pc = 0x7F5B34u;
label_7f5b34:
    // 0x7f5b34: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x7f5b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7f5b38: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x7f5b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7f5b3c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x7f5b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x7f5b40: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5B40u;
        // 0x7f5b44: 0xa3100a  movz        $v0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5B48u;
    // 0x7f5b48: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7f5b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7f5b4c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7f5b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7f5b50: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x7f5b50u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7f5b54: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x7f5b54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f5b58: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5B58u;
        // 0x7f5b5c: 0x821023  subu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5B60u;
    // 0x7f5b60: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x7f5b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7f5b64: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x7f5b64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7f5b68: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x7f5b68u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7f5b6c: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x7f5b6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x7f5b70: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x7f5b70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7f5b74: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F5B74u;
    {
        const bool branch_taken_0x7f5b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f5b74) {
            ctx->pc = 0x7F5B88u;
            goto label_7f5b88;
        }
    }
    ctx->pc = 0x7F5B7Cu;
    // 0x7f5b7c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x7f5b7cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7f5b80: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x7f5b80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7f5b84: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x7f5b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7f5b88:
    // 0x7f5b88: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5B90u;
    // 0x7f5b90: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7f5b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7f5b94: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x7f5b94u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7f5b98: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x7f5b98u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7f5b9c: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F5B9Cu;
    {
        const bool branch_taken_0x7f5b9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x7F5BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5B9Cu;
        // 0x7f5ba0: 0x65102b  sltu        $v0, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5b9c) {
            ctx->pc = 0x7F5BB0u;
            goto label_7f5bb0;
        }
    }
    ctx->pc = 0x7F5BA4u;
    // 0x7f5ba4: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x7f5ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x7f5ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5BA8u;
        // 0x7f5bac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5BB0u;
label_7f5bb0:
    // 0x7f5bb0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7F5BB0u;
    {
        const bool branch_taken_0x7f5bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f5bb0) {
            ctx->pc = 0x7F5BE0u;
            goto label_7f5be0;
        }
    }
    ctx->pc = 0x7F5BB8u;
    // 0x7f5bb8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7f5bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7f5bbc: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F5BBCu;
    {
        const bool branch_taken_0x7f5bbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f5bbc) {
            ctx->pc = 0x7F5BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F5BBCu;
            // 0x7f5bc0: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F5BD8u;
            goto label_7f5bd8;
        }
    }
    ctx->pc = 0x7F5BC4u;
    // 0x7f5bc4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x7f5bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f5bc8: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x7f5bc8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7f5bcc: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7f5bccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7f5bd0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7F5BD0u;
    {
        const bool branch_taken_0x7f5bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f5bd0) {
            ctx->pc = 0x7F5BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F5BD0u;
            // 0x7f5bd4: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F5BD8u;
            goto label_7f5bd8;
        }
    }
    ctx->pc = 0x7F5BD8u;
label_7f5bd8:
    // 0x7f5bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5BD8u;
        // 0x7f5bdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5BE0u;
label_7f5be0:
    // 0x7f5be0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5BE0u;
        // 0x7f5be4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5BE8u;
}
