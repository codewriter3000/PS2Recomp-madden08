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

// Function: sub_0032DE50
// Address: 0x32de50 - 0x32def8
void sub_0032DE50_0x32de50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032DE50_0x32de50");
#endif

    switch (ctx->pc) {
        case 0x32deb4u: goto label_32deb4;
        case 0x32dec8u: goto label_32dec8;
        case 0x32ded8u: goto label_32ded8;
        default: break;
    }

    ctx->pc = 0x32de50u;

    // 0x32de50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32de50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32de54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32de54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32de58: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x32de58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32de5c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x32de5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32de60: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x32DE60u;
    {
        const bool branch_taken_0x32de60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DE60u;
        // 0x32de64: 0x538c0  sll         $a3, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32de60) {
            ctx->pc = 0x32DEE4u;
            goto label_32dee4;
        }
    }
    ctx->pc = 0x32DE68u;
    // 0x32de68: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x32de68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x32de6c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x32de6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32de70: 0x28c30004  slti        $v1, $a2, 0x4
    ctx->pc = 0x32de70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x32de74: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x32DE74u;
    {
        const bool branch_taken_0x32de74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DE74u;
        // 0x32de78: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32de74) {
            ctx->pc = 0x32DE94u;
            goto label_32de94;
        }
    }
    ctx->pc = 0x32DE7Cu;
    // 0x32de7c: 0x1cc00014  bgtz        $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x32DE7Cu;
    {
        const bool branch_taken_0x32de7c = (GPR_S32(ctx, 6) > 0);
        if (branch_taken_0x32de7c) {
            ctx->pc = 0x32DED0u;
            goto label_32ded0;
        }
    }
    ctx->pc = 0x32DE84u;
    // 0x32de84: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x32DE84u;
    {
        const bool branch_taken_0x32de84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DE84u;
        // 0x32de88: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32de84) {
            ctx->pc = 0x32DEA8u;
            goto label_32dea8;
        }
    }
    ctx->pc = 0x32DE8Cu;
    // 0x32de8c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x32DE8Cu;
    {
        const bool branch_taken_0x32de8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DE8Cu;
        // 0x32de90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32de8c) {
            ctx->pc = 0x32DEECu;
            goto label_32deec;
        }
    }
    ctx->pc = 0x32DE94u;
label_32de94:
    // 0x32de94: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x32de94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32de98: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x32DE98u;
    {
        const bool branch_taken_0x32de98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x32DE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DE98u;
        // 0x32de9c: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32de98) {
            ctx->pc = 0x32DEBCu;
            goto label_32debc;
        }
    }
    ctx->pc = 0x32DEA0u;
    // 0x32dea0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x32DEA0u;
    {
        const bool branch_taken_0x32dea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DEA0u;
        // 0x32dea4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dea0) {
            ctx->pc = 0x32DEECu;
            goto label_32deec;
        }
    }
    ctx->pc = 0x32DEA8u;
label_32dea8:
    // 0x32dea8: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x32dea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x32deac: 0xc0cb7be  jal         func_32DEF8
    ctx->pc = 0x32DEACu;
    SET_GPR_U32(ctx, 31, 0x32DEB4u);
    ctx->pc = 0x32DEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DEACu;
    // 0x32deb0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DEF8u, 0x32DEACu, 0x32DEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DEB4u;
label_32deb4:
    // 0x32deb4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x32DEB4u;
    {
        const bool branch_taken_0x32deb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DEB4u;
        // 0x32deb8: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32deb4) {
            ctx->pc = 0x32DEDCu;
            goto label_32dedc;
        }
    }
    ctx->pc = 0x32DEBCu;
label_32debc:
    // 0x32debc: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x32debcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x32dec0: 0xc0cb7be  jal         func_32DEF8
    ctx->pc = 0x32DEC0u;
    SET_GPR_U32(ctx, 31, 0x32DEC8u);
    ctx->pc = 0x32DEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DEC0u;
    // 0x32dec4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DEF8u, 0x32DEC0u, 0x32DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DEC8u;
label_32dec8:
    // 0x32dec8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x32DEC8u;
    {
        const bool branch_taken_0x32dec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DEC8u;
        // 0x32decc: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dec8) {
            ctx->pc = 0x32DEDCu;
            goto label_32dedc;
        }
    }
    ctx->pc = 0x32DED0u;
label_32ded0:
    // 0x32ded0: 0xc0cb73c  jal         func_32DCF0
    ctx->pc = 0x32DED0u;
    SET_GPR_U32(ctx, 31, 0x32DED8u);
    ctx->pc = 0x32DCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DCF0u, 0x32DED0u, 0x32DED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DED8u;
label_32ded8:
    // 0x32ded8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x32ded8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32dedc:
    // 0x32dedc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32DEDCu;
    {
        const bool branch_taken_0x32dedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DEDCu;
        // 0x32dee0: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dedc) {
            ctx->pc = 0x32DEE8u;
            goto label_32dee8;
        }
    }
    ctx->pc = 0x32DEE4u;
label_32dee4:
    // 0x32dee4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32dee4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32dee8:
    // 0x32dee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32dee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32deec:
    // 0x32deec: 0x3e00008  jr          $ra
    ctx->pc = 0x32DEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32DEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DEECu;
        // 0x32def0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DEF4u;
    // 0x32def4: 0x0  nop
    ctx->pc = 0x32def4u;
    // NOP
}
