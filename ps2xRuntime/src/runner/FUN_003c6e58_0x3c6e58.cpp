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

// Function: FUN_003c6e58
// Address: 0x3c6e58 - 0x3c6f04
void FUN_003c6e58_0x3c6e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6e58_0x3c6e58");
#endif

    switch (ctx->pc) {
        case 0x3c6e58u: goto label_3c6e58;
        case 0x3c6e5cu: goto label_3c6e5c;
        case 0x3c6e60u: goto label_3c6e60;
        case 0x3c6e64u: goto label_3c6e64;
        case 0x3c6e68u: goto label_3c6e68;
        case 0x3c6e6cu: goto label_3c6e6c;
        case 0x3c6e70u: goto label_3c6e70;
        case 0x3c6e74u: goto label_3c6e74;
        case 0x3c6e78u: goto label_3c6e78;
        case 0x3c6e7cu: goto label_3c6e7c;
        case 0x3c6e80u: goto label_3c6e80;
        case 0x3c6e84u: goto label_3c6e84;
        case 0x3c6e88u: goto label_3c6e88;
        case 0x3c6e8cu: goto label_3c6e8c;
        case 0x3c6e90u: goto label_3c6e90;
        case 0x3c6e94u: goto label_3c6e94;
        case 0x3c6e98u: goto label_3c6e98;
        case 0x3c6e9cu: goto label_3c6e9c;
        case 0x3c6ea0u: goto label_3c6ea0;
        case 0x3c6ea4u: goto label_3c6ea4;
        case 0x3c6ea8u: goto label_3c6ea8;
        case 0x3c6eacu: goto label_3c6eac;
        case 0x3c6eb0u: goto label_3c6eb0;
        case 0x3c6eb4u: goto label_3c6eb4;
        case 0x3c6eb8u: goto label_3c6eb8;
        case 0x3c6ebcu: goto label_3c6ebc;
        case 0x3c6ec0u: goto label_3c6ec0;
        case 0x3c6ec4u: goto label_3c6ec4;
        case 0x3c6ec8u: goto label_3c6ec8;
        case 0x3c6eccu: goto label_3c6ecc;
        case 0x3c6ed0u: goto label_3c6ed0;
        case 0x3c6ed4u: goto label_3c6ed4;
        case 0x3c6ed8u: goto label_3c6ed8;
        case 0x3c6edcu: goto label_3c6edc;
        case 0x3c6ee0u: goto label_3c6ee0;
        case 0x3c6ee4u: goto label_3c6ee4;
        case 0x3c6ee8u: goto label_3c6ee8;
        case 0x3c6eecu: goto label_3c6eec;
        case 0x3c6ef0u: goto label_3c6ef0;
        case 0x3c6ef4u: goto label_3c6ef4;
        case 0x3c6ef8u: goto label_3c6ef8;
        case 0x3c6efcu: goto label_3c6efc;
        case 0x3c6f00u: goto label_3c6f00;
        default: break;
    }

    ctx->pc = 0x3c6e58u;

label_3c6e58:
    // 0x3c6e58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c6e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c6e5c:
    // 0x3c6e5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6e60:
    // 0x3c6e60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c6e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c6e64:
    // 0x3c6e64: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_3c6e68:
    if (ctx->pc == 0x3C6E68u) {
        ctx->pc = 0x3C6E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E64u;
        // 0x3c6e68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6E6Cu;
        goto label_3c6e6c;
    }
    ctx->pc = 0x3C6E64u;
    {
        const bool branch_taken_0x3c6e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E64u;
        // 0x3c6e68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6e64) {
            ctx->pc = 0x3C6EECu;
            goto label_3c6eec;
        }
    }
    ctx->pc = 0x3C6E6Cu;
label_3c6e6c:
    // 0x3c6e6c: 0xc0e94c8  jal         func_3A5320
label_3c6e70:
    if (ctx->pc == 0x3C6E70u) {
        ctx->pc = 0x3C6E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E6Cu;
        // 0x3c6e70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6E74u;
        goto label_3c6e74;
    }
    ctx->pc = 0x3C6E6Cu;
    SET_GPR_U32(ctx, 31, 0x3C6E74u);
    ctx->pc = 0x3C6E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6E6Cu;
    // 0x3c6e70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3C6E6Cu, 0x3C6E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6E74u;
label_3c6e74:
    // 0x3c6e74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3c6e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c6e78:
    // 0x3c6e78: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_3c6e7c:
    if (ctx->pc == 0x3C6E7Cu) {
        ctx->pc = 0x3C6E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E78u;
        // 0x3c6e7c: 0x8f904c84  lw          $s0, 0x4C84($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19588)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6E80u;
        goto label_3c6e80;
    }
    ctx->pc = 0x3C6E78u;
    {
        const bool branch_taken_0x3c6e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3C6E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E78u;
        // 0x3c6e7c: 0x8f904c84  lw          $s0, 0x4C84($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6e78) {
            ctx->pc = 0x3C6EBCu;
            goto label_3c6ebc;
        }
    }
    ctx->pc = 0x3C6E80u;
label_3c6e80:
    // 0x3c6e80: 0xc117170  jal         func_45C5C0
label_3c6e84:
    if (ctx->pc == 0x3C6E84u) {
        ctx->pc = 0x3C6E88u;
        goto label_3c6e88;
    }
    ctx->pc = 0x3C6E80u;
    SET_GPR_U32(ctx, 31, 0x3C6E88u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C6E80u, 0x3C6E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6E88u;
label_3c6e88:
    // 0x3c6e88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c6e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c6e8c:
    // 0x3c6e8c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c6e8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6e90:
    // 0x3c6e90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c6e90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c6e94:
    // 0x3c6e94: 0xc115ce6  jal         func_457398
label_3c6e98:
    if (ctx->pc == 0x3C6E98u) {
        ctx->pc = 0x3C6E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E94u;
        // 0x3c6e98: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6E9Cu;
        goto label_3c6e9c;
    }
    ctx->pc = 0x3C6E94u;
    SET_GPR_U32(ctx, 31, 0x3C6E9Cu);
    ctx->pc = 0x3C6E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6E94u;
    // 0x3c6e98: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C6E94u, 0x3C6E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6E9Cu;
label_3c6e9c:
    // 0x3c6e9c: 0xc0f24ae  jal         func_3C92B8
label_3c6ea0:
    if (ctx->pc == 0x3C6EA0u) {
        ctx->pc = 0x3C6EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6E9Cu;
        // 0x3c6ea0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6EA4u;
        goto label_3c6ea4;
    }
    ctx->pc = 0x3C6E9Cu;
    SET_GPR_U32(ctx, 31, 0x3C6EA4u);
    ctx->pc = 0x3C6EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6E9Cu;
    // 0x3c6ea0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C92B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C92B8u, 0x3C6E9Cu, 0x3C6EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6EA4u;
label_3c6ea4:
    // 0x3c6ea4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c6ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c6ea8:
    // 0x3c6ea8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c6ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6eac:
    // 0x3c6eac: 0xc0e3d10  jal         func_38F440
label_3c6eb0:
    if (ctx->pc == 0x3C6EB0u) {
        ctx->pc = 0x3C6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6EACu;
        // 0x3c6eb0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6EB4u;
        goto label_3c6eb4;
    }
    ctx->pc = 0x3C6EACu;
    SET_GPR_U32(ctx, 31, 0x3C6EB4u);
    ctx->pc = 0x3C6EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6EACu;
    // 0x3c6eb0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3C6EACu, 0x3C6EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6EB4u;
label_3c6eb4:
    // 0x3c6eb4: 0x1000000d  b           . + 4 + (0xD << 2)
label_3c6eb8:
    if (ctx->pc == 0x3C6EB8u) {
        ctx->pc = 0x3C6EBCu;
        goto label_3c6ebc;
    }
    ctx->pc = 0x3C6EB4u;
    {
        const bool branch_taken_0x3c6eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c6eb4) {
            ctx->pc = 0x3C6EECu;
            goto label_3c6eec;
        }
    }
    ctx->pc = 0x3C6EBCu;
label_3c6ebc:
    // 0x3c6ebc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3c6ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c6ec0:
    // 0x3c6ec0: 0xc0e3d18  jal         func_38F460
label_3c6ec4:
    if (ctx->pc == 0x3C6EC4u) {
        ctx->pc = 0x3C6EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6EC0u;
        // 0x3c6ec4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6EC8u;
        goto label_3c6ec8;
    }
    ctx->pc = 0x3C6EC0u;
    SET_GPR_U32(ctx, 31, 0x3C6EC8u);
    ctx->pc = 0x3C6EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6EC0u;
    // 0x3c6ec4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3C6EC0u, 0x3C6EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6EC8u;
label_3c6ec8:
    // 0x3c6ec8: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c6ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c6ecc:
    // 0x3c6ecc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3c6ed0:
    if (ctx->pc == 0x3C6ED0u) {
        ctx->pc = 0x3C6ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6ECCu;
        // 0x3c6ed0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6ED4u;
        goto label_3c6ed4;
    }
    ctx->pc = 0x3C6ECCu;
    {
        const bool branch_taken_0x3c6ecc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6ECCu;
        // 0x3c6ed0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6ecc) {
            ctx->pc = 0x3C6EE8u;
            goto label_3c6ee8;
        }
    }
    ctx->pc = 0x3C6ED4u;
label_3c6ed4:
    // 0x3c6ed4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c6ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c6ed8:
    // 0x3c6ed8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c6ed8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c6edc:
    // 0x3c6edc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c6edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c6ee0:
    // 0x3c6ee0: 0x60f809  jalr        $v1
label_3c6ee4:
    if (ctx->pc == 0x3C6EE4u) {
        ctx->pc = 0x3C6EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6EE0u;
        // 0x3c6ee4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6EE8u;
        goto label_3c6ee8;
    }
    ctx->pc = 0x3C6EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C6EE8u);
        ctx->pc = 0x3C6EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6EE0u;
        // 0x3c6ee4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6EE0u, 0x3C6EE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6EE8u;
label_3c6ee8:
    // 0x3c6ee8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3c6ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3c6eec:
    // 0x3c6eec: 0xc0e94f0  jal         func_3A53C0
label_3c6ef0:
    if (ctx->pc == 0x3C6EF0u) {
        ctx->pc = 0x3C6EF4u;
        goto label_3c6ef4;
    }
    ctx->pc = 0x3C6EECu;
    SET_GPR_U32(ctx, 31, 0x3C6EF4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6EECu, 0x3C6EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6EF4u;
label_3c6ef4:
    // 0x3c6ef4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c6ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6ef8:
    // 0x3c6ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6efc:
    // 0x3c6efc: 0x3e00008  jr          $ra
label_3c6f00:
    if (ctx->pc == 0x3C6F00u) {
        ctx->pc = 0x3C6F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6EFCu;
        // 0x3c6f00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6F04u;
        goto label_fallthrough_0x3c6efc;
    }
    ctx->pc = 0x3C6EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6EFCu;
        // 0x3c6f00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c6efc:
    ctx->pc = 0x3C6F04u;
}
