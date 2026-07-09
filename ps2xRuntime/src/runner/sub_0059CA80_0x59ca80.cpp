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

// Function: sub_0059CA80
// Address: 0x59ca80 - 0x59cae0
void sub_0059CA80_0x59ca80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059CA80_0x59ca80");
#endif

    switch (ctx->pc) {
        case 0x59ca80u: goto label_59ca80;
        case 0x59ca84u: goto label_59ca84;
        case 0x59ca88u: goto label_59ca88;
        case 0x59ca8cu: goto label_59ca8c;
        case 0x59ca90u: goto label_59ca90;
        case 0x59ca94u: goto label_59ca94;
        case 0x59ca98u: goto label_59ca98;
        case 0x59ca9cu: goto label_59ca9c;
        case 0x59caa0u: goto label_59caa0;
        case 0x59caa4u: goto label_59caa4;
        case 0x59caa8u: goto label_59caa8;
        case 0x59caacu: goto label_59caac;
        case 0x59cab0u: goto label_59cab0;
        case 0x59cab4u: goto label_59cab4;
        case 0x59cab8u: goto label_59cab8;
        case 0x59cabcu: goto label_59cabc;
        case 0x59cac0u: goto label_59cac0;
        case 0x59cac4u: goto label_59cac4;
        case 0x59cac8u: goto label_59cac8;
        case 0x59caccu: goto label_59cacc;
        case 0x59cad0u: goto label_59cad0;
        case 0x59cad4u: goto label_59cad4;
        case 0x59cad8u: goto label_59cad8;
        case 0x59cadcu: goto label_59cadc;
        default: break;
    }

    ctx->pc = 0x59ca80u;

label_59ca80:
    // 0x59ca80: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x59ca80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_59ca84:
    // 0x59ca84: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x59ca84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_59ca88:
    // 0x59ca88: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x59ca88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_59ca8c:
    // 0x59ca8c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59ca8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_59ca90:
    // 0x59ca90: 0x246953a0  addiu       $t1, $v1, 0x53A0
    ctx->pc = 0x59ca90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 21408));
label_59ca94:
    // 0x59ca94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59ca94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_59ca98:
    // 0x59ca98: 0x1241021  addu        $v0, $t1, $a0
    ctx->pc = 0x59ca98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
label_59ca9c:
    // 0x59ca9c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x59ca9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_59caa0:
    // 0x59caa0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_59caa4:
    if (ctx->pc == 0x59CAA4u) {
        ctx->pc = 0x59CAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CAA0u;
        // 0x59caa4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59CAA8u;
        goto label_59caa8;
    }
    ctx->pc = 0x59CAA0u;
    {
        const bool branch_taken_0x59caa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CAA0u;
        // 0x59caa4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59caa0) {
            ctx->pc = 0x59CAC4u;
            goto label_59cac4;
        }
    }
    ctx->pc = 0x59CAA8u;
label_59caa8:
    // 0x59caa8: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x59caa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
label_59caac:
    // 0x59caac: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x59caacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_59cab0:
    // 0x59cab0: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x59cab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_59cab4:
    // 0x59cab4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x59cab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_59cab8:
    // 0x59cab8: 0x40f809  jalr        $v0
label_59cabc:
    if (ctx->pc == 0x59CABCu) {
        ctx->pc = 0x59CABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CAB8u;
        // 0x59cabc: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59CAC0u;
        goto label_59cac0;
    }
    ctx->pc = 0x59CAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x59CAC0u);
        ctx->pc = 0x59CABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CAB8u;
        // 0x59cabc: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59CAB8u, 0x59CAC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x59CAC0u;
label_59cac0:
    // 0x59cac0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x59cac0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_59cac4:
    // 0x59cac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59cac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_59cac8:
    // 0x59cac8: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x59cac8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_59cacc:
    // 0x59cacc: 0x3e00008  jr          $ra
label_59cad0:
    if (ctx->pc == 0x59CAD0u) {
        ctx->pc = 0x59CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CACCu;
        // 0x59cad0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59CAD4u;
        goto label_59cad4;
    }
    ctx->pc = 0x59CACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CACCu;
        // 0x59cad0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59CACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59CAD4u;
label_59cad4:
    // 0x59cad4: 0x0  nop
    ctx->pc = 0x59cad4u;
    // NOP
label_59cad8:
    // 0x59cad8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x59cad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_59cadc:
    // 0x59cadc: 0x0  nop
    ctx->pc = 0x59cadcu;
    // NOP
}
