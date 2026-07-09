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

// Function: FUN_007e2470
// Address: 0x7e2470 - 0x7e2518
void FUN_007e2470_0x7e2470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e2470_0x7e2470");
#endif

    switch (ctx->pc) {
        case 0x7e24a4u: goto label_7e24a4;
        case 0x7e24c0u: goto label_7e24c0;
        default: break;
    }

    ctx->pc = 0x7e2470u;

    // 0x7e2470: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7e2470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7e2474: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7e2474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7e2478: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7e2478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7e247c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e247cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e2480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e2484: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7e2484u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e2488: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7e2488u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7e248c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7E248Cu;
    {
        const bool branch_taken_0x7e248c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E248Cu;
        // 0x7e2490: 0x30b1ffff  andi        $s1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e248c) {
            ctx->pc = 0x7E24F0u;
            goto label_7e24f0;
        }
    }
    ctx->pc = 0x7E2494u;
    // 0x7e2494: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7e2494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7e2498: 0x24a5f6c0  addiu       $a1, $a1, -0x940
    ctx->pc = 0x7e2498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964928));
    // 0x7e249c: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x7E249Cu;
    SET_GPR_U32(ctx, 31, 0x7E24A4u);
    ctx->pc = 0x7E24A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E249Cu;
    // 0x7e24a0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x7E249Cu, 0x7E24A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E24A4u;
label_7e24a4:
    // 0x7e24a4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7E24A4u;
    {
        const bool branch_taken_0x7e24a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E24A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E24A4u;
        // 0x7e24a8: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e24a4) {
            ctx->pc = 0x7E24F4u;
            goto label_7e24f4;
        }
    }
    ctx->pc = 0x7E24ACu;
    // 0x7e24ac: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x7e24acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7e24b0: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x7E24B0u;
    {
        const bool branch_taken_0x7e24b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E24B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E24B0u;
        // 0x7e24b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e24b0) {
            ctx->pc = 0x7E2500u;
            goto label_7e2500;
        }
    }
    ctx->pc = 0x7E24B8u;
    // 0x7e24b8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7e24b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e24bc: 0x0  nop
    ctx->pc = 0x7e24bcu;
    // NOP
label_7e24c0:
    // 0x7e24c0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x7e24c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7e24c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e24c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e24c8: 0x30640003  andi        $a0, $v1, 0x3
    ctx->pc = 0x7e24c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x7e24cc: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7E24CCu;
    {
        const bool branch_taken_0x7e24cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E24D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E24CCu;
        // 0x7e24d0: 0x24620004  addiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e24cc) {
            ctx->pc = 0x7E24D8u;
            goto label_7e24d8;
        }
    }
    ctx->pc = 0x7E24D4u;
    // 0x7e24d4: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x7e24d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7e24d8:
    // 0x7e24d8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7e24d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7e24dc: 0xb1102b  sltu        $v0, $a1, $s1
    ctx->pc = 0x7e24dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7e24e0: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7E24E0u;
    {
        const bool branch_taken_0x7e24e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e24e0) {
            ctx->pc = 0x7E24E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E24E0u;
            // 0x7e24e4: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E24C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e24c0;
        }
    }
    ctx->pc = 0x7E24E8u;
    // 0x7e24e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7E24E8u;
    {
        const bool branch_taken_0x7e24e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E24ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E24E8u;
        // 0x7e24ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e24e8) {
            ctx->pc = 0x7E2504u;
            goto label_7e2504;
        }
    }
    ctx->pc = 0x7E24F0u;
label_7e24f0:
    // 0x7e24f0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7e24f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7e24f4:
    // 0x7e24f4: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x7e24f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7e24f8: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x7e24f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e24fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e24fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e2500:
    // 0x7e2500: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7e2500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7e2504:
    // 0x7e2504: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7e2504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2508: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7e2508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e250c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e250cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e2510: 0x3e00008  jr          $ra
    ctx->pc = 0x7E2510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E2514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2510u;
        // 0x7e2514: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E2510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E2518u;
}
