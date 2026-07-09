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

// Function: FUN_00511910
// Address: 0x511910 - 0x5119b0
void FUN_00511910_0x511910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00511910_0x511910");
#endif

    switch (ctx->pc) {
        case 0x511924u: goto label_511924;
        case 0x5119a0u: goto label_5119a0;
        default: break;
    }

    ctx->pc = 0x511910u;

    // 0x511910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x511910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x511914: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x511914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x511918: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x511918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51191c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51191Cu;
    SET_GPR_U32(ctx, 31, 0x511924u);
    ctx->pc = 0x511920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51191Cu;
    // 0x511920: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51191Cu, 0x511924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511924u;
label_511924:
    // 0x511924: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x511924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x511928: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x511928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51192c: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x51192cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x511930: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x511930u;
    {
        const bool branch_taken_0x511930 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x511934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511930u;
        // 0x511934: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x511930) {
            ctx->pc = 0x511948u;
            goto label_511948;
        }
    }
    ctx->pc = 0x511938u;
    // 0x511938: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x511938u;
    {
        const bool branch_taken_0x511938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x511938) {
            ctx->pc = 0x51193Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511938u;
            // 0x51193c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511950u;
            goto label_511950;
        }
    }
    ctx->pc = 0x511940u;
    // 0x511940: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x511940u;
    {
        const bool branch_taken_0x511940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x511944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511940u;
        // 0x511944: 0x24090006  addiu       $t1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511940) {
            ctx->pc = 0x511954u;
            goto label_511954;
        }
    }
    ctx->pc = 0x511948u;
label_511948:
    // 0x511948: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x511948u;
    {
        const bool branch_taken_0x511948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511948u;
        // 0x51194c: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511948) {
            ctx->pc = 0x511954u;
            goto label_511954;
        }
    }
    ctx->pc = 0x511950u;
label_511950:
    // 0x511950: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x511950u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_511954:
    // 0x511954: 0x92030318  lbu         $v1, 0x318($s0)
    ctx->pc = 0x511954u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x511958: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x511958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51195c: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x51195Cu;
    {
        const bool branch_taken_0x51195c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x51195c) {
            ctx->pc = 0x511960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51195Cu;
            // 0x511960: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511978u;
            goto label_511978;
        }
    }
    ctx->pc = 0x511964u;
    // 0x511964: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x511964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x511968: 0x15220002  bne         $t1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x511968u;
    {
        const bool branch_taken_0x511968 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x51196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511968u;
        // 0x51196c: 0x24090006  addiu       $t1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511968) {
            ctx->pc = 0x511974u;
            goto label_511974;
        }
    }
    ctx->pc = 0x511970u;
    // 0x511970: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x511970u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_511974:
    // 0x511974: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x511974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
label_511978:
    // 0x511978: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x511978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x51197c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51197cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x511980: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x511980u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511984: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x511984u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x511988: 0x2407009a  addiu       $a3, $zero, 0x9A
    ctx->pc = 0x511988u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    // 0x51198c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51198cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x511990: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x511990u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x511994: 0xa20903fd  sb          $t1, 0x3FD($s0)
    ctx->pc = 0x511994u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 9));
    // 0x511998: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x511998u;
    SET_GPR_U32(ctx, 31, 0x5119A0u);
    ctx->pc = 0x51199Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511998u;
    // 0x51199c: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x511998u, 0x5119A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5119A0u;
label_5119a0:
    // 0x5119a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5119a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5119a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5119a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5119a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5119A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5119ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5119A8u;
        // 0x5119ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5119A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5119B0u;
}
