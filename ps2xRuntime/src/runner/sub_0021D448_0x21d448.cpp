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

// Function: sub_0021D448
// Address: 0x21d448 - 0x21d4d8
void sub_0021D448_0x21d448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D448_0x21d448");
#endif

    switch (ctx->pc) {
        case 0x21d470u: goto label_21d470;
        case 0x21d47cu: goto label_21d47c;
        case 0x21d49cu: goto label_21d49c;
        case 0x21d4b8u: goto label_21d4b8;
        default: break;
    }

    ctx->pc = 0x21d448u;

    // 0x21d448: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21d448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21d44c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x21d44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x21d450: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x21d450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x21d454: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x21d454u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d458: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x21d458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x21d45c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x21d45cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d460: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21d460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21d464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21d464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21d468: 0xc0874ac  jal         func_21D2B0
    ctx->pc = 0x21D468u;
    SET_GPR_U32(ctx, 31, 0x21D470u);
    ctx->pc = 0x21D46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D468u;
    // 0x21d46c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2B0u, 0x21D468u, 0x21D470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D470u;
label_21d470:
    // 0x21d470: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x21d470u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d474: 0xc0874ac  jal         func_21D2B0
    ctx->pc = 0x21D474u;
    SET_GPR_U32(ctx, 31, 0x21D47Cu);
    ctx->pc = 0x21D478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D474u;
    // 0x21d478: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2B0u, 0x21D474u, 0x21D47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D47Cu;
label_21d47c:
    // 0x21d47c: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x21d47cu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x21d480: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x21d480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x21d484: 0x503021  addu        $a2, $v0, $s0
    ctx->pc = 0x21d484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x21d488: 0x24700400  addiu       $s0, $v1, 0x400
    ctx->pc = 0x21d488u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 1024));
    // 0x21d48c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x21d48cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d490: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21d490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d494: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D494u;
    SET_GPR_U32(ctx, 31, 0x21D49Cu);
    ctx->pc = 0x21D498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D494u;
    // 0x21d498: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D494u, 0x21D49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D49Cu;
label_21d49c:
    // 0x21d49c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x21D49Cu;
    {
        const bool branch_taken_0x21d49c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d49c) {
            ctx->pc = 0x21D4A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D49Cu;
            // 0x21d4a0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D4BCu;
            goto label_21d4bc;
        }
    }
    ctx->pc = 0x21D4A4u;
    // 0x21d4a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21d4a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d4a8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x21d4a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d4ac: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x21d4acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d4b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D4B0u;
    SET_GPR_U32(ctx, 31, 0x21D4B8u);
    ctx->pc = 0x21D4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D4B0u;
    // 0x21d4b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D4B0u, 0x21D4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D4B8u;
label_21d4b8:
    // 0x21d4b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x21d4b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_21d4bc:
    // 0x21d4bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x21d4bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21d4c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21d4c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21d4c4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x21d4c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d4c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21d4c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d4cc: 0x3e00008  jr          $ra
    ctx->pc = 0x21D4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D4CCu;
        // 0x21d4d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D4CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D4D4u;
    // 0x21d4d4: 0x0  nop
    ctx->pc = 0x21d4d4u;
    // NOP
}
