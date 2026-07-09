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

// Function: FUN_00552788
// Address: 0x552788 - 0x552828
void FUN_00552788_0x552788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00552788_0x552788");
#endif

    switch (ctx->pc) {
        case 0x5527a4u: goto label_5527a4;
        case 0x5527b0u: goto label_5527b0;
        case 0x5527d8u: goto label_5527d8;
        default: break;
    }

    ctx->pc = 0x552788u;

    // 0x552788: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x552788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x55278c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x55278cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x552790: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x552790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x552794: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x552794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552798: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x552798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55279c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55279Cu;
    SET_GPR_U32(ctx, 31, 0x5527A4u);
    ctx->pc = 0x5527A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55279Cu;
    // 0x5527a0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55279Cu, 0x5527A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5527A4u;
label_5527a4:
    // 0x5527a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5527a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5527a8: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5527A8u;
    SET_GPR_U32(ctx, 31, 0x5527B0u);
    ctx->pc = 0x5527ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5527A8u;
    // 0x5527ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5527A8u, 0x5527B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5527B0u;
label_5527b0:
    // 0x5527b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5527b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5527b4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x5527b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x5527b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5527b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5527bc: 0x24636550  addiu       $v1, $v1, 0x6550
    ctx->pc = 0x5527bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25936));
    // 0x5527c0: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5527c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5527c4: 0x108027  nor         $s0, $zero, $s0
    ctx->pc = 0x5527c4u;
    SET_GPR_U64(ctx, 16, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x5527c8: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x5527c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5527cc: 0x2484c448  addiu       $a0, $a0, -0x3BB8
    ctx->pc = 0x5527ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952008));
    // 0x5527d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5527d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5527d4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5527d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_5527d8:
    // 0x5527d8: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x5527d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x5527dc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x5527dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5527e0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5527e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5527e4: 0x14710007  bne         $v1, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5527E4u;
    {
        const bool branch_taken_0x5527e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x5527E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5527E4u;
        // 0x5527e8: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5527e4) {
            ctx->pc = 0x552804u;
            goto label_552804;
        }
    }
    ctx->pc = 0x5527ECu;
    // 0x5527ec: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x5527ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5527f0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5527f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5527f4: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x5527f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x5527f8: 0x701824  and         $v1, $v1, $s0
    ctx->pc = 0x5527f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
    // 0x5527fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5527FCu;
    {
        const bool branch_taken_0x5527fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x552800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5527FCu;
        // 0x552800: 0xac830028  sw          $v1, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5527fc) {
            ctx->pc = 0x552814u;
            goto label_552814;
        }
    }
    ctx->pc = 0x552804u;
label_552804:
    // 0x552804: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x552804u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x552808: 0x2cc30008  sltiu       $v1, $a2, 0x8
    ctx->pc = 0x552808u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x55280c: 0x5460fff2  bnel        $v1, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x55280Cu;
    {
        const bool branch_taken_0x55280c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x55280c) {
            ctx->pc = 0x552810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55280Cu;
            // 0x552810: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5527D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5527d8;
        }
    }
    ctx->pc = 0x552814u;
label_552814:
    // 0x552814: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x552814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x552818: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x552818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55281c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55281cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x552820: 0x3e00008  jr          $ra
    ctx->pc = 0x552820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x552824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552820u;
        // 0x552824: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x552828u;
}
