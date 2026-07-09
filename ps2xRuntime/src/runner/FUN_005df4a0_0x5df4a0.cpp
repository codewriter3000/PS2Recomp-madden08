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

// Function: FUN_005df4a0
// Address: 0x5df4a0 - 0x5df540
void FUN_005df4a0_0x5df4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005df4a0_0x5df4a0");
#endif

    switch (ctx->pc) {
        case 0x5df4ccu: goto label_5df4cc;
        case 0x5df4e8u: goto label_5df4e8;
        case 0x5df4f8u: goto label_5df4f8;
        case 0x5df524u: goto label_5df524;
        default: break;
    }

    ctx->pc = 0x5df4a0u;

    // 0x5df4a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5df4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5df4a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5df4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5df4a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5df4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5df4ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5df4acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df4b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5df4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5df4b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5df4b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df4b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5df4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5df4bc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5df4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5df4c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5df4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5df4c4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DF4C4u;
    SET_GPR_U32(ctx, 31, 0x5DF4CCu);
    ctx->pc = 0x5DF4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF4C4u;
    // 0x5df4c8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DF4C4u, 0x5DF4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF4CCu;
label_5df4cc:
    // 0x5df4cc: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x5df4ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df4d0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5df4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5df4d4: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x5df4d4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5df4d8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DF4D8u;
    {
        const bool branch_taken_0x5df4d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DF4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF4D8u;
        // 0x5df4dc: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df4d8) {
            ctx->pc = 0x5DF4F0u;
            goto label_5df4f0;
        }
    }
    ctx->pc = 0x5DF4E0u;
    // 0x5df4e0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DF4E0u;
    SET_GPR_U32(ctx, 31, 0x5DF4E8u);
    ctx->pc = 0x5DF4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF4E0u;
    // 0x5df4e4: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DF4E0u, 0x5DF4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF4E8u;
label_5df4e8:
    // 0x5df4e8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5df4e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5df4ec: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x5df4ecu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5df4f0:
    // 0x5df4f0: 0xc147480  jal         func_51D200
    ctx->pc = 0x5DF4F0u;
    SET_GPR_U32(ctx, 31, 0x5DF4F8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5DF4F0u, 0x5DF4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF4F8u;
label_5df4f8:
    // 0x5df4f8: 0x2421026  xor         $v0, $s2, $v0
    ctx->pc = 0x5df4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
    // 0x5df4fc: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x5df4fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df500: 0x222800a  movz        $s0, $s1, $v0
    ctx->pc = 0x5df500u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
    // 0x5df504: 0x10180b  movn        $v1, $zero, $s0
    ctx->pc = 0x5df504u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x5df508: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DF508u;
    {
        const bool branch_taken_0x5df508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DF50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF508u;
        // 0x5df50c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df508) {
            ctx->pc = 0x5DF524u;
            goto label_5df524;
        }
    }
    ctx->pc = 0x5DF510u;
    // 0x5df510: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5df510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5df514: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5df514u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5df518: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5df518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df51c: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5DF51Cu;
    SET_GPR_U32(ctx, 31, 0x5DF524u);
    ctx->pc = 0x5DF520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF51Cu;
    // 0x5df520: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5DF51Cu, 0x5DF524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF524u;
label_5df524:
    // 0x5df524: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5df524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5df528: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5df528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5df52c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5df52cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5df530: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5df530u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5df534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5df534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5df538: 0x3e00008  jr          $ra
    ctx->pc = 0x5DF538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DF53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF538u;
        // 0x5df53c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DF538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DF540u;
}
