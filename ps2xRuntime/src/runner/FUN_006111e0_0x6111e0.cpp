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

// Function: FUN_006111e0
// Address: 0x6111e0 - 0x611248
void FUN_006111e0_0x6111e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006111e0_0x6111e0");
#endif

    switch (ctx->pc) {
        case 0x611214u: goto label_611214;
        case 0x611238u: goto label_611238;
        default: break;
    }

    ctx->pc = 0x6111e0u;

    // 0x6111e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6111e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6111e4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x6111e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6111e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6111e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6111ec: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6111ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6111f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6111f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6111f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6111f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6111f8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x6111f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x6111fc: 0x24a508e8  addiu       $a1, $a1, 0x8E8
    ctx->pc = 0x6111fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2280));
    // 0x611200: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x611200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x611204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x611204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611208: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x611208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61120c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x61120Cu;
    SET_GPR_U32(ctx, 31, 0x611214u);
    ctx->pc = 0x611210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61120Cu;
    // 0x611210: 0x26070004  addiu       $a3, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x61120Cu, 0x611214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611214u;
label_611214:
    // 0x611214: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x611214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x611218: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x611218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x61121c: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61121Cu;
    {
        const bool branch_taken_0x61121c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x61121c) {
            ctx->pc = 0x611220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61121Cu;
            // 0x611220: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61123Cu;
            goto label_61123c;
        }
    }
    ctx->pc = 0x611224u;
    // 0x611224: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x611224u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x611228: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x611228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61122c: 0x24a50920  addiu       $a1, $a1, 0x920
    ctx->pc = 0x61122cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2336));
    // 0x611230: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x611230u;
    SET_GPR_U32(ctx, 31, 0x611238u);
    ctx->pc = 0x611234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611230u;
    // 0x611234: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x611230u, 0x611238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611238u;
label_611238:
    // 0x611238: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x611238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_61123c:
    // 0x61123c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61123cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x611240: 0x3e00008  jr          $ra
    ctx->pc = 0x611240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x611244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611240u;
        // 0x611244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x611248u;
}
