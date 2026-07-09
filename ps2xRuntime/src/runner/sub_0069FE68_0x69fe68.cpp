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

// Function: sub_0069FE68
// Address: 0x69fe68 - 0x69fed0
void sub_0069FE68_0x69fe68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069FE68_0x69fe68");
#endif

    switch (ctx->pc) {
        case 0x69fe68u: goto label_69fe68;
        case 0x69fe6cu: goto label_69fe6c;
        case 0x69fe70u: goto label_69fe70;
        case 0x69fe74u: goto label_69fe74;
        case 0x69fe78u: goto label_69fe78;
        case 0x69fe7cu: goto label_69fe7c;
        case 0x69fe80u: goto label_69fe80;
        case 0x69fe84u: goto label_69fe84;
        case 0x69fe88u: goto label_69fe88;
        case 0x69fe8cu: goto label_69fe8c;
        case 0x69fe90u: goto label_69fe90;
        case 0x69fe94u: goto label_69fe94;
        case 0x69fe98u: goto label_69fe98;
        case 0x69fe9cu: goto label_69fe9c;
        case 0x69fea0u: goto label_69fea0;
        case 0x69fea4u: goto label_69fea4;
        case 0x69fea8u: goto label_69fea8;
        case 0x69feacu: goto label_69feac;
        case 0x69feb0u: goto label_69feb0;
        case 0x69feb4u: goto label_69feb4;
        case 0x69feb8u: goto label_69feb8;
        case 0x69febcu: goto label_69febc;
        case 0x69fec0u: goto label_69fec0;
        case 0x69fec4u: goto label_69fec4;
        case 0x69fec8u: goto label_69fec8;
        case 0x69feccu: goto label_69fecc;
        default: break;
    }

    ctx->pc = 0x69fe68u;

label_69fe68:
    // 0x69fe68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69fe68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_69fe6c:
    // 0x69fe6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69fe6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_69fe70:
    // 0x69fe70: 0xc1f29d0  jal         func_7CA740
label_69fe74:
    if (ctx->pc == 0x69FE74u) {
        ctx->pc = 0x69FE78u;
        goto label_69fe78;
    }
    ctx->pc = 0x69FE70u;
    SET_GPR_U32(ctx, 31, 0x69FE78u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69FE70u, 0x69FE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FE78u;
label_69fe78:
    // 0x69fe78: 0x440000a  bltz        $v0, . + 4 + (0xA << 2)
label_69fe7c:
    if (ctx->pc == 0x69FE7Cu) {
        ctx->pc = 0x69FE80u;
        goto label_69fe80;
    }
    ctx->pc = 0x69FE78u;
    {
        const bool branch_taken_0x69fe78 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x69fe78) {
            ctx->pc = 0x69FEA4u;
            goto label_69fea4;
        }
    }
    ctx->pc = 0x69FE80u;
label_69fe80:
    // 0x69fe80: 0xc1f29d0  jal         func_7CA740
label_69fe84:
    if (ctx->pc == 0x69FE84u) {
        ctx->pc = 0x69FE88u;
        goto label_69fe88;
    }
    ctx->pc = 0x69FE80u;
    SET_GPR_U32(ctx, 31, 0x69FE88u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69FE80u, 0x69FE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FE88u;
label_69fe88:
    // 0x69fe88: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x69fe88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
label_69fe8c:
    // 0x69fe8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_69fe90:
    if (ctx->pc == 0x69FE90u) {
        ctx->pc = 0x69FE94u;
        goto label_69fe94;
    }
    ctx->pc = 0x69FE8Cu;
    {
        const bool branch_taken_0x69fe8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69fe8c) {
            ctx->pc = 0x69FEA4u;
            goto label_69fea4;
        }
    }
    ctx->pc = 0x69FE94u;
label_69fe94:
    // 0x69fe94: 0xc1f29d0  jal         func_7CA740
label_69fe98:
    if (ctx->pc == 0x69FE98u) {
        ctx->pc = 0x69FE9Cu;
        goto label_69fe9c;
    }
    ctx->pc = 0x69FE94u;
    SET_GPR_U32(ctx, 31, 0x69FE9Cu);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69FE94u, 0x69FE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FE9Cu;
label_69fe9c:
    // 0x69fe9c: 0xc1f29a8  jal         func_7CA6A0
label_69fea0:
    if (ctx->pc == 0x69FEA0u) {
        ctx->pc = 0x69FEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FE9Cu;
        // 0x69fea0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69FEA4u;
        goto label_69fea4;
    }
    ctx->pc = 0x69FE9Cu;
    SET_GPR_U32(ctx, 31, 0x69FEA4u);
    ctx->pc = 0x69FEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FE9Cu;
    // 0x69fea0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x69FE9Cu, 0x69FEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FEA4u;
label_69fea4:
    // 0x69fea4: 0xc1f29ce  jal         func_7CA738
label_69fea8:
    if (ctx->pc == 0x69FEA8u) {
        ctx->pc = 0x69FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FEA4u;
        // 0x69fea8: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69FEACu;
        goto label_69feac;
    }
    ctx->pc = 0x69FEA4u;
    SET_GPR_U32(ctx, 31, 0x69FEACu);
    ctx->pc = 0x69FEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FEA4u;
    // 0x69fea8: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x69FEA4u, 0x69FEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FEACu;
label_69feac:
    // 0x69feac: 0x8f82b340  lw          $v0, -0x4CC0($gp)
    ctx->pc = 0x69feacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947648)));
label_69feb0:
    // 0x69feb0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_69feb4:
    if (ctx->pc == 0x69FEB4u) {
        ctx->pc = 0x69FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FEB0u;
        // 0x69feb4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69FEB8u;
        goto label_69feb8;
    }
    ctx->pc = 0x69FEB0u;
    {
        const bool branch_taken_0x69feb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FEB0u;
        // 0x69feb4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69feb0) {
            ctx->pc = 0x69FEC4u;
            goto label_69fec4;
        }
    }
    ctx->pc = 0x69FEB8u;
label_69feb8:
    // 0x69feb8: 0x40f809  jalr        $v0
label_69febc:
    if (ctx->pc == 0x69FEBCu) {
        ctx->pc = 0x69FEC0u;
        goto label_69fec0;
    }
    ctx->pc = 0x69FEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x69FEC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69FEB8u, 0x69FEC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x69FEC0u;
label_69fec0:
    // 0x69fec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69fec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_69fec4:
    // 0x69fec4: 0x3e00008  jr          $ra
label_69fec8:
    if (ctx->pc == 0x69FEC8u) {
        ctx->pc = 0x69FEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FEC4u;
        // 0x69fec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69FECCu;
        goto label_69fecc;
    }
    ctx->pc = 0x69FEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69FEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FEC4u;
        // 0x69fec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69FEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69FECCu;
label_69fecc:
    // 0x69fecc: 0x0  nop
    ctx->pc = 0x69feccu;
    // NOP
}
