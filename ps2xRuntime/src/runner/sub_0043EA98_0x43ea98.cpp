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

// Function: sub_0043EA98
// Address: 0x43ea98 - 0x43eb00
void sub_0043EA98_0x43ea98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043EA98_0x43ea98");
#endif

    switch (ctx->pc) {
        case 0x43ead4u: goto label_43ead4;
        case 0x43eaf0u: goto label_43eaf0;
        default: break;
    }

    ctx->pc = 0x43ea98u;

    // 0x43ea98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43ea98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43ea9c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x43ea9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x43eaa0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x43eaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x43eaa4: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x43EAA4u;
    {
        const bool branch_taken_0x43eaa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EAA4u;
        // 0x43eaa8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43eaa4) {
            ctx->pc = 0x43EAC0u;
            goto label_43eac0;
        }
    }
    ctx->pc = 0x43EAACu;
    // 0x43eaac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x43eaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x43eab0: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x43EAB0u;
    {
        const bool branch_taken_0x43eab0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EAB0u;
        // 0x43eab4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43eab0) {
            ctx->pc = 0x43EADCu;
            goto label_43eadc;
        }
    }
    ctx->pc = 0x43EAB8u;
    // 0x43eab8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x43EAB8u;
    {
        const bool branch_taken_0x43eab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EAB8u;
        // 0x43eabc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43eab8) {
            ctx->pc = 0x43EAF4u;
            goto label_43eaf4;
        }
    }
    ctx->pc = 0x43EAC0u;
label_43eac0:
    // 0x43eac0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43eac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eac4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43eac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eac8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43eac8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eacc: 0xc1a9028  jal         func_6A40A0
    ctx->pc = 0x43EACCu;
    SET_GPR_U32(ctx, 31, 0x43EAD4u);
    ctx->pc = 0x43EAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EACCu;
    // 0x43ead0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A40A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A40A0u, 0x43EACCu, 0x43EAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EAD4u;
label_43ead4:
    // 0x43ead4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x43EAD4u;
    {
        const bool branch_taken_0x43ead4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EAD4u;
        // 0x43ead8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ead4) {
            ctx->pc = 0x43EAF4u;
            goto label_43eaf4;
        }
    }
    ctx->pc = 0x43EADCu;
label_43eadc:
    // 0x43eadc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43eadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eae0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43eae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eae4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43eae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eae8: 0xc10fa74  jal         func_43E9D0
    ctx->pc = 0x43EAE8u;
    SET_GPR_U32(ctx, 31, 0x43EAF0u);
    ctx->pc = 0x43EAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EAE8u;
    // 0x43eaec: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E9D0u, 0x43EAE8u, 0x43EAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EAF0u;
label_43eaf0:
    // 0x43eaf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43eaf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_43eaf4:
    // 0x43eaf4: 0x3e00008  jr          $ra
    ctx->pc = 0x43EAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EAF4u;
        // 0x43eaf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43EAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43EAFCu;
    // 0x43eafc: 0x0  nop
    ctx->pc = 0x43eafcu;
    // NOP
}
