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

// Function: FUN_00467e70
// Address: 0x467e70 - 0x467f18
void FUN_00467e70_0x467e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00467e70_0x467e70");
#endif

    switch (ctx->pc) {
        case 0x467e70u: goto label_467e70;
        case 0x467e74u: goto label_467e74;
        case 0x467e78u: goto label_467e78;
        case 0x467e7cu: goto label_467e7c;
        case 0x467e80u: goto label_467e80;
        case 0x467e84u: goto label_467e84;
        case 0x467e88u: goto label_467e88;
        case 0x467e8cu: goto label_467e8c;
        case 0x467e90u: goto label_467e90;
        case 0x467e94u: goto label_467e94;
        case 0x467e98u: goto label_467e98;
        case 0x467e9cu: goto label_467e9c;
        case 0x467ea0u: goto label_467ea0;
        case 0x467ea4u: goto label_467ea4;
        case 0x467ea8u: goto label_467ea8;
        case 0x467eacu: goto label_467eac;
        case 0x467eb0u: goto label_467eb0;
        case 0x467eb4u: goto label_467eb4;
        case 0x467eb8u: goto label_467eb8;
        case 0x467ebcu: goto label_467ebc;
        case 0x467ec0u: goto label_467ec0;
        case 0x467ec4u: goto label_467ec4;
        case 0x467ec8u: goto label_467ec8;
        case 0x467eccu: goto label_467ecc;
        case 0x467ed0u: goto label_467ed0;
        case 0x467ed4u: goto label_467ed4;
        case 0x467ed8u: goto label_467ed8;
        case 0x467edcu: goto label_467edc;
        case 0x467ee0u: goto label_467ee0;
        case 0x467ee4u: goto label_467ee4;
        case 0x467ee8u: goto label_467ee8;
        case 0x467eecu: goto label_467eec;
        case 0x467ef0u: goto label_467ef0;
        case 0x467ef4u: goto label_467ef4;
        case 0x467ef8u: goto label_467ef8;
        case 0x467efcu: goto label_467efc;
        case 0x467f00u: goto label_467f00;
        case 0x467f04u: goto label_467f04;
        case 0x467f08u: goto label_467f08;
        case 0x467f0cu: goto label_467f0c;
        case 0x467f10u: goto label_467f10;
        case 0x467f14u: goto label_467f14;
        default: break;
    }

    ctx->pc = 0x467e70u;

label_467e70:
    // 0x467e70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x467e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_467e74:
    // 0x467e74: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x467e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_467e78:
    // 0x467e78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x467e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_467e7c:
    // 0x467e7c: 0x244259a8  addiu       $v0, $v0, 0x59A8
    ctx->pc = 0x467e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22952));
label_467e80:
    // 0x467e80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x467e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_467e84:
    // 0x467e84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x467e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_467e88:
    // 0x467e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_467e8c:
    // 0x467e8c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x467e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_467e90:
    // 0x467e90: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x467e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_467e94:
    // 0x467e94: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_467e98:
    if (ctx->pc == 0x467E98u) {
        ctx->pc = 0x467E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467E94u;
        // 0x467e98: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467E9Cu;
        goto label_467e9c;
    }
    ctx->pc = 0x467E94u;
    {
        const bool branch_taken_0x467e94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x467E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467E94u;
        // 0x467e98: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467e94) {
            ctx->pc = 0x467EBCu;
            goto label_467ebc;
        }
    }
    ctx->pc = 0x467E9Cu;
label_467e9c:
    // 0x467e9c: 0xc117170  jal         func_45C5C0
label_467ea0:
    if (ctx->pc == 0x467EA0u) {
        ctx->pc = 0x467EA4u;
        goto label_467ea4;
    }
    ctx->pc = 0x467E9Cu;
    SET_GPR_U32(ctx, 31, 0x467EA4u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x467E9Cu, 0x467EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467EA4u;
label_467ea4:
    // 0x467ea4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x467ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_467ea8:
    // 0x467ea8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x467ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_467eac:
    // 0x467eac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x467eacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_467eb0:
    // 0x467eb0: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x467eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_467eb4:
    // 0x467eb4: 0xc0f809  jalr        $a2
label_467eb8:
    if (ctx->pc == 0x467EB8u) {
        ctx->pc = 0x467EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467EB4u;
        // 0x467eb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467EBCu;
        goto label_467ebc;
    }
    ctx->pc = 0x467EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x467EBCu);
        ctx->pc = 0x467EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467EB4u;
        // 0x467eb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467EB4u, 0x467EBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x467EBCu;
label_467ebc:
    // 0x467ebc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x467ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_467ec0:
    // 0x467ec0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_467ec4:
    if (ctx->pc == 0x467EC4u) {
        ctx->pc = 0x467EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467EC0u;
        // 0x467ec4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467EC8u;
        goto label_467ec8;
    }
    ctx->pc = 0x467EC0u;
    {
        const bool branch_taken_0x467ec0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x467ec0) {
            ctx->pc = 0x467EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x467EC0u;
            // 0x467ec4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x467ED4u;
            goto label_467ed4;
        }
    }
    ctx->pc = 0x467EC8u;
label_467ec8:
    // 0x467ec8: 0xc115d3c  jal         func_4574F0
label_467ecc:
    if (ctx->pc == 0x467ECCu) {
        ctx->pc = 0x467ED0u;
        goto label_467ed0;
    }
    ctx->pc = 0x467EC8u;
    SET_GPR_U32(ctx, 31, 0x467ED0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x467EC8u, 0x467ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467ED0u;
label_467ed0:
    // 0x467ed0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x467ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_467ed4:
    // 0x467ed4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_467ed8:
    if (ctx->pc == 0x467ED8u) {
        ctx->pc = 0x467ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467ED4u;
        // 0x467ed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467EDCu;
        goto label_467edc;
    }
    ctx->pc = 0x467ED4u;
    {
        const bool branch_taken_0x467ed4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x467ed4) {
            ctx->pc = 0x467ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x467ED4u;
            // 0x467ed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x467EE8u;
            goto label_467ee8;
        }
    }
    ctx->pc = 0x467EDCu;
label_467edc:
    // 0x467edc: 0xc115d3c  jal         func_4574F0
label_467ee0:
    if (ctx->pc == 0x467EE0u) {
        ctx->pc = 0x467EE4u;
        goto label_467ee4;
    }
    ctx->pc = 0x467EDCu;
    SET_GPR_U32(ctx, 31, 0x467EE4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x467EDCu, 0x467EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467EE4u;
label_467ee4:
    // 0x467ee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x467ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_467ee8:
    // 0x467ee8: 0xc115cda  jal         func_457368
label_467eec:
    if (ctx->pc == 0x467EECu) {
        ctx->pc = 0x467EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467EE8u;
        // 0x467eec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467EF0u;
        goto label_467ef0;
    }
    ctx->pc = 0x467EE8u;
    SET_GPR_U32(ctx, 31, 0x467EF0u);
    ctx->pc = 0x467EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467EE8u;
    // 0x467eec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x467EE8u, 0x467EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467EF0u;
label_467ef0:
    // 0x467ef0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x467ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_467ef4:
    // 0x467ef4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_467ef8:
    if (ctx->pc == 0x467EF8u) {
        ctx->pc = 0x467EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467EF4u;
        // 0x467ef8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467EFCu;
        goto label_467efc;
    }
    ctx->pc = 0x467EF4u;
    {
        const bool branch_taken_0x467ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x467ef4) {
            ctx->pc = 0x467EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x467EF4u;
            // 0x467ef8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x467F08u;
            goto label_467f08;
        }
    }
    ctx->pc = 0x467EFCu;
label_467efc:
    // 0x467efc: 0xc115cfa  jal         func_4573E8
label_467f00:
    if (ctx->pc == 0x467F00u) {
        ctx->pc = 0x467F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467EFCu;
        // 0x467f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467F04u;
        goto label_467f04;
    }
    ctx->pc = 0x467EFCu;
    SET_GPR_U32(ctx, 31, 0x467F04u);
    ctx->pc = 0x467F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467EFCu;
    // 0x467f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467EFCu, 0x467F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467F04u;
label_467f04:
    // 0x467f04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x467f04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_467f08:
    // 0x467f08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x467f08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_467f0c:
    // 0x467f0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_467f10:
    // 0x467f10: 0x3e00008  jr          $ra
label_467f14:
    if (ctx->pc == 0x467F14u) {
        ctx->pc = 0x467F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467F10u;
        // 0x467f14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467F18u;
        goto label_fallthrough_0x467f10;
    }
    ctx->pc = 0x467F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x467F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467F10u;
        // 0x467f14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x467f10:
    ctx->pc = 0x467F18u;
}
