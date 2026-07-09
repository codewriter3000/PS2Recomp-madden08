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

// Function: FUN_0064fb98
// Address: 0x64fb98 - 0x64fc18
void FUN_0064fb98_0x64fb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064fb98_0x64fb98");
#endif

    switch (ctx->pc) {
        case 0x64fbb4u: goto label_64fbb4;
        case 0x64fbbcu: goto label_64fbbc;
        case 0x64fbc4u: goto label_64fbc4;
        case 0x64fbe0u: goto label_64fbe0;
        case 0x64fbe8u: goto label_64fbe8;
        case 0x64fbfcu: goto label_64fbfc;
        default: break;
    }

    ctx->pc = 0x64fb98u;

    // 0x64fb98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x64fb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x64fb9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x64fb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x64fba0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x64fba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x64fba4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x64fba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64fba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64fbac: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x64FBACu;
    SET_GPR_U32(ctx, 31, 0x64FBB4u);
    ctx->pc = 0x64FBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FBACu;
    // 0x64fbb0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x64FBACu, 0x64FBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FBB4u;
label_64fbb4:
    // 0x64fbb4: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x64FBB4u;
    SET_GPR_U32(ctx, 31, 0x64FBBCu);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x64FBB4u, 0x64FBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FBBCu;
label_64fbbc:
    // 0x64fbbc: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x64FBBCu;
    SET_GPR_U32(ctx, 31, 0x64FBC4u);
    ctx->pc = 0x64FBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FBBCu;
    // 0x64fbc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x64FBBCu, 0x64FBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FBC4u;
label_64fbc4:
    // 0x64fbc4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64fbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64fbc8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64fbc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64fbcc: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x64FBCCu;
    {
        const bool branch_taken_0x64fbcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x64FBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FBCCu;
        // 0x64fbd0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fbcc) {
            ctx->pc = 0x64FC04u;
            goto label_64fc04;
        }
    }
    ctx->pc = 0x64FBD4u;
    // 0x64fbd4: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x64fbd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x64fbd8: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x64FBD8u;
    SET_GPR_U32(ctx, 31, 0x64FBE0u);
    ctx->pc = 0x64FBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FBD8u;
    // 0x64fbdc: 0x26107b20  addiu       $s0, $s0, 0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x64FBD8u, 0x64FBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FBE0u;
label_64fbe0:
    // 0x64fbe0: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x64FBE0u;
    SET_GPR_U32(ctx, 31, 0x64FBE8u);
    ctx->pc = 0x64FBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FBE0u;
    // 0x64fbe4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x64FBE0u, 0x64FBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FBE8u;
label_64fbe8:
    // 0x64fbe8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x64fbe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fbec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x64fbecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fbf0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x64fbf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fbf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64FBF4u;
    SET_GPR_U32(ctx, 31, 0x64FBFCu);
    ctx->pc = 0x64FBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FBF4u;
    // 0x64fbf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64FBF4u, 0x64FBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FBFCu;
label_64fbfc:
    // 0x64fbfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64fbfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fc00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x64fc00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_64fc04:
    // 0x64fc04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x64fc04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64fc08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x64fc08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64fc0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64fc0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64fc10: 0x3e00008  jr          $ra
    ctx->pc = 0x64FC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FC10u;
        // 0x64fc14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64FC10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64FC18u;
}
