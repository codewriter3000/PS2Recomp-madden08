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

// Function: FUN_0031ebd0
// Address: 0x31ebd0 - 0x31ec10
void FUN_0031ebd0_0x31ebd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031ebd0_0x31ebd0");
#endif

    switch (ctx->pc) {
        case 0x31ebd0u: goto label_31ebd0;
        case 0x31ebd4u: goto label_31ebd4;
        case 0x31ebd8u: goto label_31ebd8;
        case 0x31ebdcu: goto label_31ebdc;
        case 0x31ebe0u: goto label_31ebe0;
        case 0x31ebe4u: goto label_31ebe4;
        case 0x31ebe8u: goto label_31ebe8;
        case 0x31ebecu: goto label_31ebec;
        case 0x31ebf0u: goto label_31ebf0;
        case 0x31ebf4u: goto label_31ebf4;
        case 0x31ebf8u: goto label_31ebf8;
        case 0x31ebfcu: goto label_31ebfc;
        case 0x31ec00u: goto label_31ec00;
        case 0x31ec04u: goto label_31ec04;
        case 0x31ec08u: goto label_31ec08;
        case 0x31ec0cu: goto label_31ec0c;
        default: break;
    }

    ctx->pc = 0x31ebd0u;

label_31ebd0:
    // 0x31ebd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31ebd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31ebd4:
    // 0x31ebd4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31ebd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31ebd8:
    // 0x31ebd8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31ebd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31ebdc:
    // 0x31ebdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31ebdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31ebe0:
    // 0x31ebe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31ebe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31ebe4:
    // 0x31ebe4: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x31ebe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
label_31ebe8:
    // 0x31ebe8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x31ebe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_31ebec:
    // 0x31ebec: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31ebecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31ebf0:
    // 0x31ebf0: 0x40f809  jalr        $v0
label_31ebf4:
    if (ctx->pc == 0x31EBF4u) {
        ctx->pc = 0x31EBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EBF0u;
        // 0x31ebf4: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EBF8u;
        goto label_31ebf8;
    }
    ctx->pc = 0x31EBF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31EBF8u);
        ctx->pc = 0x31EBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EBF0u;
        // 0x31ebf4: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EBF0u, 0x31EBF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31EBF8u;
label_31ebf8:
    // 0x31ebf8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x31ebf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_31ebfc:
    // 0x31ebfc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31ebfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31ec00:
    // 0x31ec00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31ec00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31ec04:
    // 0x31ec04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31ec04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31ec08:
    // 0x31ec08: 0x3e00008  jr          $ra
label_31ec0c:
    if (ctx->pc == 0x31EC0Cu) {
        ctx->pc = 0x31EC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EC08u;
        // 0x31ec0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EC10u;
        goto label_fallthrough_0x31ec08;
    }
    ctx->pc = 0x31EC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31EC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EC08u;
        // 0x31ec0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31ec08:
    ctx->pc = 0x31EC10u;
}
