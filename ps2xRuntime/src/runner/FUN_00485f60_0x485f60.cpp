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

// Function: FUN_00485f60
// Address: 0x485f60 - 0x48602c
void FUN_00485f60_0x485f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485f60_0x485f60");
#endif

    switch (ctx->pc) {
        case 0x485f78u: goto label_485f78;
        case 0x485f80u: goto label_485f80;
        case 0x485f88u: goto label_485f88;
        case 0x485f90u: goto label_485f90;
        case 0x485f98u: goto label_485f98;
        case 0x485fe4u: goto label_485fe4;
        case 0x485ff0u: goto label_485ff0;
        case 0x486014u: goto label_486014;
        default: break;
    }

    ctx->pc = 0x485f60u;

    // 0x485f60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x485f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x485f64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x485f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x485f68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x485f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x485f6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x485f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x485f70: 0xc16a28a  jal         func_5A8A28
    ctx->pc = 0x485F70u;
    SET_GPR_U32(ctx, 31, 0x485F78u);
    ctx->pc = 0x5A8A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8A28u, 0x485F70u, 0x485F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485F78u;
label_485f78:
    // 0x485f78: 0xc16a2a4  jal         func_5A8A90
    ctx->pc = 0x485F78u;
    SET_GPR_U32(ctx, 31, 0x485F80u);
    ctx->pc = 0x5A8A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8A90u, 0x485F78u, 0x485F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485F80u;
label_485f80:
    // 0x485f80: 0xc126888  jal         func_49A220
    ctx->pc = 0x485F80u;
    SET_GPR_U32(ctx, 31, 0x485F88u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x485F80u, 0x485F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485F88u;
label_485f88:
    // 0x485f88: 0xc12688a  jal         func_49A228
    ctx->pc = 0x485F88u;
    SET_GPR_U32(ctx, 31, 0x485F90u);
    ctx->pc = 0x485F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485F88u;
    // 0x485f8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x485F88u, 0x485F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485F90u;
label_485f90:
    // 0x485f90: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x485F90u;
    SET_GPR_U32(ctx, 31, 0x485F98u);
    ctx->pc = 0x485F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485F90u;
    // 0x485f94: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x485F90u, 0x485F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485F98u;
label_485f98:
    // 0x485f98: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x485F98u;
    {
        const bool branch_taken_0x485f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x485F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485F98u;
        // 0x485f9c: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x485f98) {
            ctx->pc = 0x485FB0u;
            goto label_485fb0;
        }
    }
    ctx->pc = 0x485FA0u;
    // 0x485fa0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x485fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x485fa4: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x485fa4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x485fa8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x485FA8u;
    {
        const bool branch_taken_0x485fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x485FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485FA8u;
        // 0x485fac: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x485fa8) {
            ctx->pc = 0x485FC4u;
            goto label_485fc4;
        }
    }
    ctx->pc = 0x485FB0u;
label_485fb0:
    // 0x485fb0: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x485fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x485fb4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x485fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x485fb8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x485fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x485fbc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x485FBCu;
    {
        const bool branch_taken_0x485fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x485FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485FBCu;
        // 0x485fc0: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x485fbc) {
            ctx->pc = 0x485FE4u;
            goto label_485fe4;
        }
    }
    ctx->pc = 0x485FC4u;
label_485fc4:
    // 0x485fc4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x485fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x485fc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x485fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485fcc: 0x24a59900  addiu       $a1, $a1, -0x6700
    ctx->pc = 0x485fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940928));
    // 0x485fd0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x485fd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485fd4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x485fd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x485fd8: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x485fd8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x485fdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x485FDCu;
    SET_GPR_U32(ctx, 31, 0x485FE4u);
    ctx->pc = 0x485FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485FDCu;
    // 0x485fe0: 0x37a9000c  ori         $t1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x485FDCu, 0x485FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485FE4u;
label_485fe4:
    // 0x485fe4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x485fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x485fe8: 0xc1c2698  jal         func_709A60
    ctx->pc = 0x485FE8u;
    SET_GPR_U32(ctx, 31, 0x485FF0u);
    ctx->pc = 0x485FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485FE8u;
    // 0x485fec: 0x24848508  addiu       $a0, $a0, -0x7AF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709A60u, 0x485FE8u, 0x485FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485FF0u;
label_485ff0:
    // 0x485ff0: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x485ff0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x485ff4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x485ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x485ff8: 0x8fa90008  lw          $t1, 0x8($sp)
    ctx->pc = 0x485ff8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x485ffc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x485ffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486000: 0x8faa000c  lw          $t2, 0xC($sp)
    ctx->pc = 0x486000u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x486004: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x486004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x486008: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x486008u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48600c: 0xc16a2ce  jal         func_5A8B38
    ctx->pc = 0x48600Cu;
    SET_GPR_U32(ctx, 31, 0x486014u);
    ctx->pc = 0x486010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48600Cu;
    // 0x486010: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8B38u, 0x48600Cu, 0x486014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x486014u;
label_486014:
    // 0x486014: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x486014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x486018: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x486018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48601c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x48601cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x486020: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x486020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x486024: 0x3e00008  jr          $ra
    ctx->pc = 0x486024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x486028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x486024u;
        // 0x486028: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x486024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48602Cu;
}
