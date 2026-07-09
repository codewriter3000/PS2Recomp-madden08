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

// Function: FUN_00371eb0
// Address: 0x371eb0 - 0x371f3c
void FUN_00371eb0_0x371eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00371eb0_0x371eb0");
#endif

    switch (ctx->pc) {
        case 0x371eb0u: goto label_371eb0;
        case 0x371eb4u: goto label_371eb4;
        case 0x371eb8u: goto label_371eb8;
        case 0x371ebcu: goto label_371ebc;
        case 0x371ec0u: goto label_371ec0;
        case 0x371ec4u: goto label_371ec4;
        case 0x371ec8u: goto label_371ec8;
        case 0x371eccu: goto label_371ecc;
        case 0x371ed0u: goto label_371ed0;
        case 0x371ed4u: goto label_371ed4;
        case 0x371ed8u: goto label_371ed8;
        case 0x371edcu: goto label_371edc;
        case 0x371ee0u: goto label_371ee0;
        case 0x371ee4u: goto label_371ee4;
        case 0x371ee8u: goto label_371ee8;
        case 0x371eecu: goto label_371eec;
        case 0x371ef0u: goto label_371ef0;
        case 0x371ef4u: goto label_371ef4;
        case 0x371ef8u: goto label_371ef8;
        case 0x371efcu: goto label_371efc;
        case 0x371f00u: goto label_371f00;
        case 0x371f04u: goto label_371f04;
        case 0x371f08u: goto label_371f08;
        case 0x371f0cu: goto label_371f0c;
        case 0x371f10u: goto label_371f10;
        case 0x371f14u: goto label_371f14;
        case 0x371f18u: goto label_371f18;
        case 0x371f1cu: goto label_371f1c;
        case 0x371f20u: goto label_371f20;
        case 0x371f24u: goto label_371f24;
        case 0x371f28u: goto label_371f28;
        case 0x371f2cu: goto label_371f2c;
        case 0x371f30u: goto label_371f30;
        case 0x371f34u: goto label_371f34;
        case 0x371f38u: goto label_371f38;
        default: break;
    }

    ctx->pc = 0x371eb0u;

label_371eb0:
    // 0x371eb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x371eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_371eb4:
    // 0x371eb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x371eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_371eb8:
    // 0x371eb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371ebc:
    // 0x371ebc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x371ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_371ec0:
    // 0x371ec0: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x371ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_371ec4:
    // 0x371ec4: 0x50c00019  beql        $a2, $zero, . + 4 + (0x19 << 2)
label_371ec8:
    if (ctx->pc == 0x371EC8u) {
        ctx->pc = 0x371EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EC4u;
        // 0x371ec8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371ECCu;
        goto label_371ecc;
    }
    ctx->pc = 0x371EC4u;
    {
        const bool branch_taken_0x371ec4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x371ec4) {
            ctx->pc = 0x371EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371EC4u;
            // 0x371ec8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x371F2Cu;
            goto label_371f2c;
        }
    }
    ctx->pc = 0x371ECCu;
label_371ecc:
    // 0x371ecc: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x371eccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_371ed0:
    // 0x371ed0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_371ed4:
    if (ctx->pc == 0x371ED4u) {
        ctx->pc = 0x371ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371ED0u;
        // 0x371ed4: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371ED8u;
        goto label_371ed8;
    }
    ctx->pc = 0x371ED0u;
    {
        const bool branch_taken_0x371ed0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x371ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371ED0u;
        // 0x371ed4: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371ed0) {
            ctx->pc = 0x371EECu;
            goto label_371eec;
        }
    }
    ctx->pc = 0x371ED8u;
label_371ed8:
    // 0x371ed8: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x371ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_371edc:
    // 0x371edc: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_371ee0:
    if (ctx->pc == 0x371EE0u) {
        ctx->pc = 0x371EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EDCu;
        // 0x371ee0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371EE4u;
        goto label_371ee4;
    }
    ctx->pc = 0x371EDCu;
    {
        const bool branch_taken_0x371edc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x371EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EDCu;
        // 0x371ee0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371edc) {
            ctx->pc = 0x371EF8u;
            goto label_371ef8;
        }
    }
    ctx->pc = 0x371EE4u;
label_371ee4:
    // 0x371ee4: 0x1000000c  b           . + 4 + (0xC << 2)
label_371ee8:
    if (ctx->pc == 0x371EE8u) {
        ctx->pc = 0x371EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EE4u;
        // 0x371ee8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371EECu;
        goto label_371eec;
    }
    ctx->pc = 0x371EE4u;
    {
        const bool branch_taken_0x371ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EE4u;
        // 0x371ee8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371ee4) {
            ctx->pc = 0x371F18u;
            goto label_371f18;
        }
    }
    ctx->pc = 0x371EECu;
label_371eec:
    // 0x371eec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371ef0:
    // 0x371ef0: 0x10000003  b           . + 4 + (0x3 << 2)
label_371ef4:
    if (ctx->pc == 0x371EF4u) {
        ctx->pc = 0x371EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EF0u;
        // 0x371ef4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371EF8u;
        goto label_371ef8;
    }
    ctx->pc = 0x371EF0u;
    {
        const bool branch_taken_0x371ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EF0u;
        // 0x371ef4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371ef0) {
            ctx->pc = 0x371F00u;
            goto label_371f00;
        }
    }
    ctx->pc = 0x371EF8u;
label_371ef8:
    // 0x371ef8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371efc:
    // 0x371efc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x371efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_371f00:
    // 0x371f00: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371f00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371f04:
    // 0x371f04: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371f08:
    // 0x371f08: 0x60f809  jalr        $v1
label_371f0c:
    if (ctx->pc == 0x371F0Cu) {
        ctx->pc = 0x371F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F08u;
        // 0x371f0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371F10u;
        goto label_371f10;
    }
    ctx->pc = 0x371F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371F10u);
        ctx->pc = 0x371F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F08u;
        // 0x371f0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371F08u, 0x371F10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371F10u;
label_371f10:
    // 0x371f10: 0x10000006  b           . + 4 + (0x6 << 2)
label_371f14:
    if (ctx->pc == 0x371F14u) {
        ctx->pc = 0x371F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F10u;
        // 0x371f14: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371F18u;
        goto label_371f18;
    }
    ctx->pc = 0x371F10u;
    {
        const bool branch_taken_0x371f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F10u;
        // 0x371f14: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371f10) {
            ctx->pc = 0x371F2Cu;
            goto label_371f2c;
        }
    }
    ctx->pc = 0x371F18u;
label_371f18:
    // 0x371f18: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371f18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371f1c:
    // 0x371f1c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371f20:
    // 0x371f20: 0x60f809  jalr        $v1
label_371f24:
    if (ctx->pc == 0x371F24u) {
        ctx->pc = 0x371F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F20u;
        // 0x371f24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371F28u;
        goto label_371f28;
    }
    ctx->pc = 0x371F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371F28u);
        ctx->pc = 0x371F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F20u;
        // 0x371f24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371F20u, 0x371F28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371F28u;
label_371f28:
    // 0x371f28: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x371f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_371f2c:
    // 0x371f2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x371f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371f30:
    // 0x371f30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371f34:
    // 0x371f34: 0x3e00008  jr          $ra
label_371f38:
    if (ctx->pc == 0x371F38u) {
        ctx->pc = 0x371F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F34u;
        // 0x371f38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371F3Cu;
        goto label_fallthrough_0x371f34;
    }
    ctx->pc = 0x371F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371F34u;
        // 0x371f38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x371f34:
    ctx->pc = 0x371F3Cu;
}
