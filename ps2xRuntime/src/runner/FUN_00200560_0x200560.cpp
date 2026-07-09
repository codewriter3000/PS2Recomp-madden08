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

// Function: FUN_00200560
// Address: 0x200560 - 0x200600
void FUN_00200560_0x200560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00200560_0x200560");
#endif

    switch (ctx->pc) {
        case 0x2005a0u: goto label_2005a0;
        case 0x2005c8u: goto label_2005c8;
        default: break;
    }

    ctx->pc = 0x200560u;

    // 0x200560: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x200560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x200564: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x200564u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x200568: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x200568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x20056c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x20056cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x200570: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x200570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x200574: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x200574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200578: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x200578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20057c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x20057cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200580: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x200580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200584: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x200584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200588: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x200588u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20058c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x20058cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200590: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x200590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x200594: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x200594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x200598: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x200598u;
    SET_GPR_U32(ctx, 31, 0x2005A0u);
    ctx->pc = 0x20059Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200598u;
    // 0x20059c: 0x24a543c0  addiu       $a1, $a1, 0x43C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x200598u, 0x2005A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2005A0u;
label_2005a0:
    // 0x2005a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2005a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2005a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2005a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2005a8: 0x3102b  sltu        $v0, $zero, $v1
    ctx->pc = 0x2005a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2005ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2005ACu;
    {
        const bool branch_taken_0x2005ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2005B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2005ACu;
        // 0x2005b0: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2005ac) {
            ctx->pc = 0x2005D4u;
            goto label_2005d4;
        }
    }
    ctx->pc = 0x2005B4u;
    // 0x2005b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2005b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2005b8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2005b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2005bc: 0x24a54428  addiu       $a1, $a1, 0x4428
    ctx->pc = 0x2005bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17448));
    // 0x2005c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2005C0u;
    SET_GPR_U32(ctx, 31, 0x2005C8u);
    ctx->pc = 0x2005C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2005C0u;
    // 0x2005c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2005C0u, 0x2005C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2005C8u;
label_2005c8:
    // 0x2005c8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2005c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2005cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2005ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2005d0: 0x3102b  sltu        $v0, $zero, $v1
    ctx->pc = 0x2005d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_2005d4:
    // 0x2005d4: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2005D4u;
    {
        const bool branch_taken_0x2005d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2005D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2005D4u;
        // 0x2005d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2005d4) {
            ctx->pc = 0x2005ECu;
            goto label_2005ec;
        }
    }
    ctx->pc = 0x2005DCu;
    // 0x2005dc: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2005DCu;
    {
        const bool branch_taken_0x2005dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2005E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2005DCu;
        // 0x2005e0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2005dc) {
            ctx->pc = 0x2005ECu;
            goto label_2005ec;
        }
    }
    ctx->pc = 0x2005E4u;
    // 0x2005e4: 0xa2220066  sb          $v0, 0x66($s1)
    ctx->pc = 0x2005e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 102), (uint8_t)GPR_U32(ctx, 2));
    // 0x2005e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2005e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2005ec:
    // 0x2005ec: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2005ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2005f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2005f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2005f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2005f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2005f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2005F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2005FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2005F8u;
        // 0x2005fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2005F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200600u;
}
