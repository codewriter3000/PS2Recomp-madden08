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

// Function: sub_0024CBD0
// Address: 0x24cbd0 - 0x24ceb0
void sub_0024CBD0_0x24cbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024CBD0_0x24cbd0");
#endif

    switch (ctx->pc) {
        case 0x24cc1cu: goto label_24cc1c;
        case 0x24cc2cu: goto label_24cc2c;
        case 0x24cc44u: goto label_24cc44;
        case 0x24cc54u: goto label_24cc54;
        case 0x24cc6cu: goto label_24cc6c;
        case 0x24cc7cu: goto label_24cc7c;
        case 0x24cc94u: goto label_24cc94;
        case 0x24cca4u: goto label_24cca4;
        case 0x24ccb4u: goto label_24ccb4;
        case 0x24ccc4u: goto label_24ccc4;
        case 0x24ccd4u: goto label_24ccd4;
        case 0x24ccecu: goto label_24ccec;
        case 0x24cd04u: goto label_24cd04;
        case 0x24cd1cu: goto label_24cd1c;
        case 0x24cd2cu: goto label_24cd2c;
        case 0x24cd80u: goto label_24cd80;
        case 0x24cd9cu: goto label_24cd9c;
        case 0x24cdacu: goto label_24cdac;
        case 0x24cdbcu: goto label_24cdbc;
        case 0x24cdccu: goto label_24cdcc;
        case 0x24cddcu: goto label_24cddc;
        case 0x24cdecu: goto label_24cdec;
        case 0x24cdfcu: goto label_24cdfc;
        case 0x24ce14u: goto label_24ce14;
        case 0x24ce24u: goto label_24ce24;
        case 0x24ce5cu: goto label_24ce5c;
        case 0x24ce78u: goto label_24ce78;
        case 0x24ce88u: goto label_24ce88;
        default: break;
    }

    ctx->pc = 0x24cbd0u;

    // 0x24cbd0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x24cbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x24cbd4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24cbd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24cbd8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24cbd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24cbdc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24cbdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24cbe0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x24cbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24cbe4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24cbe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24cbe8: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x24cbe8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cbec: 0x2c83001d  sltiu       $v1, $a0, 0x1D
    ctx->pc = 0x24cbecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x24cbf0: 0x106000a7  beqz        $v1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x24CBF0u;
    {
        const bool branch_taken_0x24cbf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CBF0u;
        // 0x24cbf4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cbf0) {
            ctx->pc = 0x24CE90u;
            goto label_24ce90;
        }
    }
    ctx->pc = 0x24CBF8u;
    // 0x24cbf8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24cbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24cbfc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24cbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24cc00: 0x244219f0  addiu       $v0, $v0, 0x19F0
    ctx->pc = 0x24cc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6640));
    // 0x24cc04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24cc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24cc08: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24cc08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24cc0c: 0x800008  jr          $a0
    ctx->pc = 0x24CC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24CC14u: goto label_24cc14;
            case 0x24CC24u: goto label_24cc24;
            case 0x24CC34u: goto label_24cc34;
            case 0x24CC4Cu: goto label_24cc4c;
            case 0x24CC5Cu: goto label_24cc5c;
            case 0x24CC74u: goto label_24cc74;
            case 0x24CC84u: goto label_24cc84;
            case 0x24CC9Cu: goto label_24cc9c;
            case 0x24CCACu: goto label_24ccac;
            case 0x24CCBCu: goto label_24ccbc;
            case 0x24CCCCu: goto label_24cccc;
            case 0x24CCDCu: goto label_24ccdc;
            case 0x24CCF4u: goto label_24ccf4;
            case 0x24CD0Cu: goto label_24cd0c;
            case 0x24CD24u: goto label_24cd24;
            case 0x24CD34u: goto label_24cd34;
            case 0x24CD88u: goto label_24cd88;
            case 0x24CDA4u: goto label_24cda4;
            case 0x24CDB4u: goto label_24cdb4;
            case 0x24CDC4u: goto label_24cdc4;
            case 0x24CDD4u: goto label_24cdd4;
            case 0x24CDE4u: goto label_24cde4;
            case 0x24CDF4u: goto label_24cdf4;
            case 0x24CE04u: goto label_24ce04;
            case 0x24CE1Cu: goto label_24ce1c;
            case 0x24CE2Cu: goto label_24ce2c;
            case 0x24CE64u: goto label_24ce64;
            case 0x24CE80u: goto label_24ce80;
            case 0x24CE90u: goto label_24ce90;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CC0Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24CC14u;
label_24cc14:
    // 0x24cc14: 0xc092f4e  jal         func_24BD38
    ctx->pc = 0x24CC14u;
    SET_GPR_U32(ctx, 31, 0x24CC1Cu);
    ctx->pc = 0x24BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BD38u, 0x24CC14u, 0x24CC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CC1Cu;
label_24cc1c:
    // 0x24cc1c: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x24CC1Cu;
    {
        const bool branch_taken_0x24cc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CC1Cu;
        // 0x24cc20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cc1c) {
            ctx->pc = 0x24CE9Cu;
            goto label_24ce9c;
        }
    }
    ctx->pc = 0x24CC24u;
label_24cc24:
    // 0x24cc24: 0xc092f62  jal         func_24BD88
    ctx->pc = 0x24CC24u;
    SET_GPR_U32(ctx, 31, 0x24CC2Cu);
    ctx->pc = 0x24BD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BD88u, 0x24CC24u, 0x24CC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CC2Cu;
label_24cc2c:
    // 0x24cc2c: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x24CC2Cu;
    {
        const bool branch_taken_0x24cc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CC2Cu;
        // 0x24cc30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cc2c) {
            ctx->pc = 0x24CE9Cu;
            goto label_24ce9c;
        }
    }
    ctx->pc = 0x24CC34u;
label_24cc34:
    // 0x24cc34: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x24cc34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x24cc38: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x24cc38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24cc3c: 0xc0930e2  jal         func_24C388
    ctx->pc = 0x24CC3Cu;
    SET_GPR_U32(ctx, 31, 0x24CC44u);
    ctx->pc = 0x24CC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CC3Cu;
    // 0x24cc40: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C388u, 0x24CC3Cu, 0x24CC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CC44u;
label_24cc44:
    // 0x24cc44: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x24CC44u;
    {
        const bool branch_taken_0x24cc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CC44u;
        // 0x24cc48: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cc44) {
            ctx->pc = 0x24CE98u;
            goto label_24ce98;
        }
    }
    ctx->pc = 0x24CC4Cu;
label_24cc4c:
    // 0x24cc4c: 0xc092fce  jal         func_24BF38
    ctx->pc = 0x24CC4Cu;
    SET_GPR_U32(ctx, 31, 0x24CC54u);
    ctx->pc = 0x24BF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BF38u, 0x24CC4Cu, 0x24CC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CC54u;
label_24cc54:
    // 0x24cc54: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x24CC54u;
    {
        const bool branch_taken_0x24cc54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CC54u;
        // 0x24cc58: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cc54) {
            ctx->pc = 0x24CE98u;
            goto label_24ce98;
        }
    }
    ctx->pc = 0x24CC5Cu;
label_24cc5c:
    // 0x24cc5c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x24cc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24cc60: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x24cc60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24cc64: 0xc093064  jal         func_24C190
    ctx->pc = 0x24CC64u;
    SET_GPR_U32(ctx, 31, 0x24CC6Cu);
    ctx->pc = 0x24CC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CC64u;
    // 0x24cc68: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C190u, 0x24CC64u, 0x24CC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CC6Cu;
label_24cc6c:
    // 0x24cc6c: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x24CC6Cu;
    {
        const bool branch_taken_0x24cc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CC6Cu;
        // 0x24cc70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cc6c) {
            ctx->pc = 0x24CE9Cu;
            goto label_24ce9c;
        }
    }
    ctx->pc = 0x24CC74u;
label_24cc74:
    // 0x24cc74: 0xc09302e  jal         func_24C0B8
    ctx->pc = 0x24CC74u;
    SET_GPR_U32(ctx, 31, 0x24CC7Cu);
    ctx->pc = 0x24C0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C0B8u, 0x24CC74u, 0x24CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CC7Cu;
label_24cc7c:
    // 0x24cc7c: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x24CC7Cu;
    {
        const bool branch_taken_0x24cc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CC7Cu;
        // 0x24cc80: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cc7c) {
            ctx->pc = 0x24CE98u;
            goto label_24ce98;
        }
    }
    ctx->pc = 0x24CC84u;
label_24cc84:
    // 0x24cc84: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24cc84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24cc88: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x24cc88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24cc8c: 0xc092fe6  jal         func_24BF98
    ctx->pc = 0x24CC8Cu;
    SET_GPR_U32(ctx, 31, 0x24CC94u);
    ctx->pc = 0x24CC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CC8Cu;
    // 0x24cc90: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BF98u, 0x24CC8Cu, 0x24CC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CC94u;
label_24cc94:
    // 0x24cc94: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x24CC94u;
    {
        const bool branch_taken_0x24cc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CC94u;
        // 0x24cc98: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cc94) {
            ctx->pc = 0x24CE98u;
            goto label_24ce98;
        }
    }
    ctx->pc = 0x24CC9Cu;
label_24cc9c:
    // 0x24cc9c: 0xc093006  jal         func_24C018
    ctx->pc = 0x24CC9Cu;
    SET_GPR_U32(ctx, 31, 0x24CCA4u);
    ctx->pc = 0x24CCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CC9Cu;
    // 0x24cca0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C018u, 0x24CC9Cu, 0x24CCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CCA4u;
label_24cca4:
    // 0x24cca4: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x24CCA4u;
    {
        const bool branch_taken_0x24cca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CCA4u;
        // 0x24cca8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cca4) {
            ctx->pc = 0x24CE98u;
            goto label_24ce98;
        }
    }
    ctx->pc = 0x24CCACu;
label_24ccac:
    // 0x24ccac: 0xc093018  jal         func_24C060
    ctx->pc = 0x24CCACu;
    SET_GPR_U32(ctx, 31, 0x24CCB4u);
    ctx->pc = 0x24CCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CCACu;
    // 0x24ccb0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C060u, 0x24CCACu, 0x24CCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CCB4u;
label_24ccb4:
    // 0x24ccb4: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x24CCB4u;
    {
        const bool branch_taken_0x24ccb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CCB4u;
        // 0x24ccb8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ccb4) {
            ctx->pc = 0x24CE98u;
            goto label_24ce98;
        }
    }
    ctx->pc = 0x24CCBCu;
label_24ccbc:
    // 0x24ccbc: 0xc093040  jal         func_24C100
    ctx->pc = 0x24CCBCu;
    SET_GPR_U32(ctx, 31, 0x24CCC4u);
    ctx->pc = 0x24C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C100u, 0x24CCBCu, 0x24CCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CCC4u;
label_24ccc4:
    // 0x24ccc4: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x24CCC4u;
    {
        const bool branch_taken_0x24ccc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CCC4u;
        // 0x24ccc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ccc4) {
            ctx->pc = 0x24CE98u;
            goto label_24ce98;
        }
    }
    ctx->pc = 0x24CCCCu;
label_24cccc:
    // 0x24cccc: 0xc09304e  jal         func_24C138
    ctx->pc = 0x24CCCCu;
    SET_GPR_U32(ctx, 31, 0x24CCD4u);
    ctx->pc = 0x24C138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C138u, 0x24CCCCu, 0x24CCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CCD4u;
label_24ccd4:
    // 0x24ccd4: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x24CCD4u;
    {
        const bool branch_taken_0x24ccd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CCD4u;
        // 0x24ccd8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ccd4) {
            ctx->pc = 0x24CE98u;
            goto label_24ce98;
        }
    }
    ctx->pc = 0x24CCDCu;
label_24ccdc:
    // 0x24ccdc: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24ccdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24cce0: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x24cce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24cce4: 0xc093030  jal         func_24C0C0
    ctx->pc = 0x24CCE4u;
    SET_GPR_U32(ctx, 31, 0x24CCECu);
    ctx->pc = 0x24CCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CCE4u;
    // 0x24cce8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C0C0u, 0x24CCE4u, 0x24CCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CCECu;
label_24ccec:
    // 0x24ccec: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x24CCECu;
    {
        const bool branch_taken_0x24ccec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CCECu;
        // 0x24ccf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ccec) {
            ctx->pc = 0x24CE9Cu;
            goto label_24ce9c;
        }
    }
    ctx->pc = 0x24CCF4u;
label_24ccf4:
    // 0x24ccf4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24ccf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24ccf8: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x24ccf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24ccfc: 0xc093042  jal         func_24C108
    ctx->pc = 0x24CCFCu;
    SET_GPR_U32(ctx, 31, 0x24CD04u);
    ctx->pc = 0x24CD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CCFCu;
    // 0x24cd00: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C108u, 0x24CCFCu, 0x24CD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CD04u;
label_24cd04:
    // 0x24cd04: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x24CD04u;
    {
        const bool branch_taken_0x24cd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CD04u;
        // 0x24cd08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cd04) {
            ctx->pc = 0x24CE9Cu;
            goto label_24ce9c;
        }
    }
    ctx->pc = 0x24CD0Cu;
label_24cd0c:
    // 0x24cd0c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24cd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24cd10: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x24cd10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24cd14: 0xc093102  jal         func_24C408
    ctx->pc = 0x24CD14u;
    SET_GPR_U32(ctx, 31, 0x24CD1Cu);
    ctx->pc = 0x24CD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CD14u;
    // 0x24cd18: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C408u, 0x24CD14u, 0x24CD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CD1Cu;
label_24cd1c:
    // 0x24cd1c: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x24CD1Cu;
    {
        const bool branch_taken_0x24cd1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CD1Cu;
        // 0x24cd20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cd1c) {
            ctx->pc = 0x24CE9Cu;
            goto label_24ce9c;
        }
    }
    ctx->pc = 0x24CD24u;
label_24cd24:
    // 0x24cd24: 0xc0932be  jal         func_24CAF8
    ctx->pc = 0x24CD24u;
    SET_GPR_U32(ctx, 31, 0x24CD2Cu);
    ctx->pc = 0x24CD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CD24u;
    // 0x24cd28: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CAF8u, 0x24CD24u, 0x24CD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CD2Cu;
label_24cd2c:
    // 0x24cd2c: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x24CD2Cu;
    {
        const bool branch_taken_0x24cd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CD2Cu;
        // 0x24cd30: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cd2c) {
            ctx->pc = 0x24CE98u;
            goto label_24ce98;
        }
    }
    ctx->pc = 0x24CD34u;
label_24cd34:
    // 0x24cd34: 0x8d0c0018  lw          $t4, 0x18($t0)
    ctx->pc = 0x24cd34u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x24cd38: 0x8d0b0014  lw          $t3, 0x14($t0)
    ctx->pc = 0x24cd38u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x24cd3c: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x24cd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x24cd40: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x24cd40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24cd44: 0x8d6a0004  lw          $t2, 0x4($t3)
    ctx->pc = 0x24cd44u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x24cd48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24cd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24cd4c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24cd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x24cd50: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x24cd50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x24cd54: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x24cd54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x24cd58: 0x8d090010  lw          $t1, 0x10($t0)
    ctx->pc = 0x24cd58u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x24cd5c: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x24cd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x24cd60: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x24cd60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24cd64: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x24cd64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x24cd68: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x24cd68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x24cd6c: 0x8d690008  lw          $t1, 0x8($t3)
    ctx->pc = 0x24cd6cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x24cd70: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x24cd70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24cd74: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x24cd74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x24cd78: 0xc093166  jal         func_24C598
    ctx->pc = 0x24CD78u;
    SET_GPR_U32(ctx, 31, 0x24CD80u);
    ctx->pc = 0x24CD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CD78u;
    // 0x24cd7c: 0x8d8b0008  lw          $t3, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C598u, 0x24CD78u, 0x24CD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CD80u;
label_24cd80:
    // 0x24cd80: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x24CD80u;
    {
        const bool branch_taken_0x24cd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CD80u;
        // 0x24cd84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cd80) {
            ctx->pc = 0x24CE9Cu;
            goto label_24ce9c;
        }
    }
    ctx->pc = 0x24CD88u;
label_24cd88:
    // 0x24cd88: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x24cd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x24cd8c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x24cd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24cd90: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x24cd90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24cd94: 0xc093208  jal         func_24C820
    ctx->pc = 0x24CD94u;
    SET_GPR_U32(ctx, 31, 0x24CD9Cu);
    ctx->pc = 0x24CD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CD94u;
    // 0x24cd98: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C820u, 0x24CD94u, 0x24CD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CD9Cu;
label_24cd9c:
    // 0x24cd9c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x24CD9Cu;
    {
        const bool branch_taken_0x24cd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CD9Cu;
        // 0x24cda0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cd9c) {
            ctx->pc = 0x24CE9Cu;
            goto label_24ce9c;
        }
    }
    ctx->pc = 0x24CDA4u;
label_24cda4:
    // 0x24cda4: 0xc0932e0  jal         func_24CB80
    ctx->pc = 0x24CDA4u;
    SET_GPR_U32(ctx, 31, 0x24CDACu);
    ctx->pc = 0x24CDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CDA4u;
    // 0x24cda8: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CB80u, 0x24CDA4u, 0x24CDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CDACu;
label_24cdac:
    // 0x24cdac: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x24CDACu;
    {
        const bool branch_taken_0x24cdac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CDACu;
        // 0x24cdb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cdac) {
            ctx->pc = 0x24CE9Cu;
            goto label_24ce9c;
        }
    }
    ctx->pc = 0x24CDB4u;
label_24cdb4:
    // 0x24cdb4: 0xc093100  jal         func_24C400
    ctx->pc = 0x24CDB4u;
    SET_GPR_U32(ctx, 31, 0x24CDBCu);
    ctx->pc = 0x24C400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C400u, 0x24CDB4u, 0x24CDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CDBCu;
label_24cdbc:
    // 0x24cdbc: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x24CDBCu;
    {
        const bool branch_taken_0x24cdbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CDBCu;
        // 0x24cdc0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cdbc) {
            ctx->pc = 0x24CE98u;
            goto label_24ce98;
        }
    }
    ctx->pc = 0x24CDC4u;
label_24cdc4:
    // 0x24cdc4: 0xc0930fa  jal         func_24C3E8
    ctx->pc = 0x24CDC4u;
    SET_GPR_U32(ctx, 31, 0x24CDCCu);
    ctx->pc = 0x24C3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C3E8u, 0x24CDC4u, 0x24CDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CDCCu;
label_24cdcc:
    // 0x24cdcc: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x24CDCCu;
    {
        const bool branch_taken_0x24cdcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CDCCu;
        // 0x24cdd0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cdcc) {
            ctx->pc = 0x24CE98u;
            goto label_24ce98;
        }
    }
    ctx->pc = 0x24CDD4u;
label_24cdd4:
    // 0x24cdd4: 0xc09301c  jal         func_24C070
    ctx->pc = 0x24CDD4u;
    SET_GPR_U32(ctx, 31, 0x24CDDCu);
    ctx->pc = 0x24CDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CDD4u;
    // 0x24cdd8: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C070u, 0x24CDD4u, 0x24CDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CDDCu;
label_24cddc:
    // 0x24cddc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x24CDDCu;
    {
        const bool branch_taken_0x24cddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CDDCu;
        // 0x24cde0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cddc) {
            ctx->pc = 0x24CE98u;
            goto label_24ce98;
        }
    }
    ctx->pc = 0x24CDE4u;
label_24cde4:
    // 0x24cde4: 0xc092f6e  jal         func_24BDB8
    ctx->pc = 0x24CDE4u;
    SET_GPR_U32(ctx, 31, 0x24CDECu);
    ctx->pc = 0x24BDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BDB8u, 0x24CDE4u, 0x24CDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CDECu;
label_24cdec:
    // 0x24cdec: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x24CDECu;
    {
        const bool branch_taken_0x24cdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CDECu;
        // 0x24cdf0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cdec) {
            ctx->pc = 0x24CE98u;
            goto label_24ce98;
        }
    }
    ctx->pc = 0x24CDF4u;
label_24cdf4:
    // 0x24cdf4: 0xc092fae  jal         func_24BEB8
    ctx->pc = 0x24CDF4u;
    SET_GPR_U32(ctx, 31, 0x24CDFCu);
    ctx->pc = 0x24CDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CDF4u;
    // 0x24cdf8: 0x91040000  lbu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BEB8u, 0x24CDF4u, 0x24CDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CDFCu;
label_24cdfc:
    // 0x24cdfc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x24CDFCu;
    {
        const bool branch_taken_0x24cdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CDFCu;
        // 0x24ce00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cdfc) {
            ctx->pc = 0x24CE9Cu;
            goto label_24ce9c;
        }
    }
    ctx->pc = 0x24CE04u;
label_24ce04:
    // 0x24ce04: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24ce04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24ce08: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x24ce08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24ce0c: 0xc093268  jal         func_24C9A0
    ctx->pc = 0x24CE0Cu;
    SET_GPR_U32(ctx, 31, 0x24CE14u);
    ctx->pc = 0x24CE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CE0Cu;
    // 0x24ce10: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C9A0u, 0x24CE0Cu, 0x24CE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE14u;
label_24ce14:
    // 0x24ce14: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x24CE14u;
    {
        const bool branch_taken_0x24ce14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CE14u;
        // 0x24ce18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ce14) {
            ctx->pc = 0x24CE9Cu;
            goto label_24ce9c;
        }
    }
    ctx->pc = 0x24CE1Cu;
label_24ce1c:
    // 0x24ce1c: 0xc0932a8  jal         func_24CAA0
    ctx->pc = 0x24CE1Cu;
    SET_GPR_U32(ctx, 31, 0x24CE24u);
    ctx->pc = 0x24CE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CE1Cu;
    // 0x24ce20: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CAA0u, 0x24CE1Cu, 0x24CE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE24u;
label_24ce24:
    // 0x24ce24: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x24CE24u;
    {
        const bool branch_taken_0x24ce24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CE24u;
        // 0x24ce28: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ce24) {
            ctx->pc = 0x24CE98u;
            goto label_24ce98;
        }
    }
    ctx->pc = 0x24CE2Cu;
label_24ce2c:
    // 0x24ce2c: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x24ce2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x24ce30: 0x8d0a000c  lw          $t2, 0xC($t0)
    ctx->pc = 0x24ce30u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x24ce34: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x24ce34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x24ce38: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x24ce38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x24ce3c: 0x8d490004  lw          $t1, 0x4($t2)
    ctx->pc = 0x24ce3cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x24ce40: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x24ce40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24ce44: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x24ce44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x24ce48: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x24ce48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24ce4c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x24ce4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x24ce50: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x24ce50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x24ce54: 0xc0931ca  jal         func_24C728
    ctx->pc = 0x24CE54u;
    SET_GPR_U32(ctx, 31, 0x24CE5Cu);
    ctx->pc = 0x24CE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CE54u;
    // 0x24ce58: 0x8d480008  lw          $t0, 0x8($t2) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C728u, 0x24CE54u, 0x24CE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE5Cu;
label_24ce5c:
    // 0x24ce5c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x24CE5Cu;
    {
        const bool branch_taken_0x24ce5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CE5Cu;
        // 0x24ce60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ce5c) {
            ctx->pc = 0x24CE9Cu;
            goto label_24ce9c;
        }
    }
    ctx->pc = 0x24CE64u;
label_24ce64:
    // 0x24ce64: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x24ce64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x24ce68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24ce68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ce6c: 0x24844e90  addiu       $a0, $a0, 0x4E90
    ctx->pc = 0x24ce6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20112));
    // 0x24ce70: 0xc0988da  jal         func_262368
    ctx->pc = 0x24CE70u;
    SET_GPR_U32(ctx, 31, 0x24CE78u);
    ctx->pc = 0x24CE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CE70u;
    // 0x24ce74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x24CE70u, 0x24CE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE78u;
label_24ce78:
    // 0x24ce78: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24CE78u;
    {
        const bool branch_taken_0x24ce78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CE78u;
        // 0x24ce7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ce78) {
            ctx->pc = 0x24CE9Cu;
            goto label_24ce9c;
        }
    }
    ctx->pc = 0x24CE80u;
label_24ce80:
    // 0x24ce80: 0xc0930ba  jal         func_24C2E8
    ctx->pc = 0x24CE80u;
    SET_GPR_U32(ctx, 31, 0x24CE88u);
    ctx->pc = 0x24CE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CE80u;
    // 0x24ce84: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C2E8u, 0x24CE80u, 0x24CE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE88u;
label_24ce88:
    // 0x24ce88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24CE88u;
    {
        const bool branch_taken_0x24ce88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CE88u;
        // 0x24ce8c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ce88) {
            ctx->pc = 0x24CE98u;
            goto label_24ce98;
        }
    }
    ctx->pc = 0x24CE90u;
label_24ce90:
    // 0x24ce90: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24CE90u;
    {
        const bool branch_taken_0x24ce90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CE90u;
        // 0x24ce94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ce90) {
            ctx->pc = 0x24CE9Cu;
            goto label_24ce9c;
        }
    }
    ctx->pc = 0x24CE98u;
label_24ce98:
    // 0x24ce98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24ce98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24ce9c:
    // 0x24ce9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24ce9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24cea0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24cea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24cea4: 0x3e00008  jr          $ra
    ctx->pc = 0x24CEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CEA4u;
        // 0x24cea8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CEACu;
    // 0x24ceac: 0x0  nop
    ctx->pc = 0x24ceacu;
    // NOP
}
