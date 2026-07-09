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

// Function: sub_0025AA78
// Address: 0x25aa78 - 0x25ab18
void sub_0025AA78_0x25aa78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025AA78_0x25aa78");
#endif

    switch (ctx->pc) {
        case 0x25aa8cu: goto label_25aa8c;
        case 0x25aa94u: goto label_25aa94;
        case 0x25aaa8u: goto label_25aaa8;
        case 0x25aad4u: goto label_25aad4;
        case 0x25aaf8u: goto label_25aaf8;
        default: break;
    }

    ctx->pc = 0x25aa78u;

    // 0x25aa78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25aa78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25aa7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25aa7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25aa80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25aa80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25aa84: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x25AA84u;
    SET_GPR_U32(ctx, 31, 0x25AA8Cu);
    ctx->pc = 0x25AA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AA84u;
    // 0x25aa88: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x25AA84u, 0x25AA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AA8Cu;
label_25aa8c:
    // 0x25aa8c: 0xc0969f6  jal         func_25A7D8
    ctx->pc = 0x25AA8Cu;
    SET_GPR_U32(ctx, 31, 0x25AA94u);
    ctx->pc = 0x25AA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AA8Cu;
    // 0x25aa90: 0xaf82e7d4  sw          $v0, -0x182C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961108), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A7D8u, 0x25AA8Cu, 0x25AA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AA94u;
label_25aa94:
    // 0x25aa94: 0x8f85e7d4  lw          $a1, -0x182C($gp)
    ctx->pc = 0x25aa94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
    // 0x25aa98: 0x24a60014  addiu       $a2, $a1, 0x14
    ctx->pc = 0x25aa98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x25aa9c: 0x24a40018  addiu       $a0, $a1, 0x18
    ctx->pc = 0x25aa9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x25aaa0: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x25AAA0u;
    SET_GPR_U32(ctx, 31, 0x25AAA8u);
    ctx->pc = 0x25AAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AAA0u;
    // 0x25aaa4: 0x24a5001c  addiu       $a1, $a1, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x25AAA0u, 0x25AAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AAA8u;
label_25aaa8:
    // 0x25aaa8: 0x8f83e7c8  lw          $v1, -0x1838($gp)
    ctx->pc = 0x25aaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961096)));
    // 0x25aaac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25aaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25aab0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x25AAB0u;
    {
        const bool branch_taken_0x25aab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x25AAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AAB0u;
        // 0x25aab4: 0x8f86e7d4  lw          $a2, -0x182C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25aab0) {
            ctx->pc = 0x25AAE4u;
            goto label_25aae4;
        }
    }
    ctx->pc = 0x25AAB8u;
    // 0x25aab8: 0x8f82e7d4  lw          $v0, -0x182C($gp)
    ctx->pc = 0x25aab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
    // 0x25aabc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25aabcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25aac0: 0x8f86e7cc  lw          $a2, -0x1834($gp)
    ctx->pc = 0x25aac0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961100)));
    // 0x25aac4: 0x24a55cc0  addiu       $a1, $a1, 0x5CC0
    ctx->pc = 0x25aac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23744));
    // 0x25aac8: 0x8c470018  lw          $a3, 0x18($v0)
    ctx->pc = 0x25aac8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x25aacc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25AACCu;
    SET_GPR_U32(ctx, 31, 0x25AAD4u);
    ctx->pc = 0x25AAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AACCu;
    // 0x25aad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25AACCu, 0x25AAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AAD4u;
label_25aad4:
    // 0x25aad4: 0x8f83e7d4  lw          $v1, -0x182C($gp)
    ctx->pc = 0x25aad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
    // 0x25aad8: 0x8f82e7cc  lw          $v0, -0x1834($gp)
    ctx->pc = 0x25aad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961100)));
    // 0x25aadc: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x25aadcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
    // 0x25aae0: 0x8f86e7d4  lw          $a2, -0x182C($gp)
    ctx->pc = 0x25aae0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
label_25aae4:
    // 0x25aae4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25aae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25aae8: 0x24a55e88  addiu       $a1, $a1, 0x5E88
    ctx->pc = 0x25aae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24200));
    // 0x25aaec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25aaecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25aaf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25AAF0u;
    SET_GPR_U32(ctx, 31, 0x25AAF8u);
    ctx->pc = 0x25AAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AAF0u;
    // 0x25aaf4: 0x8cc70014  lw          $a3, 0x14($a2) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25AAF0u, 0x25AAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AAF8u;
label_25aaf8:
    // 0x25aaf8: 0x8f83e7d4  lw          $v1, -0x182C($gp)
    ctx->pc = 0x25aaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
    // 0x25aafc: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x25aafcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ab00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25ab00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ab04: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x25ab04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x25ab08: 0xa380e7d0  sb          $zero, -0x1830($gp)
    ctx->pc = 0x25ab08u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294961104), (uint8_t)GPR_U32(ctx, 0));
    // 0x25ab0c: 0x3e00008  jr          $ra
    ctx->pc = 0x25AB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB0Cu;
        // 0x25ab10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AB14u;
    // 0x25ab14: 0x0  nop
    ctx->pc = 0x25ab14u;
    // NOP
}
