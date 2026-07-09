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

// Function: FUN_0031a420
// Address: 0x31a420 - 0x31a484
void FUN_0031a420_0x31a420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031a420_0x31a420");
#endif

    switch (ctx->pc) {
        case 0x31a444u: goto label_31a444;
        case 0x31a474u: goto label_31a474;
        default: break;
    }

    ctx->pc = 0x31a420u;

    // 0x31a420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31a420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x31a424: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31a424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x31a428: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31a428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x31a42c: 0x8c442c68  lw          $a0, 0x2C68($v0)
    ctx->pc = 0x31a42cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x892C68u));
    // 0x31a430: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x31a430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31a434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31a438: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x31a438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a43c: 0xc0c45ce  jal         func_311738
    ctx->pc = 0x31A43Cu;
    SET_GPR_U32(ctx, 31, 0x31A444u);
    ctx->pc = 0x31A440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A43Cu;
    // 0x31a440: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31A43Cu, 0x31A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A444u;
label_31a444:
    // 0x31a444: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x31a444u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a448: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x31A448u;
    {
        const bool branch_taken_0x31a448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A448u;
        // 0x31a44c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a448) {
            ctx->pc = 0x31A464u;
            goto label_31a464;
        }
    }
    ctx->pc = 0x31A450u;
    // 0x31a450: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x31a450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x31a454: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x31a454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x31a458: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x31A458u;
    {
        const bool branch_taken_0x31a458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A458u;
        // 0x31a45c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a458) {
            ctx->pc = 0x31A474u;
            goto label_31a474;
        }
    }
    ctx->pc = 0x31A460u;
    // 0x31a460: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31a460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31a464:
    // 0x31a464: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x31a464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a468: 0x8c442c6c  lw          $a0, 0x2C6C($v0)
    ctx->pc = 0x31a468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11372)));
    // 0x31a46c: 0xc0c45ce  jal         func_311738
    ctx->pc = 0x31A46Cu;
    SET_GPR_U32(ctx, 31, 0x31A474u);
    ctx->pc = 0x31A470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A46Cu;
    // 0x31a470: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31A46Cu, 0x31A474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A474u;
label_31a474:
    // 0x31a474: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31a474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31a478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31a478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31a47c: 0x3e00008  jr          $ra
    ctx->pc = 0x31A47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A47Cu;
        // 0x31a480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A484u;
}
