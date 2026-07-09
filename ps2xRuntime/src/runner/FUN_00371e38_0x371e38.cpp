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

// Function: FUN_00371e38
// Address: 0x371e38 - 0x371eb0
void FUN_00371e38_0x371e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00371e38_0x371e38");
#endif

    switch (ctx->pc) {
        case 0x371e38u: goto label_371e38;
        case 0x371e3cu: goto label_371e3c;
        case 0x371e40u: goto label_371e40;
        case 0x371e44u: goto label_371e44;
        case 0x371e48u: goto label_371e48;
        case 0x371e4cu: goto label_371e4c;
        case 0x371e50u: goto label_371e50;
        case 0x371e54u: goto label_371e54;
        case 0x371e58u: goto label_371e58;
        case 0x371e5cu: goto label_371e5c;
        case 0x371e60u: goto label_371e60;
        case 0x371e64u: goto label_371e64;
        case 0x371e68u: goto label_371e68;
        case 0x371e6cu: goto label_371e6c;
        case 0x371e70u: goto label_371e70;
        case 0x371e74u: goto label_371e74;
        case 0x371e78u: goto label_371e78;
        case 0x371e7cu: goto label_371e7c;
        case 0x371e80u: goto label_371e80;
        case 0x371e84u: goto label_371e84;
        case 0x371e88u: goto label_371e88;
        case 0x371e8cu: goto label_371e8c;
        case 0x371e90u: goto label_371e90;
        case 0x371e94u: goto label_371e94;
        case 0x371e98u: goto label_371e98;
        case 0x371e9cu: goto label_371e9c;
        case 0x371ea0u: goto label_371ea0;
        case 0x371ea4u: goto label_371ea4;
        case 0x371ea8u: goto label_371ea8;
        case 0x371eacu: goto label_371eac;
        default: break;
    }

    ctx->pc = 0x371e38u;

label_371e38:
    // 0x371e38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x371e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_371e3c:
    // 0x371e3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x371e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_371e40:
    // 0x371e40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371e44:
    // 0x371e44: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x371e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_371e48:
    // 0x371e48: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x371e48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_371e4c:
    // 0x371e4c: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
label_371e50:
    if (ctx->pc == 0x371E50u) {
        ctx->pc = 0x371E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E4Cu;
        // 0x371e50: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E54u;
        goto label_371e54;
    }
    ctx->pc = 0x371E4Cu;
    {
        const bool branch_taken_0x371e4c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x371E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E4Cu;
        // 0x371e50: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371e4c) {
            ctx->pc = 0x371E9Cu;
            goto label_371e9c;
        }
    }
    ctx->pc = 0x371E54u;
label_371e54:
    // 0x371e54: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_371e58:
    if (ctx->pc == 0x371E58u) {
        ctx->pc = 0x371E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E54u;
        // 0x371e58: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E5Cu;
        goto label_371e5c;
    }
    ctx->pc = 0x371E54u;
    {
        const bool branch_taken_0x371e54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x371E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E54u;
        // 0x371e58: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371e54) {
            ctx->pc = 0x371E6Cu;
            goto label_371e6c;
        }
    }
    ctx->pc = 0x371E5Cu;
label_371e5c:
    // 0x371e5c: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
label_371e60:
    if (ctx->pc == 0x371E60u) {
        ctx->pc = 0x371E64u;
        goto label_371e64;
    }
    ctx->pc = 0x371E5Cu;
    {
        const bool branch_taken_0x371e5c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x371e5c) {
            ctx->pc = 0x371E88u;
            goto label_371e88;
        }
    }
    ctx->pc = 0x371E64u;
label_371e64:
    // 0x371e64: 0x10000002  b           . + 4 + (0x2 << 2)
label_371e68:
    if (ctx->pc == 0x371E68u) {
        ctx->pc = 0x371E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E64u;
        // 0x371e68: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E6Cu;
        goto label_371e6c;
    }
    ctx->pc = 0x371E64u;
    {
        const bool branch_taken_0x371e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E64u;
        // 0x371e68: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371e64) {
            ctx->pc = 0x371E70u;
            goto label_371e70;
        }
    }
    ctx->pc = 0x371E6Cu;
label_371e6c:
    // 0x371e6c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x371e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_371e70:
    // 0x371e70: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371e70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371e74:
    // 0x371e74: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371e78:
    // 0x371e78: 0x60f809  jalr        $v1
label_371e7c:
    if (ctx->pc == 0x371E7Cu) {
        ctx->pc = 0x371E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E78u;
        // 0x371e7c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E80u;
        goto label_371e80;
    }
    ctx->pc = 0x371E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371E80u);
        ctx->pc = 0x371E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E78u;
        // 0x371e7c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371E78u, 0x371E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371E80u;
label_371e80:
    // 0x371e80: 0x10000007  b           . + 4 + (0x7 << 2)
label_371e84:
    if (ctx->pc == 0x371E84u) {
        ctx->pc = 0x371E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E80u;
        // 0x371e84: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E88u;
        goto label_371e88;
    }
    ctx->pc = 0x371E80u;
    {
        const bool branch_taken_0x371e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E80u;
        // 0x371e84: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371e80) {
            ctx->pc = 0x371EA0u;
            goto label_371ea0;
        }
    }
    ctx->pc = 0x371E88u;
label_371e88:
    // 0x371e88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x371e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_371e8c:
    // 0x371e8c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371e8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371e90:
    // 0x371e90: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371e94:
    // 0x371e94: 0x60f809  jalr        $v1
label_371e98:
    if (ctx->pc == 0x371E98u) {
        ctx->pc = 0x371E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E94u;
        // 0x371e98: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371E9Cu;
        goto label_371e9c;
    }
    ctx->pc = 0x371E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371E9Cu);
        ctx->pc = 0x371E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371E94u;
        // 0x371e98: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371E94u, 0x371E9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371E9Cu;
label_371e9c:
    // 0x371e9c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x371e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_371ea0:
    // 0x371ea0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x371ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371ea4:
    // 0x371ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371ea8:
    // 0x371ea8: 0x3e00008  jr          $ra
label_371eac:
    if (ctx->pc == 0x371EACu) {
        ctx->pc = 0x371EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EA8u;
        // 0x371eac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371EB0u;
        goto label_fallthrough_0x371ea8;
    }
    ctx->pc = 0x371EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371EA8u;
        // 0x371eac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x371ea8:
    ctx->pc = 0x371EB0u;
}
