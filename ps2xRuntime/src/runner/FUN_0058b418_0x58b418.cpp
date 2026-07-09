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

// Function: FUN_0058b418
// Address: 0x58b418 - 0x58b494
void FUN_0058b418_0x58b418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058b418_0x58b418");
#endif

    switch (ctx->pc) {
        case 0x58b448u: goto label_58b448;
        case 0x58b460u: goto label_58b460;
        default: break;
    }

    ctx->pc = 0x58b418u;

    // 0x58b418: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x58b418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x58b41c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x58b41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58b420: 0x944227be  lhu         $v0, 0x27BE($v0)
    ctx->pc = 0x58b420u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x9127BEu));
    // 0x58b424: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x58b424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x58b428: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x58b428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x58b42c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x58b42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b430: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x58b430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x58b434: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x58b434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58b438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58b43c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x58B43Cu;
    {
        const bool branch_taken_0x58b43c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B43Cu;
        // 0x58b440: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b43c) {
            ctx->pc = 0x58B47Cu;
            goto label_58b47c;
        }
    }
    ctx->pc = 0x58B444u;
    // 0x58b444: 0x8f839648  lw          $v1, -0x69B8($gp)
    ctx->pc = 0x58b444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940232)));
label_58b448:
    // 0x58b448: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x58b448u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x58b44c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x58b44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b450: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x58b450u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b454: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x58b454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x58b458: 0xc160842  jal         func_582108
    ctx->pc = 0x58B458u;
    SET_GPR_U32(ctx, 31, 0x58B460u);
    ctx->pc = 0x58B45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B458u;
    // 0x58b45c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582108u, 0x58B458u, 0x58B460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B460u;
label_58b460:
    // 0x58b460: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x58b460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x58b464: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x58b464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58b468: 0x944227be  lhu         $v0, 0x27BE($v0)
    ctx->pc = 0x58b468u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x9127BEu));
    // 0x58b46c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x58b46cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x58b470: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x58b470u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x58b474: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x58B474u;
    {
        const bool branch_taken_0x58b474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B474u;
        // 0x58b478: 0x8f839648  lw          $v1, -0x69B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b474) {
            ctx->pc = 0x58B448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58b448;
        }
    }
    ctx->pc = 0x58B47Cu;
label_58b47c:
    // 0x58b47c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x58b47cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58b480: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x58b480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58b484: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x58b484u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58b488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b48c: 0x3e00008  jr          $ra
    ctx->pc = 0x58B48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B48Cu;
        // 0x58b490: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B494u;
}
