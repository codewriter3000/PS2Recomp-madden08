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

// Function: FUN_002b09b0
// Address: 0x2b09b0 - 0x2b0a38
void FUN_002b09b0_0x2b09b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b09b0_0x2b09b0");
#endif

    switch (ctx->pc) {
        case 0x2b09ecu: goto label_2b09ec;
        case 0x2b0a20u: goto label_2b0a20;
        default: break;
    }

    ctx->pc = 0x2b09b0u;

    // 0x2b09b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b09b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b09b4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2b09b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2b09b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b09b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b09bc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2b09bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2b09c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b09c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b09c4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B09C4u;
    {
        const bool branch_taken_0x2b09c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B09C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B09C4u;
        // 0x2b09c8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b09c4) {
            ctx->pc = 0x2B09E4u;
            goto label_2b09e4;
        }
    }
    ctx->pc = 0x2B09CCu;
    // 0x2b09cc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2b09ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2b09d0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2b09d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2b09d4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B09D4u;
    {
        const bool branch_taken_0x2b09d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B09D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B09D4u;
        // 0x2b09d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b09d4) {
            ctx->pc = 0x2B09F4u;
            goto label_2b09f4;
        }
    }
    ctx->pc = 0x2B09DCu;
    // 0x2b09dc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2B09DCu;
    {
        const bool branch_taken_0x2b09dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B09E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B09DCu;
        // 0x2b09e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b09dc) {
            ctx->pc = 0x2B0A2Cu;
            goto label_2b0a2c;
        }
    }
    ctx->pc = 0x2B09E4u;
label_2b09e4:
    // 0x2b09e4: 0xc0ac21e  jal         func_2B0878
    ctx->pc = 0x2B09E4u;
    SET_GPR_U32(ctx, 31, 0x2B09ECu);
    ctx->pc = 0x2B0878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0878u, 0x2B09E4u, 0x2B09ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B09ECu;
label_2b09ec:
    // 0x2b09ec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2B09ECu;
    {
        const bool branch_taken_0x2b09ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B09ECu;
        // 0x2b09f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b09ec) {
            ctx->pc = 0x2B0A24u;
            goto label_2b0a24;
        }
    }
    ctx->pc = 0x2B09F4u;
label_2b09f4:
    // 0x2b09f4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x2b09f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2b09f8: 0x8cab000c  lw          $t3, 0xC($a1)
    ctx->pc = 0x2b09f8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2b09fc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2b09fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2b0a00: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2b0a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b0a04: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b0a04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b0a08: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x2b0a08u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2b0a0c: 0x8d6a0004  lw          $t2, 0x4($t3)
    ctx->pc = 0x2b0a0cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x2b0a10: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2b0a10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2b0a14: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x2b0a14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2b0a18: 0xc0ac220  jal         func_2B0880
    ctx->pc = 0x2B0A18u;
    SET_GPR_U32(ctx, 31, 0x2B0A20u);
    ctx->pc = 0x2B0A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0A18u;
    // 0x2b0a1c: 0x8d690008  lw          $t1, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0880u, 0x2B0A18u, 0x2B0A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0A20u;
label_2b0a20:
    // 0x2b0a20: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2b0a20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2b0a24:
    // 0x2b0a24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b0a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b0a28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b0a28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2b0a2c:
    // 0x2b0a2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b0a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0a30: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0A30u;
        // 0x2b0a34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0A38u;
}
