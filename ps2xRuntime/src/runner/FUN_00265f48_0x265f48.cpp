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

// Function: FUN_00265f48
// Address: 0x265f48 - 0x265ff8
void FUN_00265f48_0x265f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00265f48_0x265f48");
#endif

    switch (ctx->pc) {
        case 0x265f90u: goto label_265f90;
        case 0x265facu: goto label_265fac;
        case 0x265fc8u: goto label_265fc8;
        case 0x265fe4u: goto label_265fe4;
        default: break;
    }

    ctx->pc = 0x265f48u;

    // 0x265f48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x265f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x265f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x265f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x265f50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x265f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x265f54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x265f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x265f58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x265f58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265f5c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x265F5Cu;
    {
        const bool branch_taken_0x265f5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x265F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F5Cu;
        // 0x265f60: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265f5c) {
            ctx->pc = 0x265F78u;
            goto label_265f78;
        }
    }
    ctx->pc = 0x265F64u;
    // 0x265f64: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x265f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x265f68: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x265F68u;
    {
        const bool branch_taken_0x265f68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x265F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F68u;
        // 0x265f6c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265f68) {
            ctx->pc = 0x265FD0u;
            goto label_265fd0;
        }
    }
    ctx->pc = 0x265F70u;
    // 0x265f70: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x265F70u;
    {
        const bool branch_taken_0x265f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F70u;
        // 0x265f74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265f70) {
            ctx->pc = 0x265FE8u;
            goto label_265fe8;
        }
    }
    ctx->pc = 0x265F78u;
label_265f78:
    // 0x265f78: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x265f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x265f7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x265f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x265f80: 0x245153c0  addiu       $s1, $v0, 0x53C0
    ctx->pc = 0x265f80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 21440));
    // 0x265f84: 0x24a5c508  addiu       $a1, $a1, -0x3AF8
    ctx->pc = 0x265f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952200));
    // 0x265f88: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x265F88u;
    SET_GPR_U32(ctx, 31, 0x265F90u);
    ctx->pc = 0x265F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265F88u;
    // 0x265f8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x265F88u, 0x265F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265F90u;
label_265f90:
    // 0x265f90: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x265F90u;
    {
        const bool branch_taken_0x265f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x265F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265F90u;
        // 0x265f94: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265f90) {
            ctx->pc = 0x265FB4u;
            goto label_265fb4;
        }
    }
    ctx->pc = 0x265F98u;
    // 0x265f98: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x265f98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x265f9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265fa0: 0x24a5c510  addiu       $a1, $a1, -0x3AF0
    ctx->pc = 0x265fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952208));
    // 0x265fa4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x265FA4u;
    SET_GPR_U32(ctx, 31, 0x265FACu);
    ctx->pc = 0x265FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265FA4u;
    // 0x265fa8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x265FA4u, 0x265FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265FACu;
label_265fac:
    // 0x265fac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x265FACu;
    {
        const bool branch_taken_0x265fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FACu;
        // 0x265fb0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265fac) {
            ctx->pc = 0x265FE8u;
            goto label_265fe8;
        }
    }
    ctx->pc = 0x265FB4u;
label_265fb4:
    // 0x265fb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265fb8: 0x24c6c518  addiu       $a2, $a2, -0x3AE8
    ctx->pc = 0x265fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952216));
    // 0x265fbc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x265fbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265fc0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x265FC0u;
    SET_GPR_U32(ctx, 31, 0x265FC8u);
    ctx->pc = 0x265FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265FC0u;
    // 0x265fc4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x265FC0u, 0x265FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265FC8u;
label_265fc8:
    // 0x265fc8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x265FC8u;
    {
        const bool branch_taken_0x265fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FC8u;
        // 0x265fcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265fc8) {
            ctx->pc = 0x265FE8u;
            goto label_265fe8;
        }
    }
    ctx->pc = 0x265FD0u;
label_265fd0:
    // 0x265fd0: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x265fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x265fd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265fd8: 0x24a5c518  addiu       $a1, $a1, -0x3AE8
    ctx->pc = 0x265fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952216));
    // 0x265fdc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x265FDCu;
    SET_GPR_U32(ctx, 31, 0x265FE4u);
    ctx->pc = 0x265FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265FDCu;
    // 0x265fe0: 0x24c65400  addiu       $a2, $a2, 0x5400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x265FDCu, 0x265FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265FE4u;
label_265fe4:
    // 0x265fe4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x265fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_265fe8:
    // 0x265fe8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x265fe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x265fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x265ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x265FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FF0u;
        // 0x265ff4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265FF8u;
}
