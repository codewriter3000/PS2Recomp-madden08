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

// Function: sub_007F8B80
// Address: 0x7f8b80 - 0x7f8c28
void sub_007F8B80_0x7f8b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F8B80_0x7f8b80");
#endif

    switch (ctx->pc) {
        case 0x7f8b80u: goto label_7f8b80;
        case 0x7f8b84u: goto label_7f8b84;
        case 0x7f8b88u: goto label_7f8b88;
        case 0x7f8b8cu: goto label_7f8b8c;
        case 0x7f8b90u: goto label_7f8b90;
        case 0x7f8b94u: goto label_7f8b94;
        case 0x7f8b98u: goto label_7f8b98;
        case 0x7f8b9cu: goto label_7f8b9c;
        case 0x7f8ba0u: goto label_7f8ba0;
        case 0x7f8ba4u: goto label_7f8ba4;
        case 0x7f8ba8u: goto label_7f8ba8;
        case 0x7f8bacu: goto label_7f8bac;
        case 0x7f8bb0u: goto label_7f8bb0;
        case 0x7f8bb4u: goto label_7f8bb4;
        case 0x7f8bb8u: goto label_7f8bb8;
        case 0x7f8bbcu: goto label_7f8bbc;
        case 0x7f8bc0u: goto label_7f8bc0;
        case 0x7f8bc4u: goto label_7f8bc4;
        case 0x7f8bc8u: goto label_7f8bc8;
        case 0x7f8bccu: goto label_7f8bcc;
        case 0x7f8bd0u: goto label_7f8bd0;
        case 0x7f8bd4u: goto label_7f8bd4;
        case 0x7f8bd8u: goto label_7f8bd8;
        case 0x7f8bdcu: goto label_7f8bdc;
        case 0x7f8be0u: goto label_7f8be0;
        case 0x7f8be4u: goto label_7f8be4;
        case 0x7f8be8u: goto label_7f8be8;
        case 0x7f8becu: goto label_7f8bec;
        case 0x7f8bf0u: goto label_7f8bf0;
        case 0x7f8bf4u: goto label_7f8bf4;
        case 0x7f8bf8u: goto label_7f8bf8;
        case 0x7f8bfcu: goto label_7f8bfc;
        case 0x7f8c00u: goto label_7f8c00;
        case 0x7f8c04u: goto label_7f8c04;
        case 0x7f8c08u: goto label_7f8c08;
        case 0x7f8c0cu: goto label_7f8c0c;
        case 0x7f8c10u: goto label_7f8c10;
        case 0x7f8c14u: goto label_7f8c14;
        case 0x7f8c18u: goto label_7f8c18;
        case 0x7f8c1cu: goto label_7f8c1c;
        case 0x7f8c20u: goto label_7f8c20;
        case 0x7f8c24u: goto label_7f8c24;
        default: break;
    }

    ctx->pc = 0x7f8b80u;

label_7f8b80:
    // 0x7f8b80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f8b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7f8b84:
    // 0x7f8b84: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x7f8b84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7f8b88:
    // 0x7f8b88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7f8b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_7f8b8c:
    // 0x7f8b8c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x7f8b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
label_7f8b90:
    // 0x7f8b90: 0x24428cd0  addiu       $v0, $v0, -0x7330
    ctx->pc = 0x7f8b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937808));
label_7f8b94:
    // 0x7f8b94: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x7f8b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_7f8b98:
    // 0x7f8b98: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x7f8b98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
label_7f8b9c:
    // 0x7f8b9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7f8b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f8ba0:
    // 0x7f8ba0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x7f8ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_7f8ba4:
    // 0x7f8ba4: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x7f8ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
label_7f8ba8:
    // 0x7f8ba8: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x7f8ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
label_7f8bac:
    // 0x7f8bac: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x7f8bacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
label_7f8bb0:
    // 0x7f8bb0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x7f8bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_7f8bb4:
    // 0x7f8bb4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7f8bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7f8bb8:
    // 0x7f8bb8: 0xad040000  sw          $a0, 0x0($t0)
    ctx->pc = 0x7f8bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 4));
label_7f8bbc:
    // 0x7f8bbc: 0xad230018  sw          $v1, 0x18($t1)
    ctx->pc = 0x7f8bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 24), GPR_U32(ctx, 3));
label_7f8bc0:
    // 0x7f8bc0: 0x8f832058  lw          $v1, 0x2058($gp)
    ctx->pc = 0x7f8bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
label_7f8bc4:
    // 0x7f8bc4: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x7f8bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_7f8bc8:
    // 0x7f8bc8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_7f8bcc:
    if (ctx->pc == 0x7F8BCCu) {
        ctx->pc = 0x7F8BD0u;
        goto label_7f8bd0;
    }
    ctx->pc = 0x7F8BC8u;
    {
        const bool branch_taken_0x7f8bc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f8bc8) {
            ctx->pc = 0x7F8BDCu;
            goto label_7f8bdc;
        }
    }
    ctx->pc = 0x7F8BD0u;
label_7f8bd0:
    // 0x7f8bd0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7f8bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7f8bd4:
    // 0x7f8bd4: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
label_7f8bd8:
    if (ctx->pc == 0x7F8BD8u) {
        ctx->pc = 0x7F8BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8BD4u;
        // 0x7f8bd8: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8BDCu;
        goto label_7f8bdc;
    }
    ctx->pc = 0x7F8BD4u;
    {
        const bool branch_taken_0x7f8bd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f8bd4) {
            ctx->pc = 0x7F8BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8BD4u;
            // 0x7f8bd8: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8BC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8bc8;
        }
    }
    ctx->pc = 0x7F8BDCu;
label_7f8bdc:
    // 0x7f8bdc: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
label_7f8be0:
    if (ctx->pc == 0x7F8BE0u) {
        ctx->pc = 0x7F8BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8BDCu;
        // 0x7f8be0: 0x90620010  lbu         $v0, 0x10($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8BE4u;
        goto label_7f8be4;
    }
    ctx->pc = 0x7F8BDCu;
    {
        const bool branch_taken_0x7f8bdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f8bdc) {
            ctx->pc = 0x7F8BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8BDCu;
            // 0x7f8be0: 0x90620010  lbu         $v0, 0x10($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8BF4u;
            goto label_7f8bf4;
        }
    }
    ctx->pc = 0x7F8BE4u;
label_7f8be4:
    // 0x7f8be4: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x7f8be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
label_7f8be8:
    // 0x7f8be8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7f8be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7f8bec:
    // 0x7f8bec: 0x1000000a  b           . + 4 + (0xA << 2)
label_7f8bf0:
    if (ctx->pc == 0x7F8BF0u) {
        ctx->pc = 0x7F8BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8BECu;
        // 0x7f8bf0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8BF4u;
        goto label_7f8bf4;
    }
    ctx->pc = 0x7F8BECu;
    {
        const bool branch_taken_0x7f8bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8BECu;
        // 0x7f8bf0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8bec) {
            ctx->pc = 0x7F8C18u;
            goto label_7f8c18;
        }
    }
    ctx->pc = 0x7F8BF4u;
label_7f8bf4:
    // 0x7f8bf4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7f8bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f8bf8:
    // 0x7f8bf8: 0x54440005  bnel        $v0, $a0, . + 4 + (0x5 << 2)
label_7f8bfc:
    if (ctx->pc == 0x7F8BFCu) {
        ctx->pc = 0x7F8BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8BF8u;
        // 0x7f8bfc: 0xa0640010  sb          $a0, 0x10($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8C00u;
        goto label_7f8c00;
    }
    ctx->pc = 0x7F8BF8u;
    {
        const bool branch_taken_0x7f8bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7f8bf8) {
            ctx->pc = 0x7F8BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8BF8u;
            // 0x7f8bfc: 0xa0640010  sb          $a0, 0x10($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8C10u;
            goto label_7f8c10;
        }
    }
    ctx->pc = 0x7F8C00u;
label_7f8c00:
    // 0x7f8c00: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x7f8c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
label_7f8c04:
    // 0x7f8c04: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x7f8c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_7f8c08:
    // 0x7f8c08: 0x10000003  b           . + 4 + (0x3 << 2)
label_7f8c0c:
    if (ctx->pc == 0x7F8C0Cu) {
        ctx->pc = 0x7F8C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8C08u;
        // 0x7f8c0c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8C10u;
        goto label_7f8c10;
    }
    ctx->pc = 0x7F8C08u;
    {
        const bool branch_taken_0x7f8c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8C08u;
        // 0x7f8c0c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8c08) {
            ctx->pc = 0x7F8C18u;
            goto label_7f8c18;
        }
    }
    ctx->pc = 0x7F8C10u;
label_7f8c10:
    // 0x7f8c10: 0xa0f809  jalr        $a1
label_7f8c14:
    if (ctx->pc == 0x7F8C14u) {
        ctx->pc = 0x7F8C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8C10u;
        // 0x7f8c14: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8C18u;
        goto label_7f8c18;
    }
    ctx->pc = 0x7F8C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7F8C18u);
        ctx->pc = 0x7F8C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8C10u;
        // 0x7f8c14: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8C10u, 0x7F8C18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F8C18u;
label_7f8c18:
    // 0x7f8c18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7f8c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7f8c1c:
    // 0x7f8c1c: 0x3e00008  jr          $ra
label_7f8c20:
    if (ctx->pc == 0x7F8C20u) {
        ctx->pc = 0x7F8C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8C1Cu;
        // 0x7f8c20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8C24u;
        goto label_7f8c24;
    }
    ctx->pc = 0x7F8C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8C1Cu;
        // 0x7f8c20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F8C24u;
label_7f8c24:
    // 0x7f8c24: 0x0  nop
    ctx->pc = 0x7f8c24u;
    // NOP
}
