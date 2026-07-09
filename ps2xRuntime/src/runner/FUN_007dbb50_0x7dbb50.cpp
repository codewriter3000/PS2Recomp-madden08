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

// Function: FUN_007dbb50
// Address: 0x7dbb50 - 0x7dbbe8
void FUN_007dbb50_0x7dbb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dbb50_0x7dbb50");
#endif

    switch (ctx->pc) {
        case 0x7dbb6cu: goto label_7dbb6c;
        case 0x7dbb78u: goto label_7dbb78;
        case 0x7dbb84u: goto label_7dbb84;
        case 0x7dbb90u: goto label_7dbb90;
        case 0x7dbb9cu: goto label_7dbb9c;
        case 0x7dbba4u: goto label_7dbba4;
        case 0x7dbbacu: goto label_7dbbac;
        case 0x7dbbb4u: goto label_7dbbb4;
        case 0x7dbbc0u: goto label_7dbbc0;
        case 0x7dbbd4u: goto label_7dbbd4;
        default: break;
    }

    ctx->pc = 0x7dbb50u;

    // 0x7dbb50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7dbb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7dbb54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7dbb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7dbb58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dbb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dbb5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7dbb5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbb60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7dbb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbb64: 0xc1e5312  jal         func_794C48
    ctx->pc = 0x7DBB64u;
    SET_GPR_U32(ctx, 31, 0x7DBB6Cu);
    ctx->pc = 0x7DBB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBB64u;
    // 0x7dbb68: 0x9605001a  lhu         $a1, 0x1A($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794C48u, 0x7DBB64u, 0x7DBB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBB6Cu;
label_7dbb6c:
    // 0x7dbb6c: 0x9605001c  lhu         $a1, 0x1C($s0)
    ctx->pc = 0x7dbb6cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7dbb70: 0xc1e5312  jal         func_794C48
    ctx->pc = 0x7DBB70u;
    SET_GPR_U32(ctx, 31, 0x7DBB78u);
    ctx->pc = 0x7DBB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBB70u;
    // 0x7dbb74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794C48u, 0x7DBB70u, 0x7DBB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBB78u;
label_7dbb78:
    // 0x7dbb78: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x7dbb78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7dbb7c: 0xc1e5396  jal         func_794E58
    ctx->pc = 0x7DBB7Cu;
    SET_GPR_U32(ctx, 31, 0x7DBB84u);
    ctx->pc = 0x7DBB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBB7Cu;
    // 0x7dbb80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794E58u, 0x7DBB7Cu, 0x7DBB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBB84u;
label_7dbb84:
    // 0x7dbb84: 0x9605001e  lhu         $a1, 0x1E($s0)
    ctx->pc = 0x7dbb84u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x7dbb88: 0xc1e534c  jal         func_794D30
    ctx->pc = 0x7DBB88u;
    SET_GPR_U32(ctx, 31, 0x7DBB90u);
    ctx->pc = 0x7DBB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBB88u;
    // 0x7dbb8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794D30u, 0x7DBB88u, 0x7DBB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBB90u;
label_7dbb90:
    // 0x7dbb90: 0x96050018  lhu         $a1, 0x18($s0)
    ctx->pc = 0x7dbb90u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7dbb94: 0xc1e534c  jal         func_794D30
    ctx->pc = 0x7DBB94u;
    SET_GPR_U32(ctx, 31, 0x7DBB9Cu);
    ctx->pc = 0x7DBB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBB94u;
    // 0x7dbb98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794D30u, 0x7DBB94u, 0x7DBB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBB9Cu;
label_7dbb9c:
    // 0x7dbb9c: 0xc1e53d2  jal         func_794F48
    ctx->pc = 0x7DBB9Cu;
    SET_GPR_U32(ctx, 31, 0x7DBBA4u);
    ctx->pc = 0x7DBBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBB9Cu;
    // 0x7dbba0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794F48u, 0x7DBB9Cu, 0x7DBBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBBA4u;
label_7dbba4:
    // 0x7dbba4: 0xc1e53be  jal         func_794EF8
    ctx->pc = 0x7DBBA4u;
    SET_GPR_U32(ctx, 31, 0x7DBBACu);
    ctx->pc = 0x7DBBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBBA4u;
    // 0x7dbba8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794EF8u, 0x7DBBA4u, 0x7DBBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBBACu;
label_7dbbac:
    // 0x7dbbac: 0xc1e528c  jal         func_794A30
    ctx->pc = 0x7DBBACu;
    SET_GPR_U32(ctx, 31, 0x7DBBB4u);
    ctx->pc = 0x7DBBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBBACu;
    // 0x7dbbb0: 0x96040010  lhu         $a0, 0x10($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794A30u, 0x7DBBACu, 0x7DBBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBBB4u;
label_7dbbb4:
    // 0x7dbbb4: 0x3c04007e  lui         $a0, 0x7E
    ctx->pc = 0x7dbbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
    // 0x7dbbb8: 0xc1e53e4  jal         func_794F90
    ctx->pc = 0x7DBBB8u;
    SET_GPR_U32(ctx, 31, 0x7DBBC0u);
    ctx->pc = 0x7DBBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBBB8u;
    // 0x7dbbbc: 0x2484b8d0  addiu       $a0, $a0, -0x4730 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794F90u, 0x7DBBB8u, 0x7DBBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBBC0u;
label_7dbbc0:
    // 0x7dbbc0: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x7dbbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x7dbbc4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DBBC4u;
    {
        const bool branch_taken_0x7dbbc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dbbc4) {
            ctx->pc = 0x7DBBC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DBBC4u;
            // 0x7dbbc8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DBBD8u;
            goto label_7dbbd8;
        }
    }
    ctx->pc = 0x7DBBCCu;
    // 0x7dbbcc: 0xc1e54d6  jal         func_795358
    ctx->pc = 0x7DBBCCu;
    SET_GPR_U32(ctx, 31, 0x7DBBD4u);
    ctx->pc = 0x7DBBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBBCCu;
    // 0x7dbbd0: 0x8e05002c  lw          $a1, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x795358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x795358u, 0x7DBBCCu, 0x7DBBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBBD4u;
label_7dbbd4:
    // 0x7dbbd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7dbbd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7dbbd8:
    // 0x7dbbd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7dbbd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbbdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dbbdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dbbe0: 0x3e00008  jr          $ra
    ctx->pc = 0x7DBBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DBBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBBE0u;
        // 0x7dbbe4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DBBE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DBBE8u;
}
