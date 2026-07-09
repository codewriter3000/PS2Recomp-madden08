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

// Function: FUN_003ed3c0
// Address: 0x3ed3c0 - 0x3ed468
void FUN_003ed3c0_0x3ed3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ed3c0_0x3ed3c0");
#endif

    switch (ctx->pc) {
        case 0x3ed414u: goto label_3ed414;
        case 0x3ed424u: goto label_3ed424;
        default: break;
    }

    ctx->pc = 0x3ed3c0u;

    // 0x3ed3c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ed3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ed3c4: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x3ed3c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x3ed3c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ed3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ed3cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ed3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ed3d0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3ED3D0u;
    {
        const bool branch_taken_0x3ed3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ED3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED3D0u;
        // 0x3ed3d4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed3d0) {
            ctx->pc = 0x3ED3E4u;
            goto label_3ed3e4;
        }
    }
    ctx->pc = 0x3ED3D8u;
    // 0x3ed3d8: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x3ed3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x3ed3dc: 0x54a2001f  bnel        $a1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3ED3DCu;
    {
        const bool branch_taken_0x3ed3dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3ed3dc) {
            ctx->pc = 0x3ED3E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED3DCu;
            // 0x3ed3e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED45Cu;
            goto label_3ed45c;
        }
    }
    ctx->pc = 0x3ED3E4u;
label_3ed3e4:
    // 0x3ed3e4: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x3ed3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x3ed3e8: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3ED3E8u;
    {
        const bool branch_taken_0x3ed3e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3ed3e8) {
            ctx->pc = 0x3ED404u;
            goto label_3ed404;
        }
    }
    ctx->pc = 0x3ED3F0u;
    // 0x3ed3f0: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x3ed3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x3ed3f4: 0x18400018  blez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3ED3F4u;
    {
        const bool branch_taken_0x3ed3f4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3ED3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED3F4u;
        // 0x3ed3f8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed3f4) {
            ctx->pc = 0x3ED458u;
            goto label_3ed458;
        }
    }
    ctx->pc = 0x3ED3FCu;
    // 0x3ed3fc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3ED3FCu;
    {
        const bool branch_taken_0x3ed3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED3FCu;
        // 0x3ed400: 0xae020064  sw          $v0, 0x64($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed3fc) {
            ctx->pc = 0x3ED458u;
            goto label_3ed458;
        }
    }
    ctx->pc = 0x3ED404u;
label_3ed404:
    // 0x3ed404: 0x54a00009  bnel        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3ED404u;
    {
        const bool branch_taken_0x3ed404 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ed404) {
            ctx->pc = 0x3ED408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED404u;
            // 0x3ed408: 0x8e030064  lw          $v1, 0x64($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED42Cu;
            goto label_3ed42c;
        }
    }
    ctx->pc = 0x3ED40Cu;
    // 0x3ed40c: 0xc0fb920  jal         func_3EE480
    ctx->pc = 0x3ED40Cu;
    SET_GPR_U32(ctx, 31, 0x3ED414u);
    ctx->pc = 0x3ED410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED40Cu;
    // 0x3ed410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE480u, 0x3ED40Cu, 0x3ED414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED414u;
label_3ed414:
    // 0x3ed414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ed414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed418: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ed418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed41c: 0xc0fb570  jal         func_3ED5C0
    ctx->pc = 0x3ED41Cu;
    SET_GPR_U32(ctx, 31, 0x3ED424u);
    ctx->pc = 0x3ED420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED41Cu;
    // 0x3ed420: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED5C0u, 0x3ED41Cu, 0x3ED424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED424u;
label_3ed424:
    // 0x3ed424: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3ED424u;
    {
        const bool branch_taken_0x3ed424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED424u;
        // 0x3ed428: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed424) {
            ctx->pc = 0x3ED45Cu;
            goto label_3ed45c;
        }
    }
    ctx->pc = 0x3ED42Cu;
label_3ed42c:
    // 0x3ed42c: 0x2862000f  slti        $v0, $v1, 0xF
    ctx->pc = 0x3ed42cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x3ed430: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3ED430u;
    {
        const bool branch_taken_0x3ed430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED430u;
        // 0x3ed434: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed430) {
            ctx->pc = 0x3ED458u;
            goto label_3ed458;
        }
    }
    ctx->pc = 0x3ED438u;
    // 0x3ed438: 0x54c20004  bnel        $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3ED438u;
    {
        const bool branch_taken_0x3ed438 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x3ed438) {
            ctx->pc = 0x3ED43Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED438u;
            // 0x3ed43c: 0x8e020064  lw          $v0, 0x64($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED44Cu;
            goto label_3ed44c;
        }
    }
    ctx->pc = 0x3ED440u;
    // 0x3ed440: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x3ed440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3ed444: 0xae020064  sw          $v0, 0x64($s0)
    ctx->pc = 0x3ed444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
    // 0x3ed448: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x3ed448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_3ed44c:
    // 0x3ed44c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3ed44cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3ed450: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3ed450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3ed454: 0xac450024  sw          $a1, 0x24($v0)
    ctx->pc = 0x3ed454u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 5));
label_3ed458:
    // 0x3ed458: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ed458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ed45c:
    // 0x3ed45c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ed45cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ed460: 0x3e00008  jr          $ra
    ctx->pc = 0x3ED460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ED464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED460u;
        // 0x3ed464: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ED460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ED468u;
}
