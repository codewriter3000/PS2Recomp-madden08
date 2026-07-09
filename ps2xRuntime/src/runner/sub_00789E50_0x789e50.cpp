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

// Function: sub_00789E50
// Address: 0x789e50 - 0x789ee0
void sub_00789E50_0x789e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00789E50_0x789e50");
#endif

    switch (ctx->pc) {
        case 0x789e50u: goto label_789e50;
        case 0x789e54u: goto label_789e54;
        case 0x789e58u: goto label_789e58;
        case 0x789e5cu: goto label_789e5c;
        case 0x789e60u: goto label_789e60;
        case 0x789e64u: goto label_789e64;
        case 0x789e68u: goto label_789e68;
        case 0x789e6cu: goto label_789e6c;
        case 0x789e70u: goto label_789e70;
        case 0x789e74u: goto label_789e74;
        case 0x789e78u: goto label_789e78;
        case 0x789e7cu: goto label_789e7c;
        case 0x789e80u: goto label_789e80;
        case 0x789e84u: goto label_789e84;
        case 0x789e88u: goto label_789e88;
        case 0x789e8cu: goto label_789e8c;
        case 0x789e90u: goto label_789e90;
        case 0x789e94u: goto label_789e94;
        case 0x789e98u: goto label_789e98;
        case 0x789e9cu: goto label_789e9c;
        case 0x789ea0u: goto label_789ea0;
        case 0x789ea4u: goto label_789ea4;
        case 0x789ea8u: goto label_789ea8;
        case 0x789eacu: goto label_789eac;
        case 0x789eb0u: goto label_789eb0;
        case 0x789eb4u: goto label_789eb4;
        case 0x789eb8u: goto label_789eb8;
        case 0x789ebcu: goto label_789ebc;
        case 0x789ec0u: goto label_789ec0;
        case 0x789ec4u: goto label_789ec4;
        case 0x789ec8u: goto label_789ec8;
        case 0x789eccu: goto label_789ecc;
        case 0x789ed0u: goto label_789ed0;
        case 0x789ed4u: goto label_789ed4;
        case 0x789ed8u: goto label_789ed8;
        case 0x789edcu: goto label_789edc;
        default: break;
    }

    ctx->pc = 0x789e50u;

label_789e50:
    // 0x789e50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x789e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_789e54:
    // 0x789e54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x789e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_789e58:
    // 0x789e58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x789e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_789e5c:
    // 0x789e5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x789e5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_789e60:
    // 0x789e60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x789e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_789e64:
    // 0x789e64: 0x8e30000c  lw          $s0, 0xC($s1)
    ctx->pc = 0x789e64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_789e68:
    // 0x789e68: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
label_789e6c:
    if (ctx->pc == 0x789E6Cu) {
        ctx->pc = 0x789E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789E68u;
        // 0x789e6c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789E70u;
        goto label_789e70;
    }
    ctx->pc = 0x789E68u;
    {
        const bool branch_taken_0x789e68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x789e68) {
            ctx->pc = 0x789E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789E68u;
            // 0x789e6c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789E94u;
            goto label_789e94;
        }
    }
    ctx->pc = 0x789E70u;
label_789e70:
    // 0x789e70: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x789e70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_789e74:
    // 0x789e74: 0x0  nop
    ctx->pc = 0x789e74u;
    // NOP
label_789e78:
    // 0x789e78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x789e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_789e7c:
    // 0x789e7c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x789e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_789e80:
    // 0x789e80: 0x40f809  jalr        $v0
label_789e84:
    if (ctx->pc == 0x789E84u) {
        ctx->pc = 0x789E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789E80u;
        // 0x789e84: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789E88u;
        goto label_789e88;
    }
    ctx->pc = 0x789E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x789E88u);
        ctx->pc = 0x789E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789E80u;
        // 0x789e84: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789E80u, 0x789E88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x789E88u;
label_789e88:
    // 0x789e88: 0x5600fffb  bnel        $s0, $zero, . + 4 + (-0x5 << 2)
label_789e8c:
    if (ctx->pc == 0x789E8Cu) {
        ctx->pc = 0x789E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789E88u;
        // 0x789e8c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789E90u;
        goto label_789e90;
    }
    ctx->pc = 0x789E88u;
    {
        const bool branch_taken_0x789e88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x789e88) {
            ctx->pc = 0x789E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789E88u;
            // 0x789e8c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_789e78;
        }
    }
    ctx->pc = 0x789E90u;
label_789e90:
    // 0x789e90: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x789e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_789e94:
    // 0x789e94: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x789e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_789e98:
    // 0x789e98: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_789e9c:
    if (ctx->pc == 0x789E9Cu) {
        ctx->pc = 0x789E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789E98u;
        // 0x789e9c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789EA0u;
        goto label_789ea0;
    }
    ctx->pc = 0x789E98u;
    {
        const bool branch_taken_0x789e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x789E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789E98u;
        // 0x789e9c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789e98) {
            ctx->pc = 0x789EC4u;
            goto label_789ec4;
        }
    }
    ctx->pc = 0x789EA0u;
label_789ea0:
    // 0x789ea0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x789ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_789ea4:
    // 0x789ea4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x789ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_789ea8:
    // 0x789ea8: 0x8c474c8c  lw          $a3, 0x4C8C($v0)
    ctx->pc = 0x789ea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19596)));
label_789eac:
    // 0x789eac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x789eacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_789eb0:
    // 0x789eb0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x789eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_789eb4:
    // 0x789eb4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x789eb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_789eb8:
    // 0x789eb8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x789eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_789ebc:
    // 0x789ebc: 0x60f809  jalr        $v1
label_789ec0:
    if (ctx->pc == 0x789EC0u) {
        ctx->pc = 0x789EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789EBCu;
        // 0x789ec0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789EC4u;
        goto label_789ec4;
    }
    ctx->pc = 0x789EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x789EC4u);
        ctx->pc = 0x789EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789EBCu;
        // 0x789ec0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789EBCu, 0x789EC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x789EC4u;
label_789ec4:
    // 0x789ec4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x789ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_789ec8:
    // 0x789ec8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x789ec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_789ecc:
    // 0x789ecc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x789eccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_789ed0:
    // 0x789ed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x789ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_789ed4:
    // 0x789ed4: 0x3e00008  jr          $ra
label_789ed8:
    if (ctx->pc == 0x789ED8u) {
        ctx->pc = 0x789ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789ED4u;
        // 0x789ed8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789EDCu;
        goto label_789edc;
    }
    ctx->pc = 0x789ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789ED4u;
        // 0x789ed8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789EDCu;
label_789edc:
    // 0x789edc: 0x0  nop
    ctx->pc = 0x789edcu;
    // NOP
}
