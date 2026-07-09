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

// Function: FUN_00742ab8
// Address: 0x742ab8 - 0x742b18
void FUN_00742ab8_0x742ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00742ab8_0x742ab8");
#endif

    switch (ctx->pc) {
        case 0x742ab8u: goto label_742ab8;
        case 0x742abcu: goto label_742abc;
        case 0x742ac0u: goto label_742ac0;
        case 0x742ac4u: goto label_742ac4;
        case 0x742ac8u: goto label_742ac8;
        case 0x742accu: goto label_742acc;
        case 0x742ad0u: goto label_742ad0;
        case 0x742ad4u: goto label_742ad4;
        case 0x742ad8u: goto label_742ad8;
        case 0x742adcu: goto label_742adc;
        case 0x742ae0u: goto label_742ae0;
        case 0x742ae4u: goto label_742ae4;
        case 0x742ae8u: goto label_742ae8;
        case 0x742aecu: goto label_742aec;
        case 0x742af0u: goto label_742af0;
        case 0x742af4u: goto label_742af4;
        case 0x742af8u: goto label_742af8;
        case 0x742afcu: goto label_742afc;
        case 0x742b00u: goto label_742b00;
        case 0x742b04u: goto label_742b04;
        case 0x742b08u: goto label_742b08;
        case 0x742b0cu: goto label_742b0c;
        case 0x742b10u: goto label_742b10;
        case 0x742b14u: goto label_742b14;
        default: break;
    }

    ctx->pc = 0x742ab8u;

label_742ab8:
    // 0x742ab8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x742ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_742abc:
    // 0x742abc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x742abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_742ac0:
    // 0x742ac0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x742ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_742ac4:
    // 0x742ac4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x742ac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_742ac8:
    // 0x742ac8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x742ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_742acc:
    // 0x742acc: 0x263000a0  addiu       $s0, $s1, 0xA0
    ctx->pc = 0x742accu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
label_742ad0:
    // 0x742ad0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x742ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_742ad4:
    // 0x742ad4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x742ad4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_742ad8:
    // 0x742ad8: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x742ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
label_742adc:
    // 0x742adc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x742adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_742ae0:
    // 0x742ae0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x742ae0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_742ae4:
    // 0x742ae4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_742ae8:
    if (ctx->pc == 0x742AE8u) {
        ctx->pc = 0x742AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742AE4u;
        // 0x742ae8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742AECu;
        goto label_742aec;
    }
    ctx->pc = 0x742AE4u;
    {
        const bool branch_taken_0x742ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x742AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742AE4u;
        // 0x742ae8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742ae4) {
            ctx->pc = 0x742AF4u;
            goto label_742af4;
        }
    }
    ctx->pc = 0x742AECu;
label_742aec:
    // 0x742aec: 0x40f809  jalr        $v0
label_742af0:
    if (ctx->pc == 0x742AF0u) {
        ctx->pc = 0x742AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742AECu;
        // 0x742af0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742AF4u;
        goto label_742af4;
    }
    ctx->pc = 0x742AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742AF4u);
        ctx->pc = 0x742AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742AECu;
        // 0x742af0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742AECu, 0x742AF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742AF4u;
label_742af4:
    // 0x742af4: 0x2e42000a  sltiu       $v0, $s2, 0xA
    ctx->pc = 0x742af4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_742af8:
    // 0x742af8: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
label_742afc:
    if (ctx->pc == 0x742AFCu) {
        ctx->pc = 0x742AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742AF8u;
        // 0x742afc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742B00u;
        goto label_742b00;
    }
    ctx->pc = 0x742AF8u;
    {
        const bool branch_taken_0x742af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x742af8) {
            ctx->pc = 0x742AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x742AF8u;
            // 0x742afc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x742AE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_742ae0;
        }
    }
    ctx->pc = 0x742B00u;
label_742b00:
    // 0x742b00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x742b00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_742b04:
    // 0x742b04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x742b04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_742b08:
    // 0x742b08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x742b08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_742b0c:
    // 0x742b0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x742b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_742b10:
    // 0x742b10: 0x3e00008  jr          $ra
label_742b14:
    if (ctx->pc == 0x742B14u) {
        ctx->pc = 0x742B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742B10u;
        // 0x742b14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742B18u;
        goto label_fallthrough_0x742b10;
    }
    ctx->pc = 0x742B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742B10u;
        // 0x742b14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x742b10:
    ctx->pc = 0x742B18u;
}
