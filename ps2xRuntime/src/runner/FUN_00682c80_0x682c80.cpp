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

// Function: FUN_00682c80
// Address: 0x682c80 - 0x682d60
void FUN_00682c80_0x682c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00682c80_0x682c80");
#endif

    switch (ctx->pc) {
        case 0x682ca8u: goto label_682ca8;
        case 0x682cb8u: goto label_682cb8;
        case 0x682cc8u: goto label_682cc8;
        case 0x682cd8u: goto label_682cd8;
        case 0x682ce8u: goto label_682ce8;
        default: break;
    }

    ctx->pc = 0x682c80u;

    // 0x682c80: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x682c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x682c84: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x682c84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x682c88: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x682c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
    // 0x682c8c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x682c8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x682c90: 0xffbf0220  sd          $ra, 0x220($sp)
    ctx->pc = 0x682c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 31));
    // 0x682c94: 0x10c0001d  beqz        $a2, . + 4 + (0x1D << 2)
    ctx->pc = 0x682C94u;
    {
        const bool branch_taken_0x682c94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x682C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682C94u;
        // 0x682c98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682c94) {
            ctx->pc = 0x682D0Cu;
            goto label_682d0c;
        }
    }
    ctx->pc = 0x682C9Cu;
    // 0x682c9c: 0xafa501e0  sw          $a1, 0x1E0($sp)
    ctx->pc = 0x682c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 5));
    // 0x682ca0: 0xc16886a  jal         func_5A21A8
    ctx->pc = 0x682CA0u;
    SET_GPR_U32(ctx, 31, 0x682CA8u);
    ctx->pc = 0x682CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682CA0u;
    // 0x682ca4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21A8u, 0x682CA0u, 0x682CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682CA8u;
label_682ca8:
    // 0x682ca8: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x682CA8u;
    {
        const bool branch_taken_0x682ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x682CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682CA8u;
        // 0x682cac: 0x2e030001  sltiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x682ca8) {
            ctx->pc = 0x682D4Cu;
            goto label_682d4c;
        }
    }
    ctx->pc = 0x682CB0u;
    // 0x682cb0: 0xc16888c  jal         func_5A2230
    ctx->pc = 0x682CB0u;
    SET_GPR_U32(ctx, 31, 0x682CB8u);
    ctx->pc = 0x682CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682CB0u;
    // 0x682cb4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2230u, 0x682CB0u, 0x682CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682CB8u;
label_682cb8:
    // 0x682cb8: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x682CB8u;
    {
        const bool branch_taken_0x682cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x682CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682CB8u;
        // 0x682cbc: 0x2e030001  sltiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x682cb8) {
            ctx->pc = 0x682D4Cu;
            goto label_682d4c;
        }
    }
    ctx->pc = 0x682CC0u;
    // 0x682cc0: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x682CC0u;
    SET_GPR_U32(ctx, 31, 0x682CC8u);
    ctx->pc = 0x682CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682CC0u;
    // 0x682cc4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x682CC0u, 0x682CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682CC8u;
label_682cc8:
    // 0x682cc8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x682CC8u;
    {
        const bool branch_taken_0x682cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x682CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682CC8u;
        // 0x682ccc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682cc8) {
            ctx->pc = 0x682CF4u;
            goto label_682cf4;
        }
    }
    ctx->pc = 0x682CD0u;
    // 0x682cd0: 0xc168890  jal         func_5A2240
    ctx->pc = 0x682CD0u;
    SET_GPR_U32(ctx, 31, 0x682CD8u);
    ctx->pc = 0x682CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682CD0u;
    // 0x682cd4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2240u, 0x682CD0u, 0x682CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682CD8u;
label_682cd8:
    // 0x682cd8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x682CD8u;
    {
        const bool branch_taken_0x682cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x682CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682CD8u;
        // 0x682cdc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682cd8) {
            ctx->pc = 0x682CF4u;
            goto label_682cf4;
        }
    }
    ctx->pc = 0x682CE0u;
    // 0x682ce0: 0xc168888  jal         func_5A2220
    ctx->pc = 0x682CE0u;
    SET_GPR_U32(ctx, 31, 0x682CE8u);
    ctx->pc = 0x682CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682CE0u;
    // 0x682ce4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2220u, 0x682CE0u, 0x682CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682CE8u;
label_682ce8:
    // 0x682ce8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x682CE8u;
    {
        const bool branch_taken_0x682ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x682ce8) {
            ctx->pc = 0x682CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x682CE8u;
            // 0x682cec: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x682D00u;
            goto label_682d00;
        }
    }
    ctx->pc = 0x682CF0u;
    // 0x682cf0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x682cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_682cf4:
    // 0x682cf4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x682cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x682cf8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x682CF8u;
    {
        const bool branch_taken_0x682cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682CF8u;
        // 0x682cfc: 0x50180a  movz        $v1, $v0, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682cf8) {
            ctx->pc = 0x682D4Cu;
            goto label_682d4c;
        }
    }
    ctx->pc = 0x682D00u;
label_682d00:
    // 0x682d00: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x682d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x682d04: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x682D04u;
    {
        const bool branch_taken_0x682d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682D04u;
        // 0x682d08: 0x50180a  movz        $v1, $v0, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682d04) {
            ctx->pc = 0x682D4Cu;
            goto label_682d4c;
        }
    }
    ctx->pc = 0x682D0Cu;
label_682d0c:
    // 0x682d0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x682d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x682d10: 0x50a2000e  beql        $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x682D10u;
    {
        const bool branch_taken_0x682d10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x682d10) {
            ctx->pc = 0x682D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x682D10u;
            // 0x682d14: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x682D4Cu;
            goto label_682d4c;
        }
    }
    ctx->pc = 0x682D18u;
    // 0x682d18: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x682D18u;
    {
        const bool branch_taken_0x682d18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x682D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682D18u;
        // 0x682d1c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682d18) {
            ctx->pc = 0x682D38u;
            goto label_682d38;
        }
    }
    ctx->pc = 0x682D20u;
    // 0x682d20: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x682D20u;
    {
        const bool branch_taken_0x682d20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x682D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682D20u;
        // 0x682d24: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682d20) {
            ctx->pc = 0x682D40u;
            goto label_682d40;
        }
    }
    ctx->pc = 0x682D28u;
    // 0x682d28: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x682D28u;
    {
        const bool branch_taken_0x682d28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x682D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682D28u;
        // 0x682d2c: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682d28) {
            ctx->pc = 0x682D48u;
            goto label_682d48;
        }
    }
    ctx->pc = 0x682D30u;
    // 0x682d30: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x682D30u;
    {
        const bool branch_taken_0x682d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682D30u;
        // 0x682d34: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682d30) {
            ctx->pc = 0x682D54u;
            goto label_682d54;
        }
    }
    ctx->pc = 0x682D38u;
label_682d38:
    // 0x682d38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x682D38u;
    {
        const bool branch_taken_0x682d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682D38u;
        // 0x682d3c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682d38) {
            ctx->pc = 0x682D4Cu;
            goto label_682d4c;
        }
    }
    ctx->pc = 0x682D40u;
label_682d40:
    // 0x682d40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x682D40u;
    {
        const bool branch_taken_0x682d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682D40u;
        // 0x682d44: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682d40) {
            ctx->pc = 0x682D4Cu;
            goto label_682d4c;
        }
    }
    ctx->pc = 0x682D48u;
label_682d48:
    // 0x682d48: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x682d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_682d4c:
    // 0x682d4c: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x682d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x682d50: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x682d50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_682d54:
    // 0x682d54: 0xdfbf0220  ld          $ra, 0x220($sp)
    ctx->pc = 0x682d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x682d58: 0x3e00008  jr          $ra
    ctx->pc = 0x682D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682D58u;
        // 0x682d5c: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682D60u;
}
