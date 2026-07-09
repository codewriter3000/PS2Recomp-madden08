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

// Function: sub_0037FB38
// Address: 0x37fb38 - 0x37fc40
void sub_0037FB38_0x37fb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037FB38_0x37fb38");
#endif

    switch (ctx->pc) {
        case 0x37fb60u: goto label_37fb60;
        case 0x37fb74u: goto label_37fb74;
        case 0x37fb8cu: goto label_37fb8c;
        case 0x37fbe0u: goto label_37fbe0;
        case 0x37fbf4u: goto label_37fbf4;
        case 0x37fc20u: goto label_37fc20;
        case 0x37fc34u: goto label_37fc34;
        default: break;
    }

    ctx->pc = 0x37fb38u;

    // 0x37fb38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x37fb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x37fb3c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x37fb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x37fb40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x37fb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x37fb44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37fb44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fb48: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x37fb48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fb4c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x37fb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x37fb50: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x37fb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x37fb54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37fb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37fb58: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x37FB58u;
    SET_GPR_U32(ctx, 31, 0x37FB60u);
    ctx->pc = 0x37FB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FB58u;
    // 0x37fb5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x37FB58u, 0x37FB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FB60u;
label_37fb60:
    // 0x37fb60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x37fb60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fb64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37fb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fb68: 0x26330002  addiu       $s3, $s1, 0x2
    ctx->pc = 0x37fb68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x37fb6c: 0xc0dfe98  jal         func_37FA60
    ctx->pc = 0x37FB6Cu;
    SET_GPR_U32(ctx, 31, 0x37FB74u);
    ctx->pc = 0x37FB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FB6Cu;
    // 0x37fb70: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37FA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37FA60u, 0x37FB6Cu, 0x37FB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FB74u;
label_37fb74:
    // 0x37fb74: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x37fb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x37fb78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37fb78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fb7c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x37fb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x37fb80: 0x26260003  addiu       $a2, $s1, 0x3
    ctx->pc = 0x37fb80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x37fb84: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x37FB84u;
    SET_GPR_U32(ctx, 31, 0x37FB8Cu);
    ctx->pc = 0x37FB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FB84u;
    // 0x37fb88: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x37FB84u, 0x37FB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FB8Cu;
label_37fb8c:
    // 0x37fb8c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37fb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x37fb90: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x37fb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x37fb94: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x37fb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x37fb98: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x37fb98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37fb9c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x37fb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x37fba0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x37fba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x37fba4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x37fba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x37fba8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x37fba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x37fbac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x37fbacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x37fbb0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x37fbb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37fbb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37fbb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37fbb8: 0x3e00008  jr          $ra
    ctx->pc = 0x37FBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37FBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FBB8u;
        // 0x37fbbc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FBB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37FBC0u;
    // 0x37fbc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37fbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x37fbc4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x37fbc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fbc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37fbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37fbcc: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x37fbccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x37fbd0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x37FBD0u;
    {
        const bool branch_taken_0x37fbd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FBD0u;
        // 0x37fbd4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37fbd0) {
            ctx->pc = 0x37FBE8u;
            goto label_37fbe8;
        }
    }
    ctx->pc = 0x37FBD8u;
    // 0x37fbd8: 0xc117104  jal         func_45C410
    ctx->pc = 0x37FBD8u;
    SET_GPR_U32(ctx, 31, 0x37FBE0u);
    ctx->pc = 0x37FBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FBD8u;
    // 0x37fbdc: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x37FBD8u, 0x37FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FBE0u;
label_37fbe0:
    // 0x37fbe0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x37FBE0u;
    {
        const bool branch_taken_0x37fbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FBE0u;
        // 0x37fbe4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37fbe0) {
            ctx->pc = 0x37FBF8u;
            goto label_37fbf8;
        }
    }
    ctx->pc = 0x37FBE8u;
label_37fbe8:
    // 0x37fbe8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x37fbe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x37fbec: 0xc117104  jal         func_45C410
    ctx->pc = 0x37FBECu;
    SET_GPR_U32(ctx, 31, 0x37FBF4u);
    ctx->pc = 0x37FBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FBECu;
    // 0x37fbf0: 0x24a50708  addiu       $a1, $a1, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x37FBECu, 0x37FBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FBF4u;
label_37fbf4:
    // 0x37fbf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37fbf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37fbf8:
    // 0x37fbf8: 0x3e00008  jr          $ra
    ctx->pc = 0x37FBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FBF8u;
        // 0x37fbfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37FC00u;
    // 0x37fc00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37fc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x37fc04: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x37fc04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fc08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37fc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37fc0c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x37fc0cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x37fc10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x37FC10u;
    {
        const bool branch_taken_0x37fc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FC10u;
        // 0x37fc14: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37fc10) {
            ctx->pc = 0x37FC28u;
            goto label_37fc28;
        }
    }
    ctx->pc = 0x37FC18u;
    // 0x37fc18: 0xc117104  jal         func_45C410
    ctx->pc = 0x37FC18u;
    SET_GPR_U32(ctx, 31, 0x37FC20u);
    ctx->pc = 0x37FC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FC18u;
    // 0x37fc1c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x37FC18u, 0x37FC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FC20u;
label_37fc20:
    // 0x37fc20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x37FC20u;
    {
        const bool branch_taken_0x37fc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37FC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FC20u;
        // 0x37fc24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37fc20) {
            ctx->pc = 0x37FC38u;
            goto label_37fc38;
        }
    }
    ctx->pc = 0x37FC28u;
label_37fc28:
    // 0x37fc28: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x37fc28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x37fc2c: 0xc117104  jal         func_45C410
    ctx->pc = 0x37FC2Cu;
    SET_GPR_U32(ctx, 31, 0x37FC34u);
    ctx->pc = 0x37FC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FC2Cu;
    // 0x37fc30: 0x24a50708  addiu       $a1, $a1, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x37FC2Cu, 0x37FC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FC34u;
label_37fc34:
    // 0x37fc34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37fc34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37fc38:
    // 0x37fc38: 0x3e00008  jr          $ra
    ctx->pc = 0x37FC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37FC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FC38u;
        // 0x37fc3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37FC40u;
}
