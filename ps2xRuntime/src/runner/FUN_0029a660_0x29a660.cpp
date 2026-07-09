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

// Function: FUN_0029a660
// Address: 0x29a660 - 0x29a6c0
void FUN_0029a660_0x29a660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029a660_0x29a660");
#endif

    switch (ctx->pc) {
        case 0x29a6a4u: goto label_29a6a4;
        default: break;
    }

    ctx->pc = 0x29a660u;

    // 0x29a660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29a660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29a664: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x29a664u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x29a668: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x29a668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x29a66c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x29A66Cu;
    {
        const bool branch_taken_0x29a66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A66Cu;
        // 0x29a670: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a66c) {
            ctx->pc = 0x29A6A4u;
            goto label_29a6a4;
        }
    }
    ctx->pc = 0x29A674u;
    // 0x29a674: 0x9782fcbe  lhu         $v0, -0x342($gp)
    ctx->pc = 0x29a674u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966462)));
    // 0x29a678: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x29A678u;
    {
        const bool branch_taken_0x29a678 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x29A67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A678u;
        // 0x29a67c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a678) {
            ctx->pc = 0x29A698u;
            goto label_29a698;
        }
    }
    ctx->pc = 0x29A680u;
    // 0x29a680: 0x9783fcc0  lhu         $v1, -0x340($gp)
    ctx->pc = 0x29a680u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966464)));
    // 0x29a684: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29a684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29a688: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29A688u;
    {
        const bool branch_taken_0x29a688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x29A68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A688u;
        // 0x29a68c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a688) {
            ctx->pc = 0x29A698u;
            goto label_29a698;
        }
    }
    ctx->pc = 0x29A690u;
    // 0x29a690: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29A690u;
    {
        const bool branch_taken_0x29a690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A690u;
        // 0x29a694: 0xa780fcc0  sh          $zero, -0x340($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294966464), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a690) {
            ctx->pc = 0x29A69Cu;
            goto label_29a69c;
        }
    }
    ctx->pc = 0x29A698u;
label_29a698:
    // 0x29a698: 0xa782fcc0  sh          $v0, -0x340($gp)
    ctx->pc = 0x29a698u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294966464), (uint16_t)GPR_U32(ctx, 2));
label_29a69c:
    // 0x29a69c: 0xc0a6b80  jal         func_29AE00
    ctx->pc = 0x29A69Cu;
    SET_GPR_U32(ctx, 31, 0x29A6A4u);
    ctx->pc = 0x29A6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A69Cu;
    // 0x29a6a0: 0xa784fcbe  sh          $a0, -0x342($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294966462), (uint16_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29AE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29AE00u, 0x29A69Cu, 0x29A6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A6A4u;
label_29a6a4:
    // 0x29a6a4: 0x9784fcc0  lhu         $a0, -0x340($gp)
    ctx->pc = 0x29a6a4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966464)));
    // 0x29a6a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29a6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29a6ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x29a6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x29a6b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29a6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29a6b4: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x29a6b4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x29a6b8: 0x3e00008  jr          $ra
    ctx->pc = 0x29A6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A6B8u;
        // 0x29a6bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29A6C0u;
}
