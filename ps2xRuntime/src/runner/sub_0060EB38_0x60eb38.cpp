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

// Function: sub_0060EB38
// Address: 0x60eb38 - 0x60ee00
void sub_0060EB38_0x60eb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060EB38_0x60eb38");
#endif

    switch (ctx->pc) {
        case 0x60eb90u: goto label_60eb90;
        case 0x60eba0u: goto label_60eba0;
        case 0x60ebacu: goto label_60ebac;
        case 0x60ebe4u: goto label_60ebe4;
        case 0x60ec10u: goto label_60ec10;
        case 0x60ec30u: goto label_60ec30;
        case 0x60ec48u: goto label_60ec48;
        case 0x60ec58u: goto label_60ec58;
        case 0x60ec6cu: goto label_60ec6c;
        case 0x60ec7cu: goto label_60ec7c;
        case 0x60ec84u: goto label_60ec84;
        case 0x60ec90u: goto label_60ec90;
        case 0x60eca0u: goto label_60eca0;
        case 0x60ecb4u: goto label_60ecb4;
        case 0x60eda4u: goto label_60eda4;
        case 0x60edc0u: goto label_60edc0;
        default: break;
    }

    ctx->pc = 0x60eb38u;

    // 0x60eb38: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x60eb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x60eb3c: 0xafa50024  sw          $a1, 0x24($sp)
    ctx->pc = 0x60eb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
    // 0x60eb40: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x60eb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x60eb44: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x60eb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x60eb48: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x60eb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x60eb4c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x60eb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x60eb50: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x60eb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x60eb54: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x60eb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x60eb58: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x60eb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x60eb5c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x60eb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x60eb60: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x60eb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x60eb64: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x60eb64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x60eb68: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x60eb68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x60eb6c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x60EB6Cu;
    {
        const bool branch_taken_0x60eb6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EB6Cu;
        // 0x60eb70: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60eb6c) {
            ctx->pc = 0x60EB88u;
            goto label_60eb88;
        }
    }
    ctx->pc = 0x60EB74u;
    // 0x60eb74: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x60eb74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60eb78: 0x0  nop
    ctx->pc = 0x60eb78u;
    // NOP
    // 0x60eb7c: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x60eb7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x60eb80: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x60eb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x60eb84: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x60eb84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_60eb88:
    // 0x60eb88: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60EB88u;
    SET_GPR_U32(ctx, 31, 0x60EB90u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60EB88u, 0x60EB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EB90u;
label_60eb90:
    // 0x60eb90: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x60eb90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x60eb94: 0x8e107574  lw          $s0, 0x7574($s0)
    ctx->pc = 0x60eb94u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x907574u));
    // 0x60eb98: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60EB98u;
    SET_GPR_U32(ctx, 31, 0x60EBA0u);
    ctx->pc = 0x60EB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EB98u;
    // 0x60eb9c: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60EB98u, 0x60EBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EBA0u;
label_60eba0:
    // 0x60eba0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60eba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60eba4: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x60EBA4u;
    SET_GPR_U32(ctx, 31, 0x60EBACu);
    ctx->pc = 0x60EBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EBA4u;
    // 0x60eba8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x60EBA4u, 0x60EBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EBACu;
label_60ebac:
    // 0x60ebac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x60EBACu;
    {
        const bool branch_taken_0x60ebac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EBACu;
        // 0x60ebb0: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ebac) {
            ctx->pc = 0x60EBC8u;
            goto label_60ebc8;
        }
    }
    ctx->pc = 0x60EBB4u;
    // 0x60ebb4: 0x9062014e  lbu         $v0, 0x14E($v1)
    ctx->pc = 0x60ebb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 334)));
    // 0x60ebb8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60EBB8u;
    {
        const bool branch_taken_0x60ebb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EBB8u;
        // 0x60ebbc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ebb8) {
            ctx->pc = 0x60EBC8u;
            goto label_60ebc8;
        }
    }
    ctx->pc = 0x60EBC0u;
    // 0x60ebc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x60EBC0u;
    {
        const bool branch_taken_0x60ebc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EBC0u;
        // 0x60ebc4: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ebc0) {
            ctx->pc = 0x60EBCCu;
            goto label_60ebcc;
        }
    }
    ctx->pc = 0x60EBC8u;
label_60ebc8:
    // 0x60ebc8: 0x9062014d  lbu         $v0, 0x14D($v1)
    ctx->pc = 0x60ebc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 333)));
label_60ebcc:
    // 0x60ebcc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x60ebccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60ebd0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x60ebd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x60ebd4: 0x1040007c  beqz        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x60EBD4u;
    {
        const bool branch_taken_0x60ebd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EBD4u;
        // 0x60ebd8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ebd4) {
            ctx->pc = 0x60EDC8u;
            goto label_60edc8;
        }
    }
    ctx->pc = 0x60EBDCu;
    // 0x60ebdc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60EBDCu;
    SET_GPR_U32(ctx, 31, 0x60EBE4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60EBDCu, 0x60EBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EBE4u;
label_60ebe4:
    // 0x60ebe4: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x60ebe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x60ebe8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x60ebe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x60ebec: 0x24630150  addiu       $v1, $v1, 0x150
    ctx->pc = 0x60ebecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 336));
    // 0x60ebf0: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x60ebf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x60ebf4: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x60ebf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x60ebf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x60ebf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60ebfc: 0x9082014f  lbu         $v0, 0x14F($a0)
    ctx->pc = 0x60ebfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 335)));
    // 0x60ec00: 0x50430063  beql        $v0, $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x60EC00u;
    {
        const bool branch_taken_0x60ec00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x60ec00) {
            ctx->pc = 0x60EC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60EC00u;
            // 0x60ec04: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60ED90u;
            goto label_60ed90;
        }
    }
    ctx->pc = 0x60EC08u;
    // 0x60ec08: 0xa083014f  sb          $v1, 0x14F($a0)
    ctx->pc = 0x60ec08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 335), (uint8_t)GPR_U32(ctx, 3));
    // 0x60ec0c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x60ec0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_60ec10:
    // 0x60ec10: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x60ec10u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ec14: 0x9062014d  lbu         $v0, 0x14D($v1)
    ctx->pc = 0x60ec14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 333)));
    // 0x60ec18: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x60ec18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x60ec1c: 0x18400058  blez        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x60EC1Cu;
    {
        const bool branch_taken_0x60ec1c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x60EC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EC1Cu;
        // 0x60ec20: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ec1c) {
            ctx->pc = 0x60ED80u;
            goto label_60ed80;
        }
    }
    ctx->pc = 0x60EC24u;
    // 0x60ec24: 0x8fb50034  lw          $s5, 0x34($sp)
    ctx->pc = 0x60ec24u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x60ec28: 0x2b6a021  addu        $s4, $s5, $s6
    ctx->pc = 0x60ec28u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x60ec2c: 0x0  nop
    ctx->pc = 0x60ec2cu;
    // NOP
label_60ec30:
    // 0x60ec30: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x60ec30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x60ec34: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x60ec34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x60ec38: 0x92850000  lbu         $a1, 0x0($s4)
    ctx->pc = 0x60ec38u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x60ec3c: 0x2a29821  addu        $s3, $s5, $v0
    ctx->pc = 0x60ec3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x60ec40: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60EC40u;
    SET_GPR_U32(ctx, 31, 0x60EC48u);
    ctx->pc = 0x60EC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EC40u;
    // 0x60ec44: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60EC40u, 0x60EC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EC48u;
label_60ec48:
    // 0x60ec48: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x60ec48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x60ec4c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x60ec4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ec50: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60EC50u;
    SET_GPR_U32(ctx, 31, 0x60EC58u);
    ctx->pc = 0x60EC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EC50u;
    // 0x60ec54: 0x92650000  lbu         $a1, 0x0($s3) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60EC50u, 0x60EC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EC58u;
label_60ec58:
    // 0x60ec58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x60ec58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ec5c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x60ec5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ec60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x60ec60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ec64: 0xc184082  jal         func_610208
    ctx->pc = 0x60EC64u;
    SET_GPR_U32(ctx, 31, 0x60EC6Cu);
    ctx->pc = 0x60EC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EC64u;
    // 0x60ec68: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x60EC64u, 0x60EC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EC6Cu;
label_60ec6c:
    // 0x60ec6c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x60ec6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x60ec70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x60ec70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ec74: 0xc184082  jal         func_610208
    ctx->pc = 0x60EC74u;
    SET_GPR_U32(ctx, 31, 0x60EC7Cu);
    ctx->pc = 0x60EC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EC74u;
    // 0x60ec78: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x60EC74u, 0x60EC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EC7Cu;
label_60ec7c:
    // 0x60ec7c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60EC7Cu;
    SET_GPR_U32(ctx, 31, 0x60EC84u);
    ctx->pc = 0x60EC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EC7Cu;
    // 0x60ec80: 0x8f909e04  lw          $s0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60EC7Cu, 0x60EC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EC84u;
label_60ec84:
    // 0x60ec84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60ec84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ec88: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x60EC88u;
    SET_GPR_U32(ctx, 31, 0x60EC90u);
    ctx->pc = 0x60EC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EC88u;
    // 0x60ec8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x60EC88u, 0x60EC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EC90u;
label_60ec90:
    // 0x60ec90: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x60EC90u;
    {
        const bool branch_taken_0x60ec90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EC90u;
        // 0x60ec94: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ec90) {
            ctx->pc = 0x60ED38u;
            goto label_60ed38;
        }
    }
    ctx->pc = 0x60EC98u;
    // 0x60ec98: 0xc18c8ea  jal         func_6323A8
    ctx->pc = 0x60EC98u;
    SET_GPR_U32(ctx, 31, 0x60ECA0u);
    ctx->pc = 0x60EC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EC98u;
    // 0x60ec9c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6323A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6323A8u, 0x60EC98u, 0x60ECA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60ECA0u;
label_60eca0:
    // 0x60eca0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x60eca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x60eca4: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x60eca4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x60eca8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60eca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ecac: 0xc18c8ea  jal         func_6323A8
    ctx->pc = 0x60ECACu;
    SET_GPR_U32(ctx, 31, 0x60ECB4u);
    ctx->pc = 0x60ECB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60ECACu;
    // 0x60ecb0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6323A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6323A8u, 0x60ECACu, 0x60ECB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60ECB4u;
label_60ecb4:
    // 0x60ecb4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x60ecb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60ecb8: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x60ECB8u;
    {
        const bool branch_taken_0x60ecb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x60ECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ECB8u;
        // 0x60ecbc: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ecb8) {
            ctx->pc = 0x60ECF8u;
            goto label_60ecf8;
        }
    }
    ctx->pc = 0x60ECC0u;
    // 0x60ecc0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60ECC0u;
    {
        const bool branch_taken_0x60ecc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x60ECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ECC0u;
        // 0x60ecc4: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ecc0) {
            ctx->pc = 0x60ECD8u;
            goto label_60ecd8;
        }
    }
    ctx->pc = 0x60ECC8u;
    // 0x60ecc8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x60ECC8u;
    {
        const bool branch_taken_0x60ecc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ECC8u;
        // 0x60eccc: 0xc7a20004  lwc1        $f2, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ecc8) {
            ctx->pc = 0x60ED0Cu;
            goto label_60ed0c;
        }
    }
    ctx->pc = 0x60ECD0u;
    // 0x60ecd0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x60ecd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60ecd4: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x60ecd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_60ecd8:
    // 0x60ecd8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60ecd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60ecdc: 0x0  nop
    ctx->pc = 0x60ecdcu;
    // NOP
    // 0x60ece0: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x60ECE0u;
    {
        const bool branch_taken_0x60ece0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60ECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ECE0u;
        // 0x60ece4: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ece0) {
            ctx->pc = 0x60ED64u;
            goto label_60ed64;
        }
    }
    ctx->pc = 0x60ECE8u;
    // 0x60ece8: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x60ECE8u;
    {
        const bool branch_taken_0x60ece8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x60ECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ECE8u;
        // 0x60ecec: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ece8) {
            ctx->pc = 0x60ED0Cu;
            goto label_60ed0c;
        }
    }
    ctx->pc = 0x60ECF0u;
    // 0x60ecf0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x60ECF0u;
    {
        const bool branch_taken_0x60ecf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ECF0u;
        // 0x60ecf4: 0x32f600ff  andi        $s6, $s7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ecf0) {
            ctx->pc = 0x60ED6Cu;
            goto label_60ed6c;
        }
    }
    ctx->pc = 0x60ECF8u;
label_60ecf8:
    // 0x60ecf8: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x60ecf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60ecfc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60ecfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60ed00: 0x0  nop
    ctx->pc = 0x60ed00u;
    // NOP
    // 0x60ed04: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x60ED04u;
    {
        const bool branch_taken_0x60ed04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60ED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ED04u;
        // 0x60ed08: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ed04) {
            ctx->pc = 0x60ED64u;
            goto label_60ed64;
        }
    }
    ctx->pc = 0x60ED0Cu;
label_60ed0c:
    // 0x60ed0c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x60ed0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60ed10: 0x0  nop
    ctx->pc = 0x60ed10u;
    // NOP
    // 0x60ed14: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x60ED14u;
    {
        const bool branch_taken_0x60ed14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60ED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ED14u;
        // 0x60ed18: 0x2b71021  addu        $v0, $s5, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ed14) {
            ctx->pc = 0x60ED64u;
            goto label_60ed64;
        }
    }
    ctx->pc = 0x60ED1Cu;
    // 0x60ed1c: 0x2b61821  addu        $v1, $s5, $s6
    ctx->pc = 0x60ed1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x60ed20: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x60ed20u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60ed24: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x60ed24u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60ed28: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x60ed28u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60ed2c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x60ed2cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x60ed30: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x60ED30u;
    {
        const bool branch_taken_0x60ed30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60ED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ED30u;
        // 0x60ed34: 0xa0450000  sb          $a1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ed30) {
            ctx->pc = 0x60ED64u;
            goto label_60ed64;
        }
    }
    ctx->pc = 0x60ED38u;
label_60ed38:
    // 0x60ed38: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x60ed38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60ed3c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x60ed3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60ed40: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x60ed40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60ed44: 0x0  nop
    ctx->pc = 0x60ed44u;
    // NOP
    // 0x60ed48: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x60ED48u;
    {
        const bool branch_taken_0x60ed48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ED48u;
        // 0x60ed4c: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ed48) {
            ctx->pc = 0x60ED68u;
            goto label_60ed68;
        }
    }
    ctx->pc = 0x60ED50u;
    // 0x60ed50: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x60ed50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x60ed54: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x60ed54u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60ed58: 0x92850000  lbu         $a1, 0x0($s4)
    ctx->pc = 0x60ed58u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x60ed5c: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x60ed5cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x60ed60: 0xa2650000  sb          $a1, 0x0($s3)
    ctx->pc = 0x60ed60u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 5));
label_60ed64:
    // 0x60ed64: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x60ed64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_60ed68:
    // 0x60ed68: 0x32f600ff  andi        $s6, $s7, 0xFF
    ctx->pc = 0x60ed68u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
label_60ed6c:
    // 0x60ed6c: 0x9062014d  lbu         $v0, 0x14D($v1)
    ctx->pc = 0x60ed6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 333)));
    // 0x60ed70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x60ed70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x60ed74: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x60ed74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x60ed78: 0x1440ffad  bnez        $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x60ED78u;
    {
        const bool branch_taken_0x60ed78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60ED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ED78u;
        // 0x60ed7c: 0x2b6a021  addu        $s4, $s5, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ed78) {
            ctx->pc = 0x60EC30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60ec30;
        }
    }
    ctx->pc = 0x60ED80u;
label_60ed80:
    // 0x60ed80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60ed80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60ed84: 0x13c2ffa2  beq         $fp, $v0, . + 4 + (-0x5E << 2)
    ctx->pc = 0x60ED84u;
    {
        const bool branch_taken_0x60ed84 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        ctx->pc = 0x60ED88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60ED84u;
        // 0x60ed88: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ed84) {
            ctx->pc = 0x60EC10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60ec10;
        }
    }
    ctx->pc = 0x60ED8Cu;
    // 0x60ed8c: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x60ed8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_60ed90:
    // 0x60ed90: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x60ed90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60ed94: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x60ed94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x60ed98: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x60ed98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x60ed9c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60ED9Cu;
    SET_GPR_U32(ctx, 31, 0x60EDA4u);
    ctx->pc = 0x60EDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60ED9Cu;
    // 0x60eda0: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60ED9Cu, 0x60EDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EDA4u;
label_60eda4:
    // 0x60eda4: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x60eda4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x60eda8: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x60EDA8u;
    {
        const bool branch_taken_0x60eda8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EDA8u;
        // 0x60edac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60eda8) {
            ctx->pc = 0x60EDC8u;
            goto label_60edc8;
        }
    }
    ctx->pc = 0x60EDB0u;
    // 0x60edb0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x60edb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60edb4: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x60edb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x60edb8: 0xc184082  jal         func_610208
    ctx->pc = 0x60EDB8u;
    SET_GPR_U32(ctx, 31, 0x60EDC0u);
    ctx->pc = 0x60EDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60EDB8u;
    // 0x60edbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x60EDB8u, 0x60EDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60EDC0u;
label_60edc0:
    // 0x60edc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x60EDC0u;
    {
        const bool branch_taken_0x60edc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EDC0u;
        // 0x60edc4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60edc0) {
            ctx->pc = 0x60EDCCu;
            goto label_60edcc;
        }
    }
    ctx->pc = 0x60EDC8u;
label_60edc8:
    // 0x60edc8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x60edc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_60edcc:
    // 0x60edcc: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x60edccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x60edd0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x60edd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x60edd4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x60edd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x60edd8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x60edd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x60eddc: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x60eddcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x60ede0: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x60ede0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60ede4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x60ede4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60ede8: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x60ede8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60edec: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x60edecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60edf0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x60edf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60edf4: 0x3e00008  jr          $ra
    ctx->pc = 0x60EDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60EDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60EDF4u;
        // 0x60edf8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60EDF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60EDFCu;
    // 0x60edfc: 0x0  nop
    ctx->pc = 0x60edfcu;
    // NOP
}
