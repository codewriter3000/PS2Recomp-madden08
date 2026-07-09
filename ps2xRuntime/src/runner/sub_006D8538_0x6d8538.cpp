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

// Function: sub_006D8538
// Address: 0x6d8538 - 0x6d85c0
void sub_006D8538_0x6d8538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D8538_0x6d8538");
#endif

    switch (ctx->pc) {
        case 0x6d8568u: goto label_6d8568;
        case 0x6d8570u: goto label_6d8570;
        case 0x6d857cu: goto label_6d857c;
        case 0x6d8584u: goto label_6d8584;
        case 0x6d85a0u: goto label_6d85a0;
        default: break;
    }

    ctx->pc = 0x6d8538u;

    // 0x6d8538: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6d8538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6d853c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6d853cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d8540: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6d8540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6d8544: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6d8544u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6d8548: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6d8548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6d854c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6d854cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8550: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6d8550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6d8554: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6d8554u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8558: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6d8558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6d855c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d855cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d8560: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6D8560u;
    SET_GPR_U32(ctx, 31, 0x6D8568u);
    ctx->pc = 0x6D8564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8560u;
    // 0x6d8564: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6D8560u, 0x6D8568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8568u;
label_6d8568:
    // 0x6d8568: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D8568u;
    SET_GPR_U32(ctx, 31, 0x6D8570u);
    ctx->pc = 0x6D856Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8568u;
    // 0x6d856c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D8568u, 0x6D8570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8570u;
label_6d8570:
    // 0x6d8570: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d8570u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d8574: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D8574u;
    SET_GPR_U32(ctx, 31, 0x6D857Cu);
    ctx->pc = 0x6D8578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8574u;
    // 0x6d8578: 0x2610afe8  addiu       $s0, $s0, -0x5018 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D8574u, 0x6D857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D857Cu;
label_6d857c:
    // 0x6d857c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D857Cu;
    SET_GPR_U32(ctx, 31, 0x6D8584u);
    ctx->pc = 0x6D8580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D857Cu;
    // 0x6d8580: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D857Cu, 0x6D8584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8584u;
label_6d8584:
    // 0x6d8584: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d8584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8588: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d8588u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d858c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6d858cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8590: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x6d8590u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8594: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d8594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8598: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D8598u;
    SET_GPR_U32(ctx, 31, 0x6D85A0u);
    ctx->pc = 0x6D859Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8598u;
    // 0x6d859c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D8598u, 0x6D85A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D85A0u;
label_6d85a0:
    // 0x6d85a0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6d85a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d85a4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6d85a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d85a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6d85a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d85ac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6d85acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d85b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d85b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d85b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6D85B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D85B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D85B4u;
        // 0x6d85b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D85B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D85BCu;
    // 0x6d85bc: 0x0  nop
    ctx->pc = 0x6d85bcu;
    // NOP
}
