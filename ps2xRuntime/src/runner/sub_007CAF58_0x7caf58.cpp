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

// Function: sub_007CAF58
// Address: 0x7caf58 - 0x7cafc0
void sub_007CAF58_0x7caf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CAF58_0x7caf58");
#endif

    switch (ctx->pc) {
        case 0x7caf84u: goto label_7caf84;
        case 0x7caf8cu: goto label_7caf8c;
        case 0x7cafa8u: goto label_7cafa8;
        case 0x7cafb0u: goto label_7cafb0;
        default: break;
    }

    ctx->pc = 0x7caf58u;

    // 0x7caf58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7caf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7caf5c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7caf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7caf60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7caf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7caf64: 0x244287a0  addiu       $v0, $v0, -0x7860
    ctx->pc = 0x7caf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936480));
    // 0x7caf68: 0x8f861d18  lw          $a2, 0x1D18($gp)
    ctx->pc = 0x7caf68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7448)));
    // 0x7caf6c: 0x24031011  addiu       $v1, $zero, 0x1011
    ctx->pc = 0x7caf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4113));
    // 0x7caf70: 0xac450018  sw          $a1, 0x18($v0)
    ctx->pc = 0x7caf70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x9587B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9587B8u, _value); } while (0);
    // 0x7caf74: 0x14c30007  bne         $a2, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CAF74u;
    {
        const bool branch_taken_0x7caf74 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CAF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAF74u;
        // 0x7caf78: 0xac440014  sw          $a0, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7caf74) {
            ctx->pc = 0x7CAF94u;
            goto label_7caf94;
        }
    }
    ctx->pc = 0x7CAF7Cu;
    // 0x7caf7c: 0xc1f28da  jal         func_7CA368
    ctx->pc = 0x7CAF7Cu;
    SET_GPR_U32(ctx, 31, 0x7CAF84u);
    ctx->pc = 0x7CA368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA368u, 0x7CAF7Cu, 0x7CAF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAF84u;
label_7caf84:
    // 0x7caf84: 0xc1f2742  jal         func_7C9D08
    ctx->pc = 0x7CAF84u;
    SET_GPR_U32(ctx, 31, 0x7CAF8Cu);
    ctx->pc = 0x7CAF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAF84u;
    // 0x7caf88: 0x24041013  addiu       $a0, $zero, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4115));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CAF84u, 0x7CAF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAF8Cu;
label_7caf8c:
    // 0x7caf8c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7CAF8Cu;
    {
        const bool branch_taken_0x7caf8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CAF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAF8Cu;
        // 0x7caf90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7caf8c) {
            ctx->pc = 0x7CAFB4u;
            goto label_7cafb4;
        }
    }
    ctx->pc = 0x7CAF94u;
label_7caf94:
    // 0x7caf94: 0x24021006  addiu       $v0, $zero, 0x1006
    ctx->pc = 0x7caf94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4102));
    // 0x7caf98: 0x14c20006  bne         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7CAF98u;
    {
        const bool branch_taken_0x7caf98 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CAF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAF98u;
        // 0x7caf9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7caf98) {
            ctx->pc = 0x7CAFB4u;
            goto label_7cafb4;
        }
    }
    ctx->pc = 0x7CAFA0u;
    // 0x7cafa0: 0xc1f28da  jal         func_7CA368
    ctx->pc = 0x7CAFA0u;
    SET_GPR_U32(ctx, 31, 0x7CAFA8u);
    ctx->pc = 0x7CA368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA368u, 0x7CAFA0u, 0x7CAFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAFA8u;
label_7cafa8:
    // 0x7cafa8: 0xc1f2742  jal         func_7C9D08
    ctx->pc = 0x7CAFA8u;
    SET_GPR_U32(ctx, 31, 0x7CAFB0u);
    ctx->pc = 0x7CAFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAFA8u;
    // 0x7cafac: 0x24041008  addiu       $a0, $zero, 0x1008 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CAFA8u, 0x7CAFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAFB0u;
label_7cafb0:
    // 0x7cafb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cafb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7cafb4:
    // 0x7cafb4: 0x3e00008  jr          $ra
    ctx->pc = 0x7CAFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CAFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAFB4u;
        // 0x7cafb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CAFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CAFBCu;
    // 0x7cafbc: 0x0  nop
    ctx->pc = 0x7cafbcu;
    // NOP
}
