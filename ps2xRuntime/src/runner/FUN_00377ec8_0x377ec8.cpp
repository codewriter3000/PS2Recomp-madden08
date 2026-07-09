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

// Function: FUN_00377ec8
// Address: 0x377ec8 - 0x377f14
void FUN_00377ec8_0x377ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00377ec8_0x377ec8");
#endif

    switch (ctx->pc) {
        case 0x377ec8u: goto label_377ec8;
        case 0x377eccu: goto label_377ecc;
        case 0x377ed0u: goto label_377ed0;
        case 0x377ed4u: goto label_377ed4;
        case 0x377ed8u: goto label_377ed8;
        case 0x377edcu: goto label_377edc;
        case 0x377ee0u: goto label_377ee0;
        case 0x377ee4u: goto label_377ee4;
        case 0x377ee8u: goto label_377ee8;
        case 0x377eecu: goto label_377eec;
        case 0x377ef0u: goto label_377ef0;
        case 0x377ef4u: goto label_377ef4;
        case 0x377ef8u: goto label_377ef8;
        case 0x377efcu: goto label_377efc;
        case 0x377f00u: goto label_377f00;
        case 0x377f04u: goto label_377f04;
        case 0x377f08u: goto label_377f08;
        case 0x377f0cu: goto label_377f0c;
        case 0x377f10u: goto label_377f10;
        default: break;
    }

    ctx->pc = 0x377ec8u;

label_377ec8:
    // 0x377ec8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x377ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_377ecc:
    // 0x377ecc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x377eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_377ed0:
    // 0x377ed0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x377ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_377ed4:
    // 0x377ed4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x377ed4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_377ed8:
    // 0x377ed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x377ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_377edc:
    // 0x377edc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x377edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_377ee0:
    // 0x377ee0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x377ee0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_377ee4:
    // 0x377ee4: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x377ee4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_377ee8:
    // 0x377ee8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x377ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_377eec:
    // 0x377eec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x377eecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_377ef0:
    // 0x377ef0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x377ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_377ef4:
    // 0x377ef4: 0x60f809  jalr        $v1
label_377ef8:
    if (ctx->pc == 0x377EF8u) {
        ctx->pc = 0x377EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377EF4u;
        // 0x377ef8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377EFCu;
        goto label_377efc;
    }
    ctx->pc = 0x377EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x377EFCu);
        ctx->pc = 0x377EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377EF4u;
        // 0x377ef8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377EF4u, 0x377EFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x377EFCu;
label_377efc:
    // 0x377efc: 0xc115d3c  jal         func_4574F0
label_377f00:
    if (ctx->pc == 0x377F00u) {
        ctx->pc = 0x377F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377EFCu;
        // 0x377f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377F04u;
        goto label_377f04;
    }
    ctx->pc = 0x377EFCu;
    SET_GPR_U32(ctx, 31, 0x377F04u);
    ctx->pc = 0x377F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377EFCu;
    // 0x377f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x377EFCu, 0x377F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377F04u;
label_377f04:
    // 0x377f04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x377f04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_377f08:
    // 0x377f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_377f0c:
    // 0x377f0c: 0x3e00008  jr          $ra
label_377f10:
    if (ctx->pc == 0x377F10u) {
        ctx->pc = 0x377F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377F0Cu;
        // 0x377f10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x377F14u;
        goto label_fallthrough_0x377f0c;
    }
    ctx->pc = 0x377F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377F0Cu;
        // 0x377f10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x377f0c:
    ctx->pc = 0x377F14u;
}
