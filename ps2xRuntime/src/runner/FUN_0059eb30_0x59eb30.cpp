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

// Function: FUN_0059eb30
// Address: 0x59eb30 - 0x59ec78
void FUN_0059eb30_0x59eb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059eb30_0x59eb30");
#endif

    switch (ctx->pc) {
        case 0x59eb74u: goto label_59eb74;
        case 0x59eb7cu: goto label_59eb7c;
        case 0x59eb84u: goto label_59eb84;
        case 0x59ebb0u: goto label_59ebb0;
        case 0x59ebc4u: goto label_59ebc4;
        case 0x59ebe8u: goto label_59ebe8;
        case 0x59ec00u: goto label_59ec00;
        case 0x59ec1cu: goto label_59ec1c;
        default: break;
    }

    ctx->pc = 0x59eb30u;

    // 0x59eb30: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x59eb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x59eb34: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x59eb34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x59eb38: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x59eb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x59eb3c: 0x90627d2d  lbu         $v0, 0x7D2D($v1)
    ctx->pc = 0x59eb3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x59eb40: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x59eb40u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59eb44: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x59eb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x59eb48: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x59eb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x59eb4c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x59eb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x59eb50: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x59eb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x59eb54: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x59eb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x59eb58: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x59eb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x59eb5c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x59eb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x59eb60: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x59eb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x59eb64: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x59EB64u;
    {
        const bool branch_taken_0x59eb64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59EB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EB64u;
        // 0x59eb68: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59eb64) {
            ctx->pc = 0x59EC44u;
            goto label_59ec44;
        }
    }
    ctx->pc = 0x59EB6Cu;
    // 0x59eb6c: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59EB6Cu;
    SET_GPR_U32(ctx, 31, 0x59EB74u);
    ctx->pc = 0x59EB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EB6Cu;
    // 0x59eb70: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59EB6Cu, 0x59EB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EB74u;
label_59eb74:
    // 0x59eb74: 0xc147480  jal         func_51D200
    ctx->pc = 0x59EB74u;
    SET_GPR_U32(ctx, 31, 0x59EB7Cu);
    ctx->pc = 0x59EB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EB74u;
    // 0x59eb78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x59EB74u, 0x59EB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EB7Cu;
label_59eb7c:
    // 0x59eb7c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59EB7Cu;
    SET_GPR_U32(ctx, 31, 0x59EB84u);
    ctx->pc = 0x59EB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EB7Cu;
    // 0x59eb80: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59EB7Cu, 0x59EB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EB84u;
label_59eb84:
    // 0x59eb84: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x59eb84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x59eb88: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x59EB88u;
    {
        const bool branch_taken_0x59eb88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x59eb88) {
            ctx->pc = 0x59EB98u;
            goto label_59eb98;
        }
    }
    ctx->pc = 0x59EB90u;
    // 0x59eb90: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x59EB90u;
    {
        const bool branch_taken_0x59eb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EB90u;
        // 0x59eb94: 0x60b02d  daddu       $s6, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59eb90) {
            ctx->pc = 0x59EC44u;
            goto label_59ec44;
        }
    }
    ctx->pc = 0x59EB98u;
label_59eb98:
    // 0x59eb98: 0x1280002a  beqz        $s4, . + 4 + (0x2A << 2)
    ctx->pc = 0x59EB98u;
    {
        const bool branch_taken_0x59eb98 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EB98u;
        // 0x59eb9c: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59eb98) {
            ctx->pc = 0x59EC44u;
            goto label_59ec44;
        }
    }
    ctx->pc = 0x59EBA0u;
    // 0x59eba0: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x59eba0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x59eba4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x59eba4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59eba8: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x59eba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ebac: 0x0  nop
    ctx->pc = 0x59ebacu;
    // NOP
label_59ebb0:
    // 0x59ebb0: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x59ebb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x59ebb4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x59ebb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ebb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59ebb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ebbc: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x59EBBCu;
    SET_GPR_U32(ctx, 31, 0x59EBC4u);
    ctx->pc = 0x59EBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EBBCu;
    // 0x59ebc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x59EBBCu, 0x59EBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EBC4u;
label_59ebc4:
    // 0x59ebc4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x59ebc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x59ebc8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x59ebc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x59ebcc: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x59ebccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x59ebd0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x59EBD0u;
    {
        const bool branch_taken_0x59ebd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59EBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EBD0u;
        // 0x59ebd4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ebd0) {
            ctx->pc = 0x59EBB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59ebb0;
        }
    }
    ctx->pc = 0x59EBD8u;
    // 0x59ebd8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x59ebd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ebdc: 0x241e00ff  addiu       $fp, $zero, 0xFF
    ctx->pc = 0x59ebdcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59ebe0: 0x24170014  addiu       $s7, $zero, 0x14
    ctx->pc = 0x59ebe0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x59ebe4: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x59ebe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_59ebe8:
    // 0x59ebe8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x59ebe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x59ebec: 0x505e0012  beql        $v0, $fp, . + 4 + (0x12 << 2)
    ctx->pc = 0x59EBECu;
    {
        const bool branch_taken_0x59ebec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        if (branch_taken_0x59ebec) {
            ctx->pc = 0x59EBF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59EBECu;
            // 0x59ebf0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59EC38u;
            goto label_59ec38;
        }
    }
    ctx->pc = 0x59EBF4u;
    // 0x59ebf4: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x59ebf4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x59ebf8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x59EBF8u;
    SET_GPR_U32(ctx, 31, 0x59EC00u);
    ctx->pc = 0x59EBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EBF8u;
    // 0x59ebfc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x59EBF8u, 0x59EC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EC00u;
label_59ec00:
    // 0x59ec00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59ec00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ec04: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x59ec04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x59ec08: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x59ec08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x59ec0c: 0x10770009  beq         $v1, $s7, . + 4 + (0x9 << 2)
    ctx->pc = 0x59EC0Cu;
    {
        const bool branch_taken_0x59ec0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        ctx->pc = 0x59EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EC0Cu;
        // 0x59ec10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ec0c) {
            ctx->pc = 0x59EC34u;
            goto label_59ec34;
        }
    }
    ctx->pc = 0x59EC14u;
    // 0x59ec14: 0xc167942  jal         func_59E508
    ctx->pc = 0x59EC14u;
    SET_GPR_U32(ctx, 31, 0x59EC1Cu);
    ctx->pc = 0x59EC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EC14u;
    // 0x59ec18: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59E508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59E508u, 0x59EC14u, 0x59EC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EC1Cu;
label_59ec1c:
    // 0x59ec1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x59ec1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ec20: 0x2a3102a  slt         $v0, $s5, $v1
    ctx->pc = 0x59ec20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x59ec24: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x59EC24u;
    {
        const bool branch_taken_0x59ec24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59ec24) {
            ctx->pc = 0x59EC28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59EC24u;
            // 0x59ec28: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59EC38u;
            goto label_59ec38;
        }
    }
    ctx->pc = 0x59EC2Cu;
    // 0x59ec2c: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x59ec2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ec30: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x59ec30u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_59ec34:
    // 0x59ec34: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x59ec34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_59ec38:
    // 0x59ec38: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x59ec38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x59ec3c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x59EC3Cu;
    {
        const bool branch_taken_0x59ec3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59EC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EC3Cu;
        // 0x59ec40: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ec3c) {
            ctx->pc = 0x59EBE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59ebe8;
        }
    }
    ctx->pc = 0x59EC44u;
label_59ec44:
    // 0x59ec44: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x59ec44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ec48: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x59ec48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x59ec4c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x59ec4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x59ec50: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x59ec50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x59ec54: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x59ec54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x59ec58: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x59ec58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x59ec5c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x59ec5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x59ec60: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x59ec60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59ec64: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x59ec64u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59ec68: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x59ec68u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59ec6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x59ec6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59ec70: 0x3e00008  jr          $ra
    ctx->pc = 0x59EC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59EC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EC70u;
        // 0x59ec74: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59EC70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59EC78u;
}
