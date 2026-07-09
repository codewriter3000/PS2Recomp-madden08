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

// Function: sub_00581DE8
// Address: 0x581de8 - 0x581f78
void sub_00581DE8_0x581de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00581DE8_0x581de8");
#endif

    switch (ctx->pc) {
        case 0x581e50u: goto label_581e50;
        case 0x581e74u: goto label_581e74;
        case 0x581e8cu: goto label_581e8c;
        case 0x581ea8u: goto label_581ea8;
        case 0x581ec8u: goto label_581ec8;
        case 0x581ef4u: goto label_581ef4;
        case 0x581f08u: goto label_581f08;
        case 0x581f1cu: goto label_581f1c;
        default: break;
    }

    ctx->pc = 0x581de8u;

    // 0x581de8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x581de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x581dec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x581decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x581df0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x581df0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x581df4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x581df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x581df8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x581df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x581dfc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x581dfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581e00: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x581e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x581e04: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x581e04u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581e08: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x581e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x581e0c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x581e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x581e10: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x581e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x581e14: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x581e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x581e18: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x581e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x581e1c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x581e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x581e20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x581e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x581e24: 0xe640001c  swc1        $f0, 0x1C($s2)
    ctx->pc = 0x581e24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    // 0x581e28: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x581e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x581e2c: 0xe6400018  swc1        $f0, 0x18($s2)
    ctx->pc = 0x581e2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x581e30: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x581e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x581e34: 0xae400020  sw          $zero, 0x20($s2)
    ctx->pc = 0x581e34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
    // 0x581e38: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x581E38u;
    {
        const bool branch_taken_0x581e38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x581E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581E38u;
        // 0x581e3c: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581e38) {
            ctx->pc = 0x581E8Cu;
            goto label_581e8c;
        }
    }
    ctx->pc = 0x581E40u;
    // 0x581e40: 0xae450064  sw          $a1, 0x64($s2)
    ctx->pc = 0x581e40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 100), GPR_U32(ctx, 5));
    // 0x581e44: 0x94b00006  lhu         $s0, 0x6($a1)
    ctx->pc = 0x581e44u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x581e48: 0xc11af2c  jal         func_46BCB0
    ctx->pc = 0x581E48u;
    SET_GPR_U32(ctx, 31, 0x581E50u);
    ctx->pc = 0x581E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581E48u;
    // 0x581e4c: 0x102180  sll         $a0, $s0, 6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCB0u, 0x581E48u, 0x581E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581E50u;
label_581e50:
    // 0x581e50: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x581e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x581e54: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x581e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x581e58: 0x24060202  addiu       $a2, $zero, 0x202
    ctx->pc = 0x581e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 514));
    // 0x581e5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x581e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581e60: 0xa6430030  sh          $v1, 0x30($s2)
    ctx->pc = 0x581e60u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x581e64: 0xa645002c  sh          $a1, 0x2C($s2)
    ctx->pc = 0x581e64u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 44), (uint16_t)GPR_U32(ctx, 5));
    // 0x581e68: 0xae420068  sw          $v0, 0x68($s2)
    ctx->pc = 0x581e68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 2));
    // 0x581e6c: 0xc1d6ede  jal         func_75BB78
    ctx->pc = 0x581E6Cu;
    SET_GPR_U32(ctx, 31, 0x581E74u);
    ctx->pc = 0x581E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581E6Cu;
    // 0x581e70: 0xa646002e  sh          $a2, 0x2E($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 46), (uint16_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75BB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75BB78u, 0x581E6Cu, 0x581E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581E74u;
label_581e74:
    // 0x581e74: 0x8e430068  lw          $v1, 0x68($s2)
    ctx->pc = 0x581e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x581e78: 0x2644002c  addiu       $a0, $s2, 0x2C
    ctx->pc = 0x581e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x581e7c: 0x8e450064  lw          $a1, 0x64($s2)
    ctx->pc = 0x581e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x581e80: 0xae42005c  sw          $v0, 0x5C($s2)
    ctx->pc = 0x581e80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 2));
    // 0x581e84: 0xc1602ee  jal         func_580BB8
    ctx->pc = 0x581E84u;
    SET_GPR_U32(ctx, 31, 0x581E8Cu);
    ctx->pc = 0x581E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581E84u;
    // 0x581e88: 0xae430060  sw          $v1, 0x60($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580BB8u, 0x581E84u, 0x581E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581E8Cu;
label_581e8c:
    // 0x581e8c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x581e8cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581e90: 0x265500ac  addiu       $s5, $s2, 0xAC
    ctx->pc = 0x581e90u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 172));
    // 0x581e94: 0x265400a8  addiu       $s4, $s2, 0xA8
    ctx->pc = 0x581e94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 168));
    // 0x581e98: 0x26560078  addiu       $s6, $s2, 0x78
    ctx->pc = 0x581e98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
    // 0x581e9c: 0x2651006c  addiu       $s1, $s2, 0x6C
    ctx->pc = 0x581e9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 108));
    // 0x581ea0: 0x3c0982d  daddu       $s3, $fp, $zero
    ctx->pc = 0x581ea0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581ea4: 0x0  nop
    ctx->pc = 0x581ea4u;
    // NOP
label_581ea8:
    // 0x581ea8: 0x13c00019  beqz        $fp, . + 4 + (0x19 << 2)
    ctx->pc = 0x581EA8u;
    {
        const bool branch_taken_0x581ea8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x581EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581EA8u;
        // 0x581eac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581ea8) {
            ctx->pc = 0x581F10u;
            goto label_581f10;
        }
    }
    ctx->pc = 0x581EB0u;
    // 0x581eb0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x581eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x581eb4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x581EB4u;
    {
        const bool branch_taken_0x581eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x581EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581EB4u;
        // 0x581eb8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581eb4) {
            ctx->pc = 0x581F10u;
            goto label_581f10;
        }
    }
    ctx->pc = 0x581EBCu;
    // 0x581ebc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x581ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581ec0: 0xc12c8ae  jal         func_4B22B8
    ctx->pc = 0x581EC0u;
    SET_GPR_U32(ctx, 31, 0x581EC8u);
    ctx->pc = 0x581EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581EC0u;
    // 0x581ec4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B22B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B22B8u, 0x581EC0u, 0x581EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581EC8u;
label_581ec8:
    // 0x581ec8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x581ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x581ecc: 0xae220044  sw          $v0, 0x44($s1)
    ctx->pc = 0x581eccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
    // 0x581ed0: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x581ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x581ed4: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x581ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x581ed8: 0x94700006  lhu         $s0, 0x6($v1)
    ctx->pc = 0x581ed8u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x581edc: 0xa622000c  sh          $v0, 0xC($s1)
    ctx->pc = 0x581edcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x581ee0: 0x24020202  addiu       $v0, $zero, 0x202
    ctx->pc = 0x581ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 514));
    // 0x581ee4: 0xa6300010  sh          $s0, 0x10($s1)
    ctx->pc = 0x581ee4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 16));
    // 0x581ee8: 0xa622000e  sh          $v0, 0xE($s1)
    ctx->pc = 0x581ee8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x581eec: 0xc1d6ede  jal         func_75BB78
    ctx->pc = 0x581EECu;
    SET_GPR_U32(ctx, 31, 0x581EF4u);
    ctx->pc = 0x581EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581EECu;
    // 0x581ef0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75BB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75BB78u, 0x581EECu, 0x581EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581EF4u;
label_581ef4:
    // 0x581ef4: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x581ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x581ef8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x581ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581efc: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x581efcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x581f00: 0xc1602ee  jal         func_580BB8
    ctx->pc = 0x581F00u;
    SET_GPR_U32(ctx, 31, 0x581F08u);
    ctx->pc = 0x581F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581F00u;
    // 0x581f04: 0x8e250044  lw          $a1, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580BB8u, 0x581F00u, 0x581F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581F08u;
label_581f08:
    // 0x581f08: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x581F08u;
    {
        const bool branch_taken_0x581f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x581F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581F08u;
        // 0x581f0c: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581f08) {
            ctx->pc = 0x581F28u;
            goto label_581f28;
        }
    }
    ctx->pc = 0x581F10u;
label_581f10:
    // 0x581f10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x581f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581f14: 0xc12c8ae  jal         func_4B22B8
    ctx->pc = 0x581F14u;
    SET_GPR_U32(ctx, 31, 0x581F1Cu);
    ctx->pc = 0x581F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581F14u;
    // 0x581f18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B22B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B22B8u, 0x581F14u, 0x581F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581F1Cu;
label_581f1c:
    // 0x581f1c: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x581f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x581f20: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x581f20u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x581f24: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x581f24u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_581f28:
    // 0x581f28: 0x26b50048  addiu       $s5, $s5, 0x48
    ctx->pc = 0x581f28u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 72));
    // 0x581f2c: 0x26940048  addiu       $s4, $s4, 0x48
    ctx->pc = 0x581f2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 72));
    // 0x581f30: 0x26d60048  addiu       $s6, $s6, 0x48
    ctx->pc = 0x581f30u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 72));
    // 0x581f34: 0x26310048  addiu       $s1, $s1, 0x48
    ctx->pc = 0x581f34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
    // 0x581f38: 0x2ee20002  sltiu       $v0, $s7, 0x2
    ctx->pc = 0x581f38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x581f3c: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x581F3Cu;
    {
        const bool branch_taken_0x581f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x581F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581F3Cu;
        // 0x581f40: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581f3c) {
            ctx->pc = 0x581EA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_581ea8;
        }
    }
    ctx->pc = 0x581F44u;
    // 0x581f44: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x581f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x581f48: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x581f48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x581f4c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x581f4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x581f50: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x581f50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x581f54: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x581f54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x581f58: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x581f58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x581f5c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x581f5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x581f60: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x581f60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x581f64: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x581f64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x581f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x581f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x581f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x581F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x581F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581F6Cu;
        // 0x581f70: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x581F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581F74u;
    // 0x581f74: 0x0  nop
    ctx->pc = 0x581f74u;
    // NOP
}
