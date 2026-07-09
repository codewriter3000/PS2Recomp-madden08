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

// Function: FUN_00464ed8
// Address: 0x464ed8 - 0x464f38
void FUN_00464ed8_0x464ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00464ed8_0x464ed8");
#endif

    switch (ctx->pc) {
        case 0x464ed8u: goto label_464ed8;
        case 0x464edcu: goto label_464edc;
        case 0x464ee0u: goto label_464ee0;
        case 0x464ee4u: goto label_464ee4;
        case 0x464ee8u: goto label_464ee8;
        case 0x464eecu: goto label_464eec;
        case 0x464ef0u: goto label_464ef0;
        case 0x464ef4u: goto label_464ef4;
        case 0x464ef8u: goto label_464ef8;
        case 0x464efcu: goto label_464efc;
        case 0x464f00u: goto label_464f00;
        case 0x464f04u: goto label_464f04;
        case 0x464f08u: goto label_464f08;
        case 0x464f0cu: goto label_464f0c;
        case 0x464f10u: goto label_464f10;
        case 0x464f14u: goto label_464f14;
        case 0x464f18u: goto label_464f18;
        case 0x464f1cu: goto label_464f1c;
        case 0x464f20u: goto label_464f20;
        case 0x464f24u: goto label_464f24;
        case 0x464f28u: goto label_464f28;
        case 0x464f2cu: goto label_464f2c;
        case 0x464f30u: goto label_464f30;
        case 0x464f34u: goto label_464f34;
        default: break;
    }

    ctx->pc = 0x464ed8u;

label_464ed8:
    // 0x464ed8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x464ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_464edc:
    // 0x464edc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x464edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_464ee0:
    // 0x464ee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x464ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_464ee4:
    // 0x464ee4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x464ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_464ee8:
    // 0x464ee8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x464ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_464eec:
    // 0x464eec: 0xae05009c  sw          $a1, 0x9C($s0)
    ctx->pc = 0x464eecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 5));
label_464ef0:
    // 0x464ef0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x464ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_464ef4:
    // 0x464ef4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x464ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_464ef8:
    // 0x464ef8: 0x8c650038  lw          $a1, 0x38($v1)
    ctx->pc = 0x464ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_464efc:
    // 0x464efc: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x464efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_464f00:
    // 0x464f00: 0xc115d28  jal         func_4574A0
label_464f04:
    if (ctx->pc == 0x464F04u) {
        ctx->pc = 0x464F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F00u;
        // 0x464f04: 0x8c510054  lw          $s1, 0x54($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464F08u;
        goto label_464f08;
    }
    ctx->pc = 0x464F00u;
    SET_GPR_U32(ctx, 31, 0x464F08u);
    ctx->pc = 0x464F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464F00u;
    // 0x464f04: 0x8c510054  lw          $s1, 0x54($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x464F00u, 0x464F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464F08u;
label_464f08:
    // 0x464f08: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x464f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_464f0c:
    // 0x464f0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x464f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_464f10:
    // 0x464f10: 0x24a60008  addiu       $a2, $a1, 0x8
    ctx->pc = 0x464f10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_464f14:
    // 0x464f14: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x464f14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_464f18:
    // 0x464f18: 0x8c6200c4  lw          $v0, 0xC4($v1)
    ctx->pc = 0x464f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_464f1c:
    // 0x464f1c: 0x40f809  jalr        $v0
label_464f20:
    if (ctx->pc == 0x464F20u) {
        ctx->pc = 0x464F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F1Cu;
        // 0x464f20: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464F24u;
        goto label_464f24;
    }
    ctx->pc = 0x464F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x464F24u);
        ctx->pc = 0x464F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F1Cu;
        // 0x464f20: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464F1Cu, 0x464F24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x464F24u;
label_464f24:
    // 0x464f24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x464f24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_464f28:
    // 0x464f28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x464f28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_464f2c:
    // 0x464f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x464f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_464f30:
    // 0x464f30: 0x3e00008  jr          $ra
label_464f34:
    if (ctx->pc == 0x464F34u) {
        ctx->pc = 0x464F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F30u;
        // 0x464f34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464F38u;
        goto label_fallthrough_0x464f30;
    }
    ctx->pc = 0x464F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F30u;
        // 0x464f34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x464f30:
    ctx->pc = 0x464F38u;
}
