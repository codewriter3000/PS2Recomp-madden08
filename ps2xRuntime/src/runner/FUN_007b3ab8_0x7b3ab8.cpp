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

// Function: FUN_007b3ab8
// Address: 0x7b3ab8 - 0x7b3b30
void FUN_007b3ab8_0x7b3ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b3ab8_0x7b3ab8");
#endif

    switch (ctx->pc) {
        case 0x7b3ab8u: goto label_7b3ab8;
        case 0x7b3abcu: goto label_7b3abc;
        case 0x7b3ac0u: goto label_7b3ac0;
        case 0x7b3ac4u: goto label_7b3ac4;
        case 0x7b3ac8u: goto label_7b3ac8;
        case 0x7b3accu: goto label_7b3acc;
        case 0x7b3ad0u: goto label_7b3ad0;
        case 0x7b3ad4u: goto label_7b3ad4;
        case 0x7b3ad8u: goto label_7b3ad8;
        case 0x7b3adcu: goto label_7b3adc;
        case 0x7b3ae0u: goto label_7b3ae0;
        case 0x7b3ae4u: goto label_7b3ae4;
        case 0x7b3ae8u: goto label_7b3ae8;
        case 0x7b3aecu: goto label_7b3aec;
        case 0x7b3af0u: goto label_7b3af0;
        case 0x7b3af4u: goto label_7b3af4;
        case 0x7b3af8u: goto label_7b3af8;
        case 0x7b3afcu: goto label_7b3afc;
        case 0x7b3b00u: goto label_7b3b00;
        case 0x7b3b04u: goto label_7b3b04;
        case 0x7b3b08u: goto label_7b3b08;
        case 0x7b3b0cu: goto label_7b3b0c;
        case 0x7b3b10u: goto label_7b3b10;
        case 0x7b3b14u: goto label_7b3b14;
        case 0x7b3b18u: goto label_7b3b18;
        case 0x7b3b1cu: goto label_7b3b1c;
        case 0x7b3b20u: goto label_7b3b20;
        case 0x7b3b24u: goto label_7b3b24;
        case 0x7b3b28u: goto label_7b3b28;
        case 0x7b3b2cu: goto label_7b3b2c;
        default: break;
    }

    ctx->pc = 0x7b3ab8u;

label_7b3ab8:
    // 0x7b3ab8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b3ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7b3abc:
    // 0x7b3abc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b3abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b3ac0:
    // 0x7b3ac0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b3ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7b3ac4:
    // 0x7b3ac4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7b3ac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b3ac8:
    // 0x7b3ac8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b3ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7b3acc:
    // 0x7b3acc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b3accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b3ad0:
    // 0x7b3ad0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b3ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7b3ad4:
    // 0x7b3ad4: 0x24512ae8  addiu       $s1, $v0, 0x2AE8
    ctx->pc = 0x7b3ad4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b3ad8:
    // 0x7b3ad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b3ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b3adc:
    // 0x7b3adc: 0x24120030  addiu       $s2, $zero, 0x30
    ctx->pc = 0x7b3adcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_7b3ae0:
    // 0x7b3ae0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7b3ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b3ae4:
    // 0x7b3ae4: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x7b3ae4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7b3ae8:
    // 0x7b3ae8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7b3ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_7b3aec:
    // 0x7b3aec: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7b3aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_7b3af0:
    // 0x7b3af0: 0x40f809  jalr        $v0
label_7b3af4:
    if (ctx->pc == 0x7B3AF4u) {
        ctx->pc = 0x7B3AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3AF0u;
        // 0x7b3af4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3AF8u;
        goto label_7b3af8;
    }
    ctx->pc = 0x7B3AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B3AF8u);
        ctx->pc = 0x7B3AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3AF0u;
        // 0x7b3af4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3AF0u, 0x7B3AF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B3AF8u;
label_7b3af8:
    // 0x7b3af8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7b3af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b3afc:
    // 0x7b3afc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_7b3b00:
    if (ctx->pc == 0x7B3B00u) {
        ctx->pc = 0x7B3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3AFCu;
        // 0x7b3b00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3B04u;
        goto label_7b3b04;
    }
    ctx->pc = 0x7B3AFCu;
    {
        const bool branch_taken_0x7b3afc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b3afc) {
            ctx->pc = 0x7B3B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B3AFCu;
            // 0x7b3b00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B3B18u;
            goto label_7b3b18;
        }
    }
    ctx->pc = 0x7B3B04u;
label_7b3b04:
    // 0x7b3b04: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7b3b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b3b08:
    // 0x7b3b08: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x7b3b08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7b3b0c:
    // 0x7b3b0c: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x7b3b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_7b3b10:
    // 0x7b3b10: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x7b3b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_7b3b14:
    // 0x7b3b14: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x7b3b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7b3b18:
    // 0x7b3b18: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b3b18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b3b1c:
    // 0x7b3b1c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b3b1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b3b20:
    // 0x7b3b20: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b3b20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b3b24:
    // 0x7b3b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b3b28:
    // 0x7b3b28: 0x3e00008  jr          $ra
label_7b3b2c:
    if (ctx->pc == 0x7B3B2Cu) {
        ctx->pc = 0x7B3B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3B28u;
        // 0x7b3b2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3B30u;
        goto label_fallthrough_0x7b3b28;
    }
    ctx->pc = 0x7B3B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3B28u;
        // 0x7b3b2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b3b28:
    ctx->pc = 0x7B3B30u;
}
