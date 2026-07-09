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

// Function: FUN_0024ed48
// Address: 0x24ed48 - 0x24edb8
void FUN_0024ed48_0x24ed48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024ed48_0x24ed48");
#endif

    switch (ctx->pc) {
        case 0x24ed68u: goto label_24ed68;
        case 0x24ed84u: goto label_24ed84;
        case 0x24ed98u: goto label_24ed98;
        case 0x24eda8u: goto label_24eda8;
        default: break;
    }

    ctx->pc = 0x24ed48u;

    // 0x24ed48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24ed48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24ed4c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24ed4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24ed50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24ed50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24ed54: 0x24a522d8  addiu       $a1, $a1, 0x22D8
    ctx->pc = 0x24ed54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8920));
    // 0x24ed58: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x24ed58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x24ed5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24ed5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ed60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24ED60u;
    SET_GPR_U32(ctx, 31, 0x24ED68u);
    ctx->pc = 0x24ED64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ED60u;
    // 0x24ed64: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24ED60u, 0x24ED68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ED68u;
label_24ed68:
    // 0x24ed68: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x24ed68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ed6c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x24ED6Cu;
    {
        const bool branch_taken_0x24ed6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ED6Cu;
        // 0x24ed70: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ed6c) {
            ctx->pc = 0x24EDA8u;
            goto label_24eda8;
        }
    }
    ctx->pc = 0x24ED74u;
    // 0x24ed74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24ed74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ed78: 0x24a52300  addiu       $a1, $a1, 0x2300
    ctx->pc = 0x24ed78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8960));
    // 0x24ed7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24ED7Cu;
    SET_GPR_U32(ctx, 31, 0x24ED84u);
    ctx->pc = 0x24ED80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ED7Cu;
    // 0x24ed80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24ED7Cu, 0x24ED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ED84u;
label_24ed84:
    // 0x24ed84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24ed84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ed88: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24ED88u;
    {
        const bool branch_taken_0x24ed88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24ED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ED88u;
        // 0x24ed8c: 0xa383e5c0  sb          $v1, -0x1A40($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294960576), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ed88) {
            ctx->pc = 0x24EDA8u;
            goto label_24eda8;
        }
    }
    ctx->pc = 0x24ED90u;
    // 0x24ed90: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x24ED90u;
    SET_GPR_U32(ctx, 31, 0x24ED98u);
    ctx->pc = 0x24ED94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ED90u;
    // 0x24ed94: 0x24040029  addiu       $a0, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x24ED90u, 0x24ED98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ED98u;
label_24ed98:
    // 0x24ed98: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24ED98u;
    {
        const bool branch_taken_0x24ed98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24ED9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ED98u;
        // 0x24ed9c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ed98) {
            ctx->pc = 0x24EDACu;
            goto label_24edac;
        }
    }
    ctx->pc = 0x24EDA0u;
    // 0x24eda0: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x24EDA0u;
    SET_GPR_U32(ctx, 31, 0x24EDA8u);
    ctx->pc = 0x24EDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EDA0u;
    // 0x24eda4: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x24EDA0u, 0x24EDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EDA8u;
label_24eda8:
    // 0x24eda8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x24eda8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_24edac:
    // 0x24edac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24edacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24edb0: 0x3e00008  jr          $ra
    ctx->pc = 0x24EDB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EDB0u;
        // 0x24edb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EDB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EDB8u;
}
