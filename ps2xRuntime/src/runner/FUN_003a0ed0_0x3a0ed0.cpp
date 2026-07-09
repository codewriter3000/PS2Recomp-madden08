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

// Function: FUN_003a0ed0
// Address: 0x3a0ed0 - 0x3a0f24
void FUN_003a0ed0_0x3a0ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0ed0_0x3a0ed0");
#endif

    switch (ctx->pc) {
        case 0x3a0ed0u: goto label_3a0ed0;
        case 0x3a0ed4u: goto label_3a0ed4;
        case 0x3a0ed8u: goto label_3a0ed8;
        case 0x3a0edcu: goto label_3a0edc;
        case 0x3a0ee0u: goto label_3a0ee0;
        case 0x3a0ee4u: goto label_3a0ee4;
        case 0x3a0ee8u: goto label_3a0ee8;
        case 0x3a0eecu: goto label_3a0eec;
        case 0x3a0ef0u: goto label_3a0ef0;
        case 0x3a0ef4u: goto label_3a0ef4;
        case 0x3a0ef8u: goto label_3a0ef8;
        case 0x3a0efcu: goto label_3a0efc;
        case 0x3a0f00u: goto label_3a0f00;
        case 0x3a0f04u: goto label_3a0f04;
        case 0x3a0f08u: goto label_3a0f08;
        case 0x3a0f0cu: goto label_3a0f0c;
        case 0x3a0f10u: goto label_3a0f10;
        case 0x3a0f14u: goto label_3a0f14;
        case 0x3a0f18u: goto label_3a0f18;
        case 0x3a0f1cu: goto label_3a0f1c;
        case 0x3a0f20u: goto label_3a0f20;
        default: break;
    }

    ctx->pc = 0x3a0ed0u;

label_3a0ed0:
    // 0x3a0ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0ed4:
    // 0x3a0ed4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0ed8:
    // 0x3a0ed8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a0edc:
    if (ctx->pc == 0x3A0EDCu) {
        ctx->pc = 0x3A0EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0ED8u;
        // 0x3a0edc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0EE0u;
        goto label_3a0ee0;
    }
    ctx->pc = 0x3A0ED8u;
    {
        const bool branch_taken_0x3a0ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0ED8u;
        // 0x3a0edc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0ed8) {
            ctx->pc = 0x3A0F10u;
            goto label_3a0f10;
        }
    }
    ctx->pc = 0x3A0EE0u;
label_3a0ee0:
    // 0x3a0ee0: 0xc115ad6  jal         func_456B58
label_3a0ee4:
    if (ctx->pc == 0x3A0EE4u) {
        ctx->pc = 0x3A0EE8u;
        goto label_3a0ee8;
    }
    ctx->pc = 0x3A0EE0u;
    SET_GPR_U32(ctx, 31, 0x3A0EE8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A0EE0u, 0x3A0EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0EE8u;
label_3a0ee8:
    // 0x3a0ee8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a0ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a0eec:
    // 0x3a0eec: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3a0eecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3a0ef0:
    // 0x3a0ef0: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3a0ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3a0ef4:
    // 0x3a0ef4: 0xa0f809  jalr        $a1
label_3a0ef8:
    if (ctx->pc == 0x3A0EF8u) {
        ctx->pc = 0x3A0EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0EF4u;
        // 0x3a0ef8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0EFCu;
        goto label_3a0efc;
    }
    ctx->pc = 0x3A0EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0EFCu);
        ctx->pc = 0x3A0EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0EF4u;
        // 0x3a0ef8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0EF4u, 0x3A0EFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0EFCu;
label_3a0efc:
    // 0x3a0efc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a0efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a0f00:
    // 0x3a0f00: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3a0f00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3a0f04:
    // 0x3a0f04: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3a0f04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3a0f08:
    // 0x3a0f08: 0xa0f809  jalr        $a1
label_3a0f0c:
    if (ctx->pc == 0x3A0F0Cu) {
        ctx->pc = 0x3A0F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F08u;
        // 0x3a0f0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0F10u;
        goto label_3a0f10;
    }
    ctx->pc = 0x3A0F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0F10u);
        ctx->pc = 0x3A0F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F08u;
        // 0x3a0f0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0F08u, 0x3A0F10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0F10u;
label_3a0f10:
    // 0x3a0f10: 0xc0e94f0  jal         func_3A53C0
label_3a0f14:
    if (ctx->pc == 0x3A0F14u) {
        ctx->pc = 0x3A0F18u;
        goto label_3a0f18;
    }
    ctx->pc = 0x3A0F10u;
    SET_GPR_U32(ctx, 31, 0x3A0F18u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0F10u, 0x3A0F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0F18u;
label_3a0f18:
    // 0x3a0f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0f1c:
    // 0x3a0f1c: 0x3e00008  jr          $ra
label_3a0f20:
    if (ctx->pc == 0x3A0F20u) {
        ctx->pc = 0x3A0F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F1Cu;
        // 0x3a0f20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0F24u;
        goto label_fallthrough_0x3a0f1c;
    }
    ctx->pc = 0x3A0F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F1Cu;
        // 0x3a0f20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a0f1c:
    ctx->pc = 0x3A0F24u;
}
