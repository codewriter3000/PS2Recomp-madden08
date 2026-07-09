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

// Function: sub_002B1BA8
// Address: 0x2b1ba8 - 0x2b1c58
void sub_002B1BA8_0x2b1ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B1BA8_0x2b1ba8");
#endif

    switch (ctx->pc) {
        case 0x2b1c00u: goto label_2b1c00;
        case 0x2b1c14u: goto label_2b1c14;
        case 0x2b1c28u: goto label_2b1c28;
        case 0x2b1c38u: goto label_2b1c38;
        case 0x2b1c44u: goto label_2b1c44;
        default: break;
    }

    ctx->pc = 0x2b1ba8u;

    // 0x2b1ba8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b1ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b1bac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b1bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b1bb0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b1bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b1bb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b1bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1bb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b1bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b1bbc: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B1BBCu;
    {
        const bool branch_taken_0x2b1bbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1BBCu;
        // 0x2b1bc0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1bbc) {
            ctx->pc = 0x2B1C08u;
            goto label_2b1c08;
        }
    }
    ctx->pc = 0x2B1BC4u;
    // 0x2b1bc4: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x2b1bc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b1bc8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B1BC8u;
    {
        const bool branch_taken_0x2b1bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1BC8u;
        // 0x2b1bcc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1bc8) {
            ctx->pc = 0x2B1BE0u;
            goto label_2b1be0;
        }
    }
    ctx->pc = 0x2B1BD0u;
    // 0x2b1bd0: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B1BD0u;
    {
        const bool branch_taken_0x2b1bd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1BD0u;
        // 0x2b1bd4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1bd0) {
            ctx->pc = 0x2B1BF8u;
            goto label_2b1bf8;
        }
    }
    ctx->pc = 0x2B1BD8u;
    // 0x2b1bd8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2B1BD8u;
    {
        const bool branch_taken_0x2b1bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1BD8u;
        // 0x2b1bdc: 0x8f840230  lw          $a0, 0x230($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1bd8) {
            ctx->pc = 0x2B1C3Cu;
            goto label_2b1c3c;
        }
    }
    ctx->pc = 0x2B1BE0u;
label_2b1be0:
    // 0x2b1be0: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2B1BE0u;
    {
        const bool branch_taken_0x2b1be0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1BE0u;
        // 0x2b1be4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1be0) {
            ctx->pc = 0x2B1C1Cu;
            goto label_2b1c1c;
        }
    }
    ctx->pc = 0x2B1BE8u;
    // 0x2b1be8: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B1BE8u;
    {
        const bool branch_taken_0x2b1be8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1BE8u;
        // 0x2b1bec: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1be8) {
            ctx->pc = 0x2B1C30u;
            goto label_2b1c30;
        }
    }
    ctx->pc = 0x2B1BF0u;
    // 0x2b1bf0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2B1BF0u;
    {
        const bool branch_taken_0x2b1bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1BF0u;
        // 0x2b1bf4: 0x8f840230  lw          $a0, 0x230($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1bf0) {
            ctx->pc = 0x2B1C3Cu;
            goto label_2b1c3c;
        }
    }
    ctx->pc = 0x2B1BF8u;
label_2b1bf8:
    // 0x2b1bf8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B1BF8u;
    SET_GPR_U32(ctx, 31, 0x2B1C00u);
    ctx->pc = 0x2B1BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1BF8u;
    // 0x2b1bfc: 0x24a5d9c8  addiu       $a1, $a1, -0x2638 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B1BF8u, 0x2B1C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1C00u;
label_2b1c00:
    // 0x2b1c00: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2B1C00u;
    {
        const bool branch_taken_0x2b1c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1C00u;
        // 0x2b1c04: 0x8f840230  lw          $a0, 0x230($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1c00) {
            ctx->pc = 0x2B1C3Cu;
            goto label_2b1c3c;
        }
    }
    ctx->pc = 0x2B1C08u;
label_2b1c08:
    // 0x2b1c08: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b1c08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b1c0c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B1C0Cu;
    SET_GPR_U32(ctx, 31, 0x2B1C14u);
    ctx->pc = 0x2B1C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1C0Cu;
    // 0x2b1c10: 0x24a51918  addiu       $a1, $a1, 0x1918 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B1C0Cu, 0x2B1C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1C14u;
label_2b1c14:
    // 0x2b1c14: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2B1C14u;
    {
        const bool branch_taken_0x2b1c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1C14u;
        // 0x2b1c18: 0x8f840230  lw          $a0, 0x230($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1c14) {
            ctx->pc = 0x2B1C3Cu;
            goto label_2b1c3c;
        }
    }
    ctx->pc = 0x2B1C1Cu;
label_2b1c1c:
    // 0x2b1c1c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b1c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b1c20: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B1C20u;
    SET_GPR_U32(ctx, 31, 0x2B1C28u);
    ctx->pc = 0x2B1C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1C20u;
    // 0x2b1c24: 0x24a51928  addiu       $a1, $a1, 0x1928 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B1C20u, 0x2B1C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1C28u;
label_2b1c28:
    // 0x2b1c28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B1C28u;
    {
        const bool branch_taken_0x2b1c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1C28u;
        // 0x2b1c2c: 0x8f840230  lw          $a0, 0x230($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1c28) {
            ctx->pc = 0x2B1C3Cu;
            goto label_2b1c3c;
        }
    }
    ctx->pc = 0x2B1C30u;
label_2b1c30:
    // 0x2b1c30: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B1C30u;
    SET_GPR_U32(ctx, 31, 0x2B1C38u);
    ctx->pc = 0x2B1C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1C30u;
    // 0x2b1c34: 0x24a51938  addiu       $a1, $a1, 0x1938 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B1C30u, 0x2B1C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1C38u;
label_2b1c38:
    // 0x2b1c38: 0x8f840230  lw          $a0, 0x230($gp)
    ctx->pc = 0x2b1c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 560)));
label_2b1c3c:
    // 0x2b1c3c: 0xc0ac650  jal         func_2B1940
    ctx->pc = 0x2B1C3Cu;
    SET_GPR_U32(ctx, 31, 0x2B1C44u);
    ctx->pc = 0x2B1C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1C3Cu;
    // 0x2b1c40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1940u, 0x2B1C3Cu, 0x2B1C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1C44u;
label_2b1c44:
    // 0x2b1c44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b1c44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b1c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b1c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b1c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1C4Cu;
        // 0x2b1c50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1C54u;
    // 0x2b1c54: 0x0  nop
    ctx->pc = 0x2b1c54u;
    // NOP
}
