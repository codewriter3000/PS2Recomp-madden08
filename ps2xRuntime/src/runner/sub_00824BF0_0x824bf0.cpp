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

// Function: sub_00824BF0
// Address: 0x824bf0 - 0x824cd0
void sub_00824BF0_0x824bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00824BF0_0x824bf0");
#endif

    switch (ctx->pc) {
        case 0x824c2cu: goto label_824c2c;
        case 0x824c3cu: goto label_824c3c;
        case 0x824c68u: goto label_824c68;
        case 0x824ca8u: goto label_824ca8;
        default: break;
    }

    ctx->pc = 0x824bf0u;

    // 0x824bf0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x824bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x824bf4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x824bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x824bf8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x824bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x824bfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x824bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x824c00: 0x244229f0  addiu       $v0, $v0, 0x29F0
    ctx->pc = 0x824c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10736));
    // 0x824c04: 0x24a52a00  addiu       $a1, $a1, 0x2A00
    ctx->pc = 0x824c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10752));
    // 0x824c08: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x824c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x824c0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x824c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824c10: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x824c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x824c14: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x824c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x824c18: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x824c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
    // 0x824c1c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x824c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x824c20: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x824c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x824c24: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x824C24u;
    SET_GPR_U32(ctx, 31, 0x824C2Cu);
    ctx->pc = 0x824C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824C24u;
    // 0x824c28: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x824C24u, 0x824C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824C2Cu;
label_824c2c:
    // 0x824c2c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x824c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x824c30: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x824c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x824c34: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x824C34u;
    SET_GPR_U32(ctx, 31, 0x824C3Cu);
    ctx->pc = 0x824C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824C34u;
    // 0x824c38: 0xac62fd38  sw          $v0, -0x2C8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294966584), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x824C34u, 0x824C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824C3Cu;
label_824c3c:
    // 0x824c3c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x824c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x824c40: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x824c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x824c44: 0xac62fd3c  sw          $v0, -0x2C4($v1)
    ctx->pc = 0x824c44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88FD3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88FD3Cu, _value); } while (0);
    // 0x824c48: 0x3e00008  jr          $ra
    ctx->pc = 0x824C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x824C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824C48u;
        // 0x824c4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x824C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x824C50u;
    // 0x824c50: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x824c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x824c54: 0x0  nop
    ctx->pc = 0x824c54u;
    // NOP
    // 0x824c58: 0x63082  srl         $a2, $a2, 2
    ctx->pc = 0x824c58u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x824c5c: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x824C5Cu;
    {
        const bool branch_taken_0x824c5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x824C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824C5Cu;
        // 0x824c60: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824c5c) {
            ctx->pc = 0x824C88u;
            goto label_824c88;
        }
    }
    ctx->pc = 0x824C64u;
    // 0x824c64: 0x0  nop
    ctx->pc = 0x824c64u;
    // NOP
label_824c68:
    // 0x824c68: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x824c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x824c6c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x824c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x824c70: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x824c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x824c74: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x824c74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x824c78: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x824c78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x824c7c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x824c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x824c80: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x824C80u;
    {
        const bool branch_taken_0x824c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x824c80) {
            ctx->pc = 0x824C68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_824c68;
        }
    }
    ctx->pc = 0x824C88u;
label_824c88:
    // 0x824c88: 0x3e00008  jr          $ra
    ctx->pc = 0x824C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x824C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824C88u;
        // 0x824c8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x824C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x824C90u;
    // 0x824c90: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x824c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x824c94: 0x1046000b  beq         $v0, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x824C94u;
    {
        const bool branch_taken_0x824c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x824C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824C94u;
        // 0x824c98: 0x85102b  sltu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x824c94) {
            ctx->pc = 0x824CC4u;
            goto label_824cc4;
        }
    }
    ctx->pc = 0x824C9Cu;
    // 0x824c9c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x824C9Cu;
    {
        const bool branch_taken_0x824c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x824c9c) {
            ctx->pc = 0x824CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x824C9Cu;
            // 0x824ca0: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
            if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x824CC8u;
            goto label_824cc8;
        }
    }
    ctx->pc = 0x824CA4u;
    // 0x824ca4: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x824ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_824ca8:
    // 0x824ca8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x824ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x824cac: 0x10460005  beq         $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x824CACu;
    {
        const bool branch_taken_0x824cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x824CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824CACu;
        // 0x824cb0: 0x85102b  sltu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x824cac) {
            ctx->pc = 0x824CC4u;
            goto label_824cc4;
        }
    }
    ctx->pc = 0x824CB4u;
    // 0x824cb4: 0x5440fffc  bnel        $v0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x824CB4u;
    {
        const bool branch_taken_0x824cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x824cb4) {
            ctx->pc = 0x824CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x824CB4u;
            // 0x824cb8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x824CA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_824ca8;
        }
    }
    ctx->pc = 0x824CBCu;
    // 0x824cbc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x824CBCu;
    {
        const bool branch_taken_0x824cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x824CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824CBCu;
        // 0x824cc0: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824cbc) {
            ctx->pc = 0x824CC8u;
            goto label_824cc8;
        }
    }
    ctx->pc = 0x824CC4u;
label_824cc4:
    // 0x824cc4: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x824cc4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_824cc8:
    // 0x824cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x824CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x824CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824CC8u;
        // 0x824ccc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x824CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x824CD0u;
}
