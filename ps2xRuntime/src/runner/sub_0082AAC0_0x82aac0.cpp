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

// Function: sub_0082AAC0
// Address: 0x82aac0 - 0x82ac48
void sub_0082AAC0_0x82aac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082AAC0_0x82aac0");
#endif

    switch (ctx->pc) {
        case 0x82ab54u: goto label_82ab54;
        case 0x82ab58u: goto label_82ab58;
        default: break;
    }

    ctx->pc = 0x82aac0u;

    // 0x82aac0: 0x8c830184  lw          $v1, 0x184($a0)
    ctx->pc = 0x82aac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
    // 0x82aac4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x82aac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82aac8: 0x14620045  bne         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x82AAC8u;
    {
        const bool branch_taken_0x82aac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x82aac8) {
            ctx->pc = 0x82ABE0u;
            goto label_82abe0;
        }
    }
    ctx->pc = 0x82AAD0u;
    // 0x82aad0: 0x8c820188  lw          $v0, 0x188($a0)
    ctx->pc = 0x82aad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 392)));
    // 0x82aad4: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x82AAD4u;
    {
        const bool branch_taken_0x82aad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82aad4) {
            ctx->pc = 0x82AAD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82AAD4u;
            // 0x82aad8: 0x71040  sll         $v0, $a3, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82AB68u;
            goto label_82ab68;
        }
    }
    ctx->pc = 0x82AADCu;
    // 0x82aadc: 0x18e00004  blez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x82AADCu;
    {
        const bool branch_taken_0x82aadc = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x82AAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AADCu;
        // 0x82aae0: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82aadc) {
            ctx->pc = 0x82AAF0u;
            goto label_82aaf0;
        }
    }
    ctx->pc = 0x82AAE4u;
    // 0x82aae4: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x82aae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x82aae8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82AAE8u;
    {
        const bool branch_taken_0x82aae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82AAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AAE8u;
        // 0x82aaec: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82aae8) {
            ctx->pc = 0x82AAF4u;
            goto label_82aaf4;
        }
    }
    ctx->pc = 0x82AAF0u;
label_82aaf0:
    // 0x82aaf0: 0x71043  sra         $v0, $a3, 1
    ctx->pc = 0x82aaf0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 1));
label_82aaf4:
    // 0x82aaf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x82aaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82aaf8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x82aaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x82aafc: 0x19000004  blez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82AAFCu;
    {
        const bool branch_taken_0x82aafc = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x82AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AAFCu;
        // 0x82ab00: 0x8cc30004  lw          $v1, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82aafc) {
            ctx->pc = 0x82AB10u;
            goto label_82ab10;
        }
    }
    ctx->pc = 0x82AB04u;
    // 0x82ab04: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x82ab04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x82ab08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82AB08u;
    {
        const bool branch_taken_0x82ab08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82AB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AB08u;
        // 0x82ab0c: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ab08) {
            ctx->pc = 0x82AB14u;
            goto label_82ab14;
        }
    }
    ctx->pc = 0x82AB10u;
label_82ab10:
    // 0x82ab10: 0x81043  sra         $v0, $t0, 1
    ctx->pc = 0x82ab10u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 8), 1));
label_82ab14:
    // 0x82ab14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x82ab14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82ab18: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x82ab18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x82ab1c: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x82ab1cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x82ab20: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x82ab20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x82ab24: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x82ab24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x82ab28: 0x18e00002  blez        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x82AB28u;
    {
        const bool branch_taken_0x82ab28 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x82AB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AB28u;
        // 0x82ab2c: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ab28) {
            ctx->pc = 0x82AB34u;
            goto label_82ab34;
        }
    }
    ctx->pc = 0x82AB30u;
    // 0x82ab30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x82ab30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_82ab34:
    // 0x82ab34: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x82ab34u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x82ab38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x82ab38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82ab3c: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x82ab3cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x82ab40: 0x81040  sll         $v0, $t0, 1
    ctx->pc = 0x82ab40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x82ab44: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x82ab44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x82ab48: 0x19000002  blez        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x82AB48u;
    {
        const bool branch_taken_0x82ab48 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x82AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AB48u;
        // 0x82ab4c: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ab48) {
            ctx->pc = 0x82AB54u;
            goto label_82ab54;
        }
    }
    ctx->pc = 0x82AB50u;
    // 0x82ab50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x82ab50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_82ab54:
    // 0x82ab54: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x82ab54u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_82ab58:
    // 0x82ab58: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x82ab58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x82ab5c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x82ab5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x82ab60: 0x3e00008  jr          $ra
    ctx->pc = 0x82AB60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82AB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AB60u;
        // 0x82ab64: 0xaca2000c  sw          $v0, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82AB60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82AB68u;
label_82ab68:
    // 0x82ab68: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x82ab68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82ab6c: 0x18e00002  blez        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x82AB6Cu;
    {
        const bool branch_taken_0x82ab6c = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x82AB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AB6Cu;
        // 0x82ab70: 0x471021  addu        $v0, $v0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ab6c) {
            ctx->pc = 0x82AB78u;
            goto label_82ab78;
        }
    }
    ctx->pc = 0x82AB74u;
    // 0x82ab74: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x82ab74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_82ab78:
    // 0x82ab78: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x82ab78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x82ab7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x82ab7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82ab80: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x82ab80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x82ab84: 0x81040  sll         $v0, $t0, 1
    ctx->pc = 0x82ab84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x82ab88: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x82ab88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x82ab8c: 0x19000002  blez        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x82AB8Cu;
    {
        const bool branch_taken_0x82ab8c = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x82AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AB8Cu;
        // 0x82ab90: 0x8cc30004  lw          $v1, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ab8c) {
            ctx->pc = 0x82AB98u;
            goto label_82ab98;
        }
    }
    ctx->pc = 0x82AB94u;
    // 0x82ab94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x82ab94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_82ab98:
    // 0x82ab98: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x82ab98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x82ab9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x82ab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82aba0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x82aba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x82aba4: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x82aba4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x82aba8: 0x18e00004  blez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x82ABA8u;
    {
        const bool branch_taken_0x82aba8 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x82ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82ABA8u;
        // 0x82abac: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82aba8) {
            ctx->pc = 0x82ABBCu;
            goto label_82abbc;
        }
    }
    ctx->pc = 0x82ABB0u;
    // 0x82abb0: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x82abb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x82abb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82ABB4u;
    {
        const bool branch_taken_0x82abb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82ABB4u;
        // 0x82abb8: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82abb4) {
            ctx->pc = 0x82ABC0u;
            goto label_82abc0;
        }
    }
    ctx->pc = 0x82ABBCu;
label_82abbc:
    // 0x82abbc: 0x71043  sra         $v0, $a3, 1
    ctx->pc = 0x82abbcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 1));
label_82abc0:
    // 0x82abc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x82abc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82abc4: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x82abc4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x82abc8: 0x19000003  blez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82ABC8u;
    {
        const bool branch_taken_0x82abc8 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x82ABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82ABC8u;
        // 0x82abcc: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82abc8) {
            ctx->pc = 0x82ABD8u;
            goto label_82abd8;
        }
    }
    ctx->pc = 0x82ABD0u;
    // 0x82abd0: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x82ABD0u;
    {
        const bool branch_taken_0x82abd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82ABD0u;
        // 0x82abd4: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82abd0) {
            ctx->pc = 0x82AB54u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82ab54;
        }
    }
    ctx->pc = 0x82ABD8u;
label_82abd8:
    // 0x82abd8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x82ABD8u;
    {
        const bool branch_taken_0x82abd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82ABD8u;
        // 0x82abdc: 0x81043  sra         $v0, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82abd8) {
            ctx->pc = 0x82AB58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82ab58;
        }
    }
    ctx->pc = 0x82ABE0u;
label_82abe0:
    // 0x82abe0: 0x18e00004  blez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x82ABE0u;
    {
        const bool branch_taken_0x82abe0 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x82ABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82ABE0u;
        // 0x82abe4: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82abe0) {
            ctx->pc = 0x82ABF4u;
            goto label_82abf4;
        }
    }
    ctx->pc = 0x82ABE8u;
    // 0x82abe8: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x82abe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x82abec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82ABECu;
    {
        const bool branch_taken_0x82abec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82ABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82ABECu;
        // 0x82abf0: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82abec) {
            ctx->pc = 0x82ABF8u;
            goto label_82abf8;
        }
    }
    ctx->pc = 0x82ABF4u;
label_82abf4:
    // 0x82abf4: 0x71043  sra         $v0, $a3, 1
    ctx->pc = 0x82abf4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 1));
label_82abf8:
    // 0x82abf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x82abf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82abfc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x82abfcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x82ac00: 0x19000004  blez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82AC00u;
    {
        const bool branch_taken_0x82ac00 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x82AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AC00u;
        // 0x82ac04: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ac00) {
            ctx->pc = 0x82AC14u;
            goto label_82ac14;
        }
    }
    ctx->pc = 0x82AC08u;
    // 0x82ac08: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x82ac08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x82ac0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82AC0Cu;
    {
        const bool branch_taken_0x82ac0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82AC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AC0Cu;
        // 0x82ac10: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ac0c) {
            ctx->pc = 0x82AC18u;
            goto label_82ac18;
        }
    }
    ctx->pc = 0x82AC14u;
label_82ac14:
    // 0x82ac14: 0x81043  sra         $v0, $t0, 1
    ctx->pc = 0x82ac14u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 8), 1));
label_82ac18:
    // 0x82ac18: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x82ac18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x82ac1c: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x82ac1cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
    // 0x82ac20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x82ac20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82ac24: 0x8c820184  lw          $v0, 0x184($a0)
    ctx->pc = 0x82ac24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
    // 0x82ac28: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x82AC28u;
    {
        const bool branch_taken_0x82ac28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x82AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AC28u;
        // 0x82ac2c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ac28) {
            ctx->pc = 0x82AC3Cu;
            goto label_82ac3c;
        }
    }
    ctx->pc = 0x82AC30u;
    // 0x82ac30: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x82ac30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x82ac34: 0x3e00008  jr          $ra
    ctx->pc = 0x82AC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82AC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AC34u;
        // 0x82ac38: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82AC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82AC3Cu;
label_82ac3c:
    // 0x82ac3c: 0x3e00008  jr          $ra
    ctx->pc = 0x82AC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AC3Cu;
        // 0x82ac40: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82AC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82AC44u;
    // 0x82ac44: 0x0  nop
    ctx->pc = 0x82ac44u;
    // NOP
}
