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

// Function: sub_0070E408
// Address: 0x70e408 - 0x70e4b0
void sub_0070E408_0x70e408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070E408_0x70e408");
#endif

    switch (ctx->pc) {
        case 0x70e434u: goto label_70e434;
        case 0x70e444u: goto label_70e444;
        case 0x70e454u: goto label_70e454;
        case 0x70e474u: goto label_70e474;
        case 0x70e484u: goto label_70e484;
        case 0x70e490u: goto label_70e490;
        default: break;
    }

    ctx->pc = 0x70e408u;

    // 0x70e408: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x70e408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x70e40c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x70e40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x70e410: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x70e410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x70e414: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x70e414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e418: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x70e418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x70e41c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x70e41cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e420: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x70e420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x70e424: 0x3c117fff  lui         $s1, 0x7FFF
    ctx->pc = 0x70e424u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32767 << 16));
    // 0x70e428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70e428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70e42c: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E42Cu;
    SET_GPR_U32(ctx, 31, 0x70E434u);
    ctx->pc = 0x70E430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E42Cu;
    // 0x70e430: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E42Cu, 0x70E434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E434u;
label_70e434:
    // 0x70e434: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70e434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70e438: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e43c: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70E43Cu;
    SET_GPR_U32(ctx, 31, 0x70E444u);
    ctx->pc = 0x70E440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E43Cu;
    // 0x70e440: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70E43Cu, 0x70E444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E444u;
label_70e444:
    // 0x70e444: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x70e444u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e448: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x70e448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e44c: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E44Cu;
    SET_GPR_U32(ctx, 31, 0x70E454u);
    ctx->pc = 0x70E450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E44Cu;
    // 0x70e450: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E44Cu, 0x70E454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E454u;
label_70e454:
    // 0x70e454: 0x511826  xor         $v1, $v0, $s1
    ctx->pc = 0x70e454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e458: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x70e458u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x70e45c: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x70e45cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x70e460: 0x26108688  addiu       $s0, $s0, -0x7978
    ctx->pc = 0x70e460u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936200));
    // 0x70e464: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x70e464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e468: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x70e468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e46c: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E46Cu;
    SET_GPR_U32(ctx, 31, 0x70E474u);
    ctx->pc = 0x70E470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E46Cu;
    // 0x70e470: 0xa202000e  sb          $v0, 0xE($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E46Cu, 0x70E474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E474u;
label_70e474:
    // 0x70e474: 0x511826  xor         $v1, $v0, $s1
    ctx->pc = 0x70e474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e478: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x70e478u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x70e47c: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E47Cu;
    SET_GPR_U32(ctx, 31, 0x70E484u);
    ctx->pc = 0x70E480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E47Cu;
    // 0x70e480: 0xa202001e  sb          $v0, 0x1E($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E47Cu, 0x70E484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E484u;
label_70e484:
    // 0x70e484: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e488: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70E488u;
    SET_GPR_U32(ctx, 31, 0x70E490u);
    ctx->pc = 0x70E48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E488u;
    // 0x70e48c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70E488u, 0x70E490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E490u;
label_70e490:
    // 0x70e490: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x70e490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70e494: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x70e494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70e498: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x70e498u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70e49c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x70e49cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70e4a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70e4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70e4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x70E4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E4A4u;
        // 0x70e4a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70E4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70E4ACu;
    // 0x70e4ac: 0x0  nop
    ctx->pc = 0x70e4acu;
    // NOP
}
