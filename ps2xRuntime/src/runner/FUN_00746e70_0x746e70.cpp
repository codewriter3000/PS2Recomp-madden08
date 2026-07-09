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

// Function: FUN_00746e70
// Address: 0x746e70 - 0x746ee8
void FUN_00746e70_0x746e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00746e70_0x746e70");
#endif

    switch (ctx->pc) {
        case 0x746e70u: goto label_746e70;
        case 0x746e74u: goto label_746e74;
        case 0x746e78u: goto label_746e78;
        case 0x746e7cu: goto label_746e7c;
        case 0x746e80u: goto label_746e80;
        case 0x746e84u: goto label_746e84;
        case 0x746e88u: goto label_746e88;
        case 0x746e8cu: goto label_746e8c;
        case 0x746e90u: goto label_746e90;
        case 0x746e94u: goto label_746e94;
        case 0x746e98u: goto label_746e98;
        case 0x746e9cu: goto label_746e9c;
        case 0x746ea0u: goto label_746ea0;
        case 0x746ea4u: goto label_746ea4;
        case 0x746ea8u: goto label_746ea8;
        case 0x746eacu: goto label_746eac;
        case 0x746eb0u: goto label_746eb0;
        case 0x746eb4u: goto label_746eb4;
        case 0x746eb8u: goto label_746eb8;
        case 0x746ebcu: goto label_746ebc;
        case 0x746ec0u: goto label_746ec0;
        case 0x746ec4u: goto label_746ec4;
        case 0x746ec8u: goto label_746ec8;
        case 0x746eccu: goto label_746ecc;
        case 0x746ed0u: goto label_746ed0;
        case 0x746ed4u: goto label_746ed4;
        case 0x746ed8u: goto label_746ed8;
        case 0x746edcu: goto label_746edc;
        case 0x746ee0u: goto label_746ee0;
        case 0x746ee4u: goto label_746ee4;
        default: break;
    }

    ctx->pc = 0x746e70u;

label_746e70:
    // 0x746e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x746e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_746e74:
    // 0x746e74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x746e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_746e78:
    // 0x746e78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x746e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_746e7c:
    // 0x746e7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x746e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_746e80:
    // 0x746e80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x746e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_746e84:
    // 0x746e84: 0xc1d0c28  jal         func_7430A0
label_746e88:
    if (ctx->pc == 0x746E88u) {
        ctx->pc = 0x746E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746E84u;
        // 0x746e88: 0x8f84cd84  lw          $a0, -0x327C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746E8Cu;
        goto label_746e8c;
    }
    ctx->pc = 0x746E84u;
    SET_GPR_U32(ctx, 31, 0x746E8Cu);
    ctx->pc = 0x746E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746E84u;
    // 0x746e88: 0x8f84cd84  lw          $a0, -0x327C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7430A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7430A0u, 0x746E84u, 0x746E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746E8Cu;
label_746e8c:
    // 0x746e8c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x746e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_746e90:
    // 0x746e90: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_746e94:
    if (ctx->pc == 0x746E94u) {
        ctx->pc = 0x746E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746E90u;
        // 0x746e94: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746E98u;
        goto label_746e98;
    }
    ctx->pc = 0x746E90u;
    {
        const bool branch_taken_0x746e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x746E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746E90u;
        // 0x746e94: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746e90) {
            ctx->pc = 0x746ED8u;
            goto label_746ed8;
        }
    }
    ctx->pc = 0x746E98u;
label_746e98:
    // 0x746e98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x746e98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_746e9c:
    // 0x746e9c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_746ea0:
    if (ctx->pc == 0x746EA0u) {
        ctx->pc = 0x746EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746E9Cu;
        // 0x746ea0: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746EA4u;
        goto label_746ea4;
    }
    ctx->pc = 0x746E9Cu;
    {
        const bool branch_taken_0x746e9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x746EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746E9Cu;
        // 0x746ea0: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746e9c) {
            ctx->pc = 0x746EACu;
            goto label_746eac;
        }
    }
    ctx->pc = 0x746EA4u;
label_746ea4:
    // 0x746ea4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x746ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_746ea8:
    // 0x746ea8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x746ea8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_746eac:
    // 0x746eac: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_746eb0:
    if (ctx->pc == 0x746EB0u) {
        ctx->pc = 0x746EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746EACu;
        // 0x746eb0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746EB4u;
        goto label_746eb4;
    }
    ctx->pc = 0x746EACu;
    {
        const bool branch_taken_0x746eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x746EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746EACu;
        // 0x746eb0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746eac) {
            ctx->pc = 0x746EDCu;
            goto label_746edc;
        }
    }
    ctx->pc = 0x746EB4u;
label_746eb4:
    // 0x746eb4: 0xc115ad6  jal         func_456B58
label_746eb8:
    if (ctx->pc == 0x746EB8u) {
        ctx->pc = 0x746EBCu;
        goto label_746ebc;
    }
    ctx->pc = 0x746EB4u;
    SET_GPR_U32(ctx, 31, 0x746EBCu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x746EB4u, 0x746EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746EBCu;
label_746ebc:
    // 0x746ebc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x746ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_746ec0:
    // 0x746ec0: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x746ec0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_746ec4:
    // 0x746ec4: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x746ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_746ec8:
    // 0x746ec8: 0xa0f809  jalr        $a1
label_746ecc:
    if (ctx->pc == 0x746ECCu) {
        ctx->pc = 0x746ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746EC8u;
        // 0x746ecc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746ED0u;
        goto label_746ed0;
    }
    ctx->pc = 0x746EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x746ED0u);
        ctx->pc = 0x746ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746EC8u;
        // 0x746ecc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746EC8u, 0x746ED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746ED0u;
label_746ed0:
    // 0x746ed0: 0xc116b84  jal         func_45AE10
label_746ed4:
    if (ctx->pc == 0x746ED4u) {
        ctx->pc = 0x746ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746ED0u;
        // 0x746ed4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746ED8u;
        goto label_746ed8;
    }
    ctx->pc = 0x746ED0u;
    SET_GPR_U32(ctx, 31, 0x746ED8u);
    ctx->pc = 0x746ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746ED0u;
    // 0x746ed4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AE10u, 0x746ED0u, 0x746ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746ED8u;
label_746ed8:
    // 0x746ed8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x746ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_746edc:
    // 0x746edc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x746edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_746ee0:
    // 0x746ee0: 0x3e00008  jr          $ra
label_746ee4:
    if (ctx->pc == 0x746EE4u) {
        ctx->pc = 0x746EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746EE0u;
        // 0x746ee4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746EE8u;
        goto label_fallthrough_0x746ee0;
    }
    ctx->pc = 0x746EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746EE0u;
        // 0x746ee4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x746ee0:
    ctx->pc = 0x746EE8u;
}
