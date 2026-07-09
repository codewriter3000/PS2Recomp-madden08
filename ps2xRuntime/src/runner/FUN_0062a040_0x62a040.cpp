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

// Function: FUN_0062a040
// Address: 0x62a040 - 0x62a0e0
void FUN_0062a040_0x62a040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062a040_0x62a040");
#endif

    switch (ctx->pc) {
        case 0x62a0b4u: goto label_62a0b4;
        case 0x62a0c4u: goto label_62a0c4;
        case 0x62a0d4u: goto label_62a0d4;
        default: break;
    }

    ctx->pc = 0x62a040u;

    // 0x62a040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x62a040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x62a044: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x62a044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x62a048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62a048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62a04c: 0x90430014  lbu         $v1, 0x14($v0)
    ctx->pc = 0x62a04cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x62a050: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x62a050u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x62a054: 0xa0430014  sb          $v1, 0x14($v0)
    ctx->pc = 0x62a054u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x62a058: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x62a058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x62a05c: 0x80620014  lb          $v0, 0x14($v1)
    ctx->pc = 0x62a05cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x62a060: 0x441001d  bgez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x62A060u;
    {
        const bool branch_taken_0x62a060 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x62A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A060u;
        // 0x62a064: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a060) {
            ctx->pc = 0x62A0D8u;
            goto label_62a0d8;
        }
    }
    ctx->pc = 0x62A068u;
    // 0x62a068: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x62a068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x62a06c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x62a06cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62a070: 0xa0620014  sb          $v0, 0x14($v1)
    ctx->pc = 0x62a070u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x62a074: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x62a074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x62a078: 0x90630012  lbu         $v1, 0x12($v1)
    ctx->pc = 0x62a078u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x62a07c: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x62A07Cu;
    {
        const bool branch_taken_0x62a07c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x62A080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A07Cu;
        // 0x62a080: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a07c) {
            ctx->pc = 0x62A0BCu;
            goto label_62a0bc;
        }
    }
    ctx->pc = 0x62A084u;
    // 0x62a084: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x62A084u;
    {
        const bool branch_taken_0x62a084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62a084) {
            ctx->pc = 0x62A088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62A084u;
            // 0x62a088: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62A09Cu;
            goto label_62a09c;
        }
    }
    ctx->pc = 0x62A08Cu;
    // 0x62a08c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x62A08Cu;
    {
        const bool branch_taken_0x62a08c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x62a08c) {
            ctx->pc = 0x62A0ACu;
            goto label_62a0ac;
        }
    }
    ctx->pc = 0x62A094u;
    // 0x62a094: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x62A094u;
    {
        const bool branch_taken_0x62a094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x62a094) {
            ctx->pc = 0x62A0D8u;
            goto label_62a0d8;
        }
    }
    ctx->pc = 0x62A09Cu;
label_62a09c:
    // 0x62a09c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x62A09Cu;
    {
        const bool branch_taken_0x62a09c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x62A0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A09Cu;
        // 0x62a0a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a09c) {
            ctx->pc = 0x62A0CCu;
            goto label_62a0cc;
        }
    }
    ctx->pc = 0x62A0A4u;
    // 0x62a0a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x62A0A4u;
    {
        const bool branch_taken_0x62a0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x62a0a4) {
            ctx->pc = 0x62A0D8u;
            goto label_62a0d8;
        }
    }
    ctx->pc = 0x62A0ACu;
label_62a0ac:
    // 0x62a0ac: 0xc18a30e  jal         func_628C38
    ctx->pc = 0x62A0ACu;
    SET_GPR_U32(ctx, 31, 0x62A0B4u);
    ctx->pc = 0x628C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628C38u, 0x62A0ACu, 0x62A0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A0B4u;
label_62a0b4:
    // 0x62a0b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x62A0B4u;
    {
        const bool branch_taken_0x62a0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A0B4u;
        // 0x62a0b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a0b4) {
            ctx->pc = 0x62A0D8u;
            goto label_62a0d8;
        }
    }
    ctx->pc = 0x62A0BCu;
label_62a0bc:
    // 0x62a0bc: 0xc18a516  jal         func_629458
    ctx->pc = 0x62A0BCu;
    SET_GPR_U32(ctx, 31, 0x62A0C4u);
    ctx->pc = 0x629458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629458u, 0x62A0BCu, 0x62A0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A0C4u;
label_62a0c4:
    // 0x62a0c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x62A0C4u;
    {
        const bool branch_taken_0x62a0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62A0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A0C4u;
        // 0x62a0c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a0c4) {
            ctx->pc = 0x62A0D8u;
            goto label_62a0d8;
        }
    }
    ctx->pc = 0x62A0CCu;
label_62a0cc:
    // 0x62a0cc: 0xc18a54a  jal         func_629528
    ctx->pc = 0x62A0CCu;
    SET_GPR_U32(ctx, 31, 0x62A0D4u);
    ctx->pc = 0x629528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629528u, 0x62A0CCu, 0x62A0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62A0D4u;
label_62a0d4:
    // 0x62a0d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62a0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_62a0d8:
    // 0x62a0d8: 0x3e00008  jr          $ra
    ctx->pc = 0x62A0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62A0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A0D8u;
        // 0x62a0dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62A0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62A0E0u;
}
