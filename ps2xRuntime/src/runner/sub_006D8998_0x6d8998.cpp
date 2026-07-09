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

// Function: sub_006D8998
// Address: 0x6d8998 - 0x6d8a20
void sub_006D8998_0x6d8998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D8998_0x6d8998");
#endif

    switch (ctx->pc) {
        case 0x6d89c8u: goto label_6d89c8;
        case 0x6d89d0u: goto label_6d89d0;
        case 0x6d89dcu: goto label_6d89dc;
        case 0x6d89e4u: goto label_6d89e4;
        case 0x6d8a00u: goto label_6d8a00;
        default: break;
    }

    ctx->pc = 0x6d8998u;

    // 0x6d8998: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6d8998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6d899c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6d899cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d89a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6d89a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6d89a4: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6d89a4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6d89a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6d89a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6d89ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d89acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d89b0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6d89b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6d89b4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6d89b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d89b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6d89b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6d89bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d89bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d89c0: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6D89C0u;
    SET_GPR_U32(ctx, 31, 0x6D89C8u);
    ctx->pc = 0x6D89C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D89C0u;
    // 0x6d89c4: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6D89C0u, 0x6D89C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D89C8u;
label_6d89c8:
    // 0x6d89c8: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D89C8u;
    SET_GPR_U32(ctx, 31, 0x6D89D0u);
    ctx->pc = 0x6D89CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D89C8u;
    // 0x6d89cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D89C8u, 0x6D89D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D89D0u;
label_6d89d0:
    // 0x6d89d0: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d89d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d89d4: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D89D4u;
    SET_GPR_U32(ctx, 31, 0x6D89DCu);
    ctx->pc = 0x6D89D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D89D4u;
    // 0x6d89d8: 0x2610b1b0  addiu       $s0, $s0, -0x4E50 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D89D4u, 0x6D89DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D89DCu;
label_6d89dc:
    // 0x6d89dc: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D89DCu;
    SET_GPR_U32(ctx, 31, 0x6D89E4u);
    ctx->pc = 0x6D89E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D89DCu;
    // 0x6d89e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D89DCu, 0x6D89E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D89E4u;
label_6d89e4:
    // 0x6d89e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d89e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d89e8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d89e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d89ec: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6d89ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d89f0: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x6d89f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d89f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d89f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d89f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D89F8u;
    SET_GPR_U32(ctx, 31, 0x6D8A00u);
    ctx->pc = 0x6D89FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D89F8u;
    // 0x6d89fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D89F8u, 0x6D8A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8A00u;
label_6d8a00:
    // 0x6d8a00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6d8a00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d8a04: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6d8a04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d8a08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6d8a08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d8a0c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6d8a0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d8a10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d8a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d8a14: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8A14u;
        // 0x6d8a18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8A1Cu;
    // 0x6d8a1c: 0x0  nop
    ctx->pc = 0x6d8a1cu;
    // NOP
}
