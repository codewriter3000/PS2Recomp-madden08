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

// Function: FUN_006d8790
// Address: 0x6d8790 - 0x6d8810
void FUN_006d8790_0x6d8790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d8790_0x6d8790");
#endif

    switch (ctx->pc) {
        case 0x6d87bcu: goto label_6d87bc;
        case 0x6d87c4u: goto label_6d87c4;
        case 0x6d87d0u: goto label_6d87d0;
        case 0x6d87d8u: goto label_6d87d8;
        case 0x6d87f4u: goto label_6d87f4;
        default: break;
    }

    ctx->pc = 0x6d8790u;

    // 0x6d8790: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6d8790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6d8794: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6d8794u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d8798: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6d8798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6d879c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6d879cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6d87a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6d87a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6d87a4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6d87a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d87a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6d87a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6d87ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6d87acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d87b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d87b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d87b4: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6D87B4u;
    SET_GPR_U32(ctx, 31, 0x6D87BCu);
    ctx->pc = 0x6D87B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D87B4u;
    // 0x6d87b8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6D87B4u, 0x6D87BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D87BCu;
label_6d87bc:
    // 0x6d87bc: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D87BCu;
    SET_GPR_U32(ctx, 31, 0x6D87C4u);
    ctx->pc = 0x6D87C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D87BCu;
    // 0x6d87c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D87BCu, 0x6D87C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D87C4u;
label_6d87c4:
    // 0x6d87c4: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d87c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d87c8: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D87C8u;
    SET_GPR_U32(ctx, 31, 0x6D87D0u);
    ctx->pc = 0x6D87CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D87C8u;
    // 0x6d87cc: 0x2610b0b0  addiu       $s0, $s0, -0x4F50 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D87C8u, 0x6D87D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D87D0u;
label_6d87d0:
    // 0x6d87d0: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D87D0u;
    SET_GPR_U32(ctx, 31, 0x6D87D8u);
    ctx->pc = 0x6D87D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D87D0u;
    // 0x6d87d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D87D0u, 0x6D87D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D87D8u;
label_6d87d8:
    // 0x6d87d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d87d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d87dc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d87dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d87e0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x6d87e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d87e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d87e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d87e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d87e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d87ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D87ECu;
    SET_GPR_U32(ctx, 31, 0x6D87F4u);
    ctx->pc = 0x6D87F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D87ECu;
    // 0x6d87f0: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D87ECu, 0x6D87F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D87F4u;
label_6d87f4:
    // 0x6d87f4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6d87f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d87f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6d87f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d87fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6d87fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d8800: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6d8800u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d8804: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d8804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d8808: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8808u;
        // 0x6d880c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8810u;
}
