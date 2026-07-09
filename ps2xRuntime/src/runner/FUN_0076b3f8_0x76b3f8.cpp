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

// Function: FUN_0076b3f8
// Address: 0x76b3f8 - 0x76b488
void FUN_0076b3f8_0x76b3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076b3f8_0x76b3f8");
#endif

    switch (ctx->pc) {
        case 0x76b428u: goto label_76b428;
        case 0x76b430u: goto label_76b430;
        default: break;
    }

    ctx->pc = 0x76b3f8u;

    // 0x76b3f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x76b3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x76b3fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x76b3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x76b400: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x76b400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x76b404: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x76b404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b408: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x76b408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x76b40c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x76b40cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76b410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76b414: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x76b414u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x76b418: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x76B418u;
    {
        const bool branch_taken_0x76b418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B418u;
        // 0x76b41c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b418) {
            ctx->pc = 0x76B46Cu;
            goto label_76b46c;
        }
    }
    ctx->pc = 0x76B420u;
    // 0x76b420: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x76b420u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x76b424: 0x0  nop
    ctx->pc = 0x76b424u;
    // NOP
label_76b428:
    // 0x76b428: 0xc1dac36  jal         func_76B0D8
    ctx->pc = 0x76B428u;
    SET_GPR_U32(ctx, 31, 0x76B430u);
    ctx->pc = 0x76B42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B428u;
    // 0x76b42c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B0D8u, 0x76B428u, 0x76B430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B430u;
label_76b430:
    // 0x76b430: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x76B430u;
    {
        const bool branch_taken_0x76b430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76b430) {
            ctx->pc = 0x76B434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76B430u;
            // 0x76b434: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76B458u;
            goto label_76b458;
        }
    }
    ctx->pc = 0x76B438u;
    // 0x76b438: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x76b438u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x76b43c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x76b43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x76b440: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x76b440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x76b444: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x76b444u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x76b448: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x76b448u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x76b44c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x76b44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x76b450: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x76B450u;
    {
        const bool branch_taken_0x76b450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B450u;
        // 0x76b454: 0x2439021  addu        $s2, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b450) {
            ctx->pc = 0x76B45Cu;
            goto label_76b45c;
        }
    }
    ctx->pc = 0x76B458u;
label_76b458:
    // 0x76b458: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x76b458u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_76b45c:
    // 0x76b45c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x76b45cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x76b460: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x76b460u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x76b464: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x76B464u;
    {
        const bool branch_taken_0x76b464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76b464) {
            ctx->pc = 0x76B468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76B464u;
            // 0x76b468: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76B428u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76b428;
        }
    }
    ctx->pc = 0x76B46Cu;
label_76b46c:
    // 0x76b46c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x76b46cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b470: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x76b470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76b474: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x76b474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76b478: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x76b478u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76b47c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76b47cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76b480: 0x3e00008  jr          $ra
    ctx->pc = 0x76B480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76B484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B480u;
        // 0x76b484: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B488u;
}
