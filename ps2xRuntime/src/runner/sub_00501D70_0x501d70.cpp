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

// Function: sub_00501D70
// Address: 0x501d70 - 0x501ed0
void sub_00501D70_0x501d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00501D70_0x501d70");
#endif

    switch (ctx->pc) {
        case 0x501d98u: goto label_501d98;
        case 0x501db4u: goto label_501db4;
        case 0x501dbcu: goto label_501dbc;
        case 0x501e0cu: goto label_501e0c;
        case 0x501e1cu: goto label_501e1c;
        case 0x501e98u: goto label_501e98;
        default: break;
    }

    ctx->pc = 0x501d70u;

    // 0x501d70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x501d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x501d74: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x501d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x501d78: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x501d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x501d7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x501d7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501d80: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x501d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x501d84: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x501d84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x501d88: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x501d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x501d8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x501d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x501d90: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x501D90u;
    SET_GPR_U32(ctx, 31, 0x501D98u);
    ctx->pc = 0x501D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501D90u;
    // 0x501d94: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x501D90u, 0x501D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501D98u;
label_501d98:
    // 0x501d98: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x501d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x501d9c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x501D9Cu;
    {
        const bool branch_taken_0x501d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x501d9c) {
            ctx->pc = 0x501DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x501D9Cu;
            // 0x501da0: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x501DACu;
            goto label_501dac;
        }
    }
    ctx->pc = 0x501DA4u;
    // 0x501da4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x501DA4u;
    {
        const bool branch_taken_0x501da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501DA4u;
        // 0x501da8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501da4) {
            ctx->pc = 0x501EB0u;
            goto label_501eb0;
        }
    }
    ctx->pc = 0x501DACu;
label_501dac:
    // 0x501dac: 0xc1c8d4c  jal         func_723530
    ctx->pc = 0x501DACu;
    SET_GPR_U32(ctx, 31, 0x501DB4u);
    ctx->pc = 0x501DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501DACu;
    // 0x501db0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723530u, 0x501DACu, 0x501DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501DB4u;
label_501db4:
    // 0x501db4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x501DB4u;
    SET_GPR_U32(ctx, 31, 0x501DBCu);
    ctx->pc = 0x501DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501DB4u;
    // 0x501db8: 0x245001b0  addiu       $s0, $v0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x501DB4u, 0x501DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501DBCu;
label_501dbc:
    // 0x501dbc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x501dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x501dc0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x501dc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x501dc4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x501dc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x501dc8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x501dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x501dcc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x501dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x501dd0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x501dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x501dd4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x501dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x501dd8: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x501dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x501ddc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x501ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x501de0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x501de0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x501de4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x501de4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x501de8: 0x0  nop
    ctx->pc = 0x501de8u;
    // NOP
    // 0x501dec: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x501DECu;
    {
        const bool branch_taken_0x501dec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x501dec) {
            ctx->pc = 0x501DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x501DECu;
            // 0x501df0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x501DF4u;
            goto label_501df4;
        }
    }
    ctx->pc = 0x501DF4u;
label_501df4:
    // 0x501df4: 0x92240b30  lbu         $a0, 0xB30($s1)
    ctx->pc = 0x501df4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x501df8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x501df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x501dfc: 0x14820021  bne         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x501DFCu;
    {
        const bool branch_taken_0x501dfc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x501E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501DFCu;
        // 0x501e00: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501dfc) {
            ctx->pc = 0x501E84u;
            goto label_501e84;
        }
    }
    ctx->pc = 0x501E04u;
    // 0x501e04: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x501E04u;
    SET_GPR_U32(ctx, 31, 0x501E0Cu);
    ctx->pc = 0x501E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501E04u;
    // 0x501e08: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x501E04u, 0x501E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501E0Cu;
label_501e0c:
    // 0x501e0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x501e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501e10: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x501e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x501e14: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x501E14u;
    SET_GPR_U32(ctx, 31, 0x501E1Cu);
    ctx->pc = 0x501E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501E14u;
    // 0x501e18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x501E14u, 0x501E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501E1Cu;
label_501e1c:
    // 0x501e1c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x501E1Cu;
    {
        const bool branch_taken_0x501e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x501e1c) {
            ctx->pc = 0x501E6Cu;
            goto label_501e6c;
        }
    }
    ctx->pc = 0x501E24u;
    // 0x501e24: 0x10510011  beq         $v0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x501E24u;
    {
        const bool branch_taken_0x501e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x501e24) {
            ctx->pc = 0x501E6Cu;
            goto label_501e6c;
        }
    }
    ctx->pc = 0x501E2Cu;
    // 0x501e2c: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x501e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x501e30: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x501e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x501e34: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x501e34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x501e38: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x501e38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x501e3c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x501e3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x501e40: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x501e40u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x501e44: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x501e44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x501e48: 0x0  nop
    ctx->pc = 0x501e48u;
    // NOP
    // 0x501e4c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x501E4Cu;
    {
        const bool branch_taken_0x501e4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x501e4c) {
            ctx->pc = 0x501E6Cu;
            goto label_501e6c;
        }
    }
    ctx->pc = 0x501E54u;
    // 0x501e54: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x501e54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x501e58: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x501e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x501e5c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x501e5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x501e60: 0x0  nop
    ctx->pc = 0x501e60u;
    // NOP
    // 0x501e64: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x501E64u;
    {
        const bool branch_taken_0x501e64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x501e64) {
            ctx->pc = 0x501E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x501E64u;
            // 0x501e68: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x501E6Cu;
            goto label_501e6c;
        }
    }
    ctx->pc = 0x501E6Cu;
label_501e6c:
    // 0x501e6c: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x501E6Cu;
    {
        const bool branch_taken_0x501e6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x501e6c) {
            ctx->pc = 0x501E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x501E6Cu;
            // 0x501e70: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x501E90u;
            goto label_501e90;
        }
    }
    ctx->pc = 0x501E74u;
    // 0x501e74: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x501E74u;
    {
        const bool branch_taken_0x501e74 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x501e74) {
            ctx->pc = 0x501E90u;
            goto label_501e90;
        }
    }
    ctx->pc = 0x501E7Cu;
    // 0x501e7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x501E7Cu;
    {
        const bool branch_taken_0x501e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501E7Cu;
        // 0x501e80: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501e7c) {
            ctx->pc = 0x501E90u;
            goto label_501e90;
        }
    }
    ctx->pc = 0x501E84u;
label_501e84:
    // 0x501e84: 0x38820001  xori        $v0, $a0, 0x1
    ctx->pc = 0x501e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x501e88: 0x253180a  movz        $v1, $s2, $s3
    ctx->pc = 0x501e88u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
    // 0x501e8c: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x501e8cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_501e90:
    // 0x501e90: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x501E90u;
    SET_GPR_U32(ctx, 31, 0x501E98u);
    ctx->pc = 0x501E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501E90u;
    // 0x501e94: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x501E90u, 0x501E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501E98u;
label_501e98:
    // 0x501e98: 0x2442ff48  addiu       $v0, $v0, -0xB8
    ctx->pc = 0x501e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967112));
    // 0x501e9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x501e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x501ea0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x501ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x501ea4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x501ea4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x501ea8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x501ea8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501eac: 0x243100b  movn        $v0, $s2, $v1
    ctx->pc = 0x501eacu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
label_501eb0:
    // 0x501eb0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x501eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x501eb4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x501eb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x501eb8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x501eb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x501ebc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x501ebcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x501ec0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x501ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x501ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x501EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x501EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501EC4u;
        // 0x501ec8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x501EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x501ECCu;
    // 0x501ecc: 0x0  nop
    ctx->pc = 0x501eccu;
    // NOP
}
