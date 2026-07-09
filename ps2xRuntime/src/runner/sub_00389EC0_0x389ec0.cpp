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

// Function: sub_00389EC0
// Address: 0x389ec0 - 0x389f30
void sub_00389EC0_0x389ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00389EC0_0x389ec0");
#endif

    switch (ctx->pc) {
        case 0x389ec0u: goto label_389ec0;
        case 0x389ec4u: goto label_389ec4;
        case 0x389ec8u: goto label_389ec8;
        case 0x389eccu: goto label_389ecc;
        case 0x389ed0u: goto label_389ed0;
        case 0x389ed4u: goto label_389ed4;
        case 0x389ed8u: goto label_389ed8;
        case 0x389edcu: goto label_389edc;
        case 0x389ee0u: goto label_389ee0;
        case 0x389ee4u: goto label_389ee4;
        case 0x389ee8u: goto label_389ee8;
        case 0x389eecu: goto label_389eec;
        case 0x389ef0u: goto label_389ef0;
        case 0x389ef4u: goto label_389ef4;
        case 0x389ef8u: goto label_389ef8;
        case 0x389efcu: goto label_389efc;
        case 0x389f00u: goto label_389f00;
        case 0x389f04u: goto label_389f04;
        case 0x389f08u: goto label_389f08;
        case 0x389f0cu: goto label_389f0c;
        case 0x389f10u: goto label_389f10;
        case 0x389f14u: goto label_389f14;
        case 0x389f18u: goto label_389f18;
        case 0x389f1cu: goto label_389f1c;
        case 0x389f20u: goto label_389f20;
        case 0x389f24u: goto label_389f24;
        case 0x389f28u: goto label_389f28;
        case 0x389f2cu: goto label_389f2c;
        default: break;
    }

    ctx->pc = 0x389ec0u;

label_389ec0:
    // 0x389ec0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x389ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_389ec4:
    // 0x389ec4: 0x8f852998  lw          $a1, 0x2998($gp)
    ctx->pc = 0x389ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10648)));
label_389ec8:
    // 0x389ec8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x389ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_389ecc:
    // 0x389ecc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x389eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_389ed0:
    // 0x389ed0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389ed4:
    // 0x389ed4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x389ed4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_389ed8:
    // 0x389ed8: 0x8e26006c  lw          $a2, 0x6C($s1)
    ctx->pc = 0x389ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_389edc:
    // 0x389edc: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x389edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_389ee0:
    // 0x389ee0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x389ee0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_389ee4:
    // 0x389ee4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x389ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_389ee8:
    // 0x389ee8: 0x40f809  jalr        $v0
label_389eec:
    if (ctx->pc == 0x389EECu) {
        ctx->pc = 0x389EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389EE8u;
        // 0x389eec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389EF0u;
        goto label_389ef0;
    }
    ctx->pc = 0x389EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389EF0u);
        ctx->pc = 0x389EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389EE8u;
        // 0x389eec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389EE8u, 0x389EF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389EF0u;
label_389ef0:
    // 0x389ef0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x389ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_389ef4:
    // 0x389ef4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x389ef4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_389ef8:
    // 0x389ef8: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x389ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_389efc:
    // 0x389efc: 0xa0f809  jalr        $a1
label_389f00:
    if (ctx->pc == 0x389F00u) {
        ctx->pc = 0x389F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389EFCu;
        // 0x389f00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389F04u;
        goto label_389f04;
    }
    ctx->pc = 0x389EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389F04u);
        ctx->pc = 0x389F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389EFCu;
        // 0x389f00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389EFCu, 0x389F04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389F04u;
label_389f04:
    // 0x389f04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x389f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_389f08:
    // 0x389f08: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x389f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_389f0c:
    // 0x389f0c: 0xc115d5a  jal         func_457568
label_389f10:
    if (ctx->pc == 0x389F10u) {
        ctx->pc = 0x389F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389F0Cu;
        // 0x389f10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389F14u;
        goto label_389f14;
    }
    ctx->pc = 0x389F0Cu;
    SET_GPR_U32(ctx, 31, 0x389F14u);
    ctx->pc = 0x389F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389F0Cu;
    // 0x389f10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x389F0Cu, 0x389F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389F14u;
label_389f14:
    // 0x389f14: 0xae300044  sw          $s0, 0x44($s1)
    ctx->pc = 0x389f14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 16));
label_389f18:
    // 0x389f18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x389f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_389f1c:
    // 0x389f1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x389f1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_389f20:
    // 0x389f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x389f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389f24:
    // 0x389f24: 0x3e00008  jr          $ra
label_389f28:
    if (ctx->pc == 0x389F28u) {
        ctx->pc = 0x389F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389F24u;
        // 0x389f28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389F2Cu;
        goto label_389f2c;
    }
    ctx->pc = 0x389F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389F24u;
        // 0x389f28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x389F2Cu;
label_389f2c:
    // 0x389f2c: 0x0  nop
    ctx->pc = 0x389f2cu;
    // NOP
}
