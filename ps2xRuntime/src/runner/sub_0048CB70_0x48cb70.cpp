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

// Function: sub_0048CB70
// Address: 0x48cb70 - 0x48cbf0
void sub_0048CB70_0x48cb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048CB70_0x48cb70");
#endif

    ctx->pc = 0x48cb70u;

    // 0x48cb70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x48cb70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48cb74: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x48CB74u;
    {
        const bool branch_taken_0x48cb74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x48CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CB74u;
        // 0x48cb78: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cb74) {
            ctx->pc = 0x48CBA4u;
            goto label_48cba4;
        }
    }
    ctx->pc = 0x48CB7Cu;
    // 0x48cb7c: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x48cb7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x48cb80: 0x3c01be80  lui         $at, 0xBE80
    ctx->pc = 0x48cb80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48768 << 16));
    // 0x48cb84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48cb84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48cb88: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x48CB88u;
    {
        const bool branch_taken_0x48cb88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48cb88) {
            ctx->pc = 0x48CBE4u;
            goto label_48cbe4;
        }
    }
    ctx->pc = 0x48CB90u;
    // 0x48cb90: 0x3c01be19  lui         $at, 0xBE19
    ctx->pc = 0x48cb90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48665 << 16));
    // 0x48cb94: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x48cb94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x48cb98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48cb98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48cb9c: 0x3e00008  jr          $ra
    ctx->pc = 0x48CB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CBA4u;
label_48cba4:
    // 0x48cba4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x48CBA4u;
    {
        const bool branch_taken_0x48cba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CBA4u;
        // 0x48cba8: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cba4) {
            ctx->pc = 0x48CBBCu;
            goto label_48cbbc;
        }
    }
    ctx->pc = 0x48CBACu;
    // 0x48cbac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x48cbacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x48cbb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48cbb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48cbb4: 0x3e00008  jr          $ra
    ctx->pc = 0x48CBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CBB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CBBCu;
label_48cbbc:
    // 0x48cbbc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x48CBBCu;
    {
        const bool branch_taken_0x48cbbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CBBCu;
        // 0x48cbc0: 0x2ca20008  sltiu       $v0, $a1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cbbc) {
            ctx->pc = 0x48CBD4u;
            goto label_48cbd4;
        }
    }
    ctx->pc = 0x48CBC4u;
    // 0x48cbc4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x48cbc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x48cbc8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48cbc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48cbcc: 0x3e00008  jr          $ra
    ctx->pc = 0x48CBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CBCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CBD4u;
label_48cbd4:
    // 0x48cbd4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x48CBD4u;
    {
        const bool branch_taken_0x48cbd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48cbd4) {
            ctx->pc = 0x48CBE4u;
            goto label_48cbe4;
        }
    }
    ctx->pc = 0x48CBDCu;
    // 0x48cbdc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x48cbdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x48cbe0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48cbe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_48cbe4:
    // 0x48cbe4: 0x3e00008  jr          $ra
    ctx->pc = 0x48CBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CBECu;
    // 0x48cbec: 0x0  nop
    ctx->pc = 0x48cbecu;
    // NOP
}
