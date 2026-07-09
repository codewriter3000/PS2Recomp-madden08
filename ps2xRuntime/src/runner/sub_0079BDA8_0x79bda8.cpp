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

// Function: sub_0079BDA8
// Address: 0x79bda8 - 0x79be78
void sub_0079BDA8_0x79bda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079BDA8_0x79bda8");
#endif

    ctx->pc = 0x79bda8u;

    // 0x79bda8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79bda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79bdac: 0x14c20017  bne         $a2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x79BDACu;
    {
        const bool branch_taken_0x79bdac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x79BDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BDACu;
        // 0x79bdb0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bdac) {
            ctx->pc = 0x79BE0Cu;
            goto label_79be0c;
        }
    }
    ctx->pc = 0x79BDB4u;
    // 0x79bdb4: 0x14e60009  bne         $a3, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x79BDB4u;
    {
        const bool branch_taken_0x79bdb4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        ctx->pc = 0x79BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BDB4u;
        // 0x79bdb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bdb4) {
            ctx->pc = 0x79BDDCu;
            goto label_79bddc;
        }
    }
    ctx->pc = 0x79BDBCu;
    // 0x79bdbc: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x79bdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x79bdc0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x79BDC0u;
    {
        const bool branch_taken_0x79bdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79BDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BDC0u;
        // 0x79bdc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bdc0) {
            ctx->pc = 0x79BDDCu;
            goto label_79bddc;
        }
    }
    ctx->pc = 0x79BDC8u;
    // 0x79bdc8: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x79bdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x79bdcc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79bdccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79bdd0: 0xa0a7001a  sb          $a3, 0x1A($a1)
    ctx->pc = 0x79bdd0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 26), (uint8_t)GPR_U32(ctx, 7));
    // 0x79bdd4: 0x3e00008  jr          $ra
    ctx->pc = 0x79BDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BDD4u;
        // 0x79bdd8: 0xaca40008  sw          $a0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BDDCu;
label_79bddc:
    // 0x79bddc: 0x14c2000b  bne         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x79BDDCu;
    {
        const bool branch_taken_0x79bddc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x79BDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BDDCu;
        // 0x79bde0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bddc) {
            ctx->pc = 0x79BE0Cu;
            goto label_79be0c;
        }
    }
    ctx->pc = 0x79BDE4u;
    // 0x79bde4: 0x14e20009  bne         $a3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x79BDE4u;
    {
        const bool branch_taken_0x79bde4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x79bde4) {
            ctx->pc = 0x79BE0Cu;
            goto label_79be0c;
        }
    }
    ctx->pc = 0x79BDECu;
    // 0x79bdec: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x79bdecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x79bdf0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x79BDF0u;
    {
        const bool branch_taken_0x79bdf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BDF0u;
        // 0x79bdf4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bdf0) {
            ctx->pc = 0x79BE0Cu;
            goto label_79be0c;
        }
    }
    ctx->pc = 0x79BDF8u;
    // 0x79bdf8: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x79bdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x79bdfc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79bdfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79be00: 0xa0a6001a  sb          $a2, 0x1A($a1)
    ctx->pc = 0x79be00u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 26), (uint8_t)GPR_U32(ctx, 6));
    // 0x79be04: 0x3e00008  jr          $ra
    ctx->pc = 0x79BE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BE04u;
        // 0x79be08: 0xaca4000c  sw          $a0, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BE0Cu;
label_79be0c:
    // 0x79be0c: 0x14c20016  bne         $a2, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x79BE0Cu;
    {
        const bool branch_taken_0x79be0c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x79BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BE0Cu;
        // 0x79be10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79be0c) {
            ctx->pc = 0x79BE68u;
            goto label_79be68;
        }
    }
    ctx->pc = 0x79BE14u;
    // 0x79be14: 0x14e20009  bne         $a3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x79BE14u;
    {
        const bool branch_taken_0x79be14 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x79BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BE14u;
        // 0x79be18: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79be14) {
            ctx->pc = 0x79BE3Cu;
            goto label_79be3c;
        }
    }
    ctx->pc = 0x79BE1Cu;
    // 0x79be1c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x79be1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x79be20: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x79BE20u;
    {
        const bool branch_taken_0x79be20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79BE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BE20u;
        // 0x79be24: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79be20) {
            ctx->pc = 0x79BE3Cu;
            goto label_79be3c;
        }
    }
    ctx->pc = 0x79BE28u;
    // 0x79be28: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x79be28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x79be2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79be2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79be30: 0xa0a6001a  sb          $a2, 0x1A($a1)
    ctx->pc = 0x79be30u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 26), (uint8_t)GPR_U32(ctx, 6));
    // 0x79be34: 0x3e00008  jr          $ra
    ctx->pc = 0x79BE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BE34u;
        // 0x79be38: 0xaca40008  sw          $a0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BE34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BE3Cu;
label_79be3c:
    // 0x79be3c: 0x14c2000a  bne         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x79BE3Cu;
    {
        const bool branch_taken_0x79be3c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x79be3c) {
            ctx->pc = 0x79BE68u;
            goto label_79be68;
        }
    }
    ctx->pc = 0x79BE44u;
    // 0x79be44: 0x14e60008  bne         $a3, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x79BE44u;
    {
        const bool branch_taken_0x79be44 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x79be44) {
            ctx->pc = 0x79BE68u;
            goto label_79be68;
        }
    }
    ctx->pc = 0x79BE4Cu;
    // 0x79be4c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x79be4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x79be50: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x79BE50u;
    {
        const bool branch_taken_0x79be50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79BE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BE50u;
        // 0x79be54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79be50) {
            ctx->pc = 0x79BE68u;
            goto label_79be68;
        }
    }
    ctx->pc = 0x79BE58u;
    // 0x79be58: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x79be58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x79be5c: 0xa0a7001a  sb          $a3, 0x1A($a1)
    ctx->pc = 0x79be5cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 26), (uint8_t)GPR_U32(ctx, 7));
    // 0x79be60: 0x3e00008  jr          $ra
    ctx->pc = 0x79BE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BE60u;
        // 0x79be64: 0xaca4000c  sw          $a0, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BE68u;
label_79be68:
    // 0x79be68: 0x3e00008  jr          $ra
    ctx->pc = 0x79BE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BE68u;
        // 0x79be6c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BE70u;
    // 0x79be70: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x79be70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79be74: 0x0  nop
    ctx->pc = 0x79be74u;
    // NOP
}
