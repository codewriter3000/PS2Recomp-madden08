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

// Function: FUN_007ee568
// Address: 0x7ee568 - 0x7ee600
void FUN_007ee568_0x7ee568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ee568_0x7ee568");
#endif

    switch (ctx->pc) {
        case 0x7ee59cu: goto label_7ee59c;
        case 0x7ee5b8u: goto label_7ee5b8;
        case 0x7ee5d0u: goto label_7ee5d0;
        case 0x7ee5e4u: goto label_7ee5e4;
        default: break;
    }

    ctx->pc = 0x7ee568u;

    // 0x7ee568: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7ee568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7ee56c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7ee56cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7ee570: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7ee570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7ee574: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7ee574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7ee578: 0x58403  sra         $s0, $a1, 16
    ctx->pc = 0x7ee578u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7ee57c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7ee57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7ee580: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7ee580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee584: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7ee584u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee588: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7ee588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7ee58c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7ee58cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ee590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ee594: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7EE594u;
    SET_GPR_U32(ctx, 31, 0x7EE59Cu);
    ctx->pc = 0x7EE598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE594u;
    // 0x7ee598: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7EE594u, 0x7EE59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE59Cu;
label_7ee59c:
    // 0x7ee59c: 0x52600012  beql        $s3, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x7EE59Cu;
    {
        const bool branch_taken_0x7ee59c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ee59c) {
            ctx->pc = 0x7EE5A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EE59Cu;
            // 0x7ee5a0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EE5E8u;
            goto label_7ee5e8;
        }
    }
    ctx->pc = 0x7EE5A4u;
    // 0x7ee5a4: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x7EE5A4u;
    {
        const bool branch_taken_0x7ee5a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ee5a4) {
            ctx->pc = 0x7EE5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EE5A4u;
            // 0x7ee5a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EE5E8u;
            goto label_7ee5e8;
        }
    }
    ctx->pc = 0x7EE5ACu;
    // 0x7ee5ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ee5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee5b0: 0xc1faff0  jal         func_7EBFC0
    ctx->pc = 0x7EE5B0u;
    SET_GPR_U32(ctx, 31, 0x7EE5B8u);
    ctx->pc = 0x7EE5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE5B0u;
    // 0x7ee5b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBFC0u, 0x7EE5B0u, 0x7EE5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE5B8u;
label_7ee5b8:
    // 0x7ee5b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7ee5b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee5bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ee5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee5c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7ee5c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee5c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7ee5c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee5c8: 0xc1fbb02  jal         func_7EEC08
    ctx->pc = 0x7EE5C8u;
    SET_GPR_U32(ctx, 31, 0x7EE5D0u);
    ctx->pc = 0x7EE5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE5C8u;
    // 0x7ee5cc: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EEC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEC08u, 0x7EE5C8u, 0x7EE5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE5D0u;
label_7ee5d0:
    // 0x7ee5d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ee5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee5d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ee5d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee5d8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7ee5d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee5dc: 0xc1faf08  jal         func_7EBC20
    ctx->pc = 0x7EE5DCu;
    SET_GPR_U32(ctx, 31, 0x7EE5E4u);
    ctx->pc = 0x7EE5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE5DCu;
    // 0x7ee5e0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBC20u, 0x7EE5DCu, 0x7EE5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE5E4u;
label_7ee5e4:
    // 0x7ee5e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7ee5e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7ee5e8:
    // 0x7ee5e8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7ee5e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ee5ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7ee5ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ee5f0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7ee5f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ee5f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ee5f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ee5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE5F8u;
        // 0x7ee5fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE600u;
}
