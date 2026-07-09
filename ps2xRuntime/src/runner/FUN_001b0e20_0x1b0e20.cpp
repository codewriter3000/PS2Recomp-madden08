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

// Function: FUN_001b0e20
// Address: 0x1b0e20 - 0x1b12d8
void FUN_001b0e20_0x1b0e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b0e20_0x1b0e20");
#endif

    switch (ctx->pc) {
        case 0x1b0e64u: goto label_1b0e64;
        case 0x1b0e7cu: goto label_1b0e7c;
        case 0x1b0e88u: goto label_1b0e88;
        case 0x1b10f4u: goto label_1b10f4;
        case 0x1b110cu: goto label_1b110c;
        case 0x1b1118u: goto label_1b1118;
        case 0x1b1134u: goto label_1b1134;
        case 0x1b1140u: goto label_1b1140;
        case 0x1b1228u: goto label_1b1228;
        case 0x1b126cu: goto label_1b126c;
        case 0x1b12a8u: goto label_1b12a8;
        default: break;
    }

    ctx->pc = 0x1b0e20u;

    // 0x1b0e20: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x1b0e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
    // 0x1b0e24: 0x7fb40230  sq          $s4, 0x230($sp)
    ctx->pc = 0x1b0e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 20));
    // 0x1b0e28: 0x7fb60210  sq          $s6, 0x210($sp)
    ctx->pc = 0x1b0e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 22));
    // 0x1b0e2c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1b0e2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0e30: 0x7fb50220  sq          $s5, 0x220($sp)
    ctx->pc = 0x1b0e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 21));
    // 0x1b0e34: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1b0e34u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0e38: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1b0e38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1b0e3c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1b0e3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0e40: 0x7fb00270  sq          $s0, 0x270($sp)
    ctx->pc = 0x1b0e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 16));
    // 0x1b0e44: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b0e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0e48: 0x7fb10260  sq          $s1, 0x260($sp)
    ctx->pc = 0x1b0e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 17));
    // 0x1b0e4c: 0x7fb20250  sq          $s2, 0x250($sp)
    ctx->pc = 0x1b0e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 18));
    // 0x1b0e50: 0x7fb30240  sq          $s3, 0x240($sp)
    ctx->pc = 0x1b0e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 19));
    // 0x1b0e54: 0x7fb70200  sq          $s7, 0x200($sp)
    ctx->pc = 0x1b0e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 23));
    // 0x1b0e58: 0xffbf01f0  sd          $ra, 0x1F0($sp)
    ctx->pc = 0x1b0e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 496), GPR_U64(ctx, 31));
    // 0x1b0e5c: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x1B0E5Cu;
    SET_GPR_U32(ctx, 31, 0x1B0E64u);
    ctx->pc = 0x1B0E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0E5Cu;
    // 0x1b0e60: 0x2484cc68  addiu       $a0, $a0, -0x3398 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1B0E5Cu, 0x1B0E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0E64u;
label_1b0e64:
    // 0x1b0e64: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b0e64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b0e68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0e6c: 0x24a5cd70  addiu       $a1, $a1, -0x3290
    ctx->pc = 0x1b0e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954352));
    // 0x1b0e70: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1b0e70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x1b0e74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B0E74u;
    SET_GPR_U32(ctx, 31, 0x1B0E7Cu);
    ctx->pc = 0x1B0E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0E74u;
    // 0x1b0e78: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B0E74u, 0x1B0E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0E7Cu;
label_1b0e7c:
    // 0x1b0e7c: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x1b0e7cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1b0e80: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x1B0E80u;
    SET_GPR_U32(ctx, 31, 0x1B0E88u);
    ctx->pc = 0x1B0E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0E80u;
    // 0x1b0e84: 0x323100ff  andi        $s1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1B0E80u, 0x1B0E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0E88u;
label_1b0e88:
    // 0x1b0e88: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x1b0e88u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
    // 0x1b0e8c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1b0e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b0e90: 0x356b0003  ori         $t3, $t3, 0x3
    ctx->pc = 0x1b0e90u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)3);
    // 0x1b0e94: 0x3402a6a0  ori         $v0, $zero, 0xA6A0
    ctx->pc = 0x1b0e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1b0e98: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b0e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b0e9c: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1b0e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1b0ea0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b0ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b0ea4: 0x3442a48e  ori         $v0, $v0, 0xA48E
    ctx->pc = 0x1b0ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42126);
    // 0x1b0ea8: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1b0ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1b0eac: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x1b0eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x1b0eb0: 0xac8b0020  sw          $t3, 0x20($a0)
    ctx->pc = 0x1b0eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 11));
    // 0x1b0eb4: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1b0eb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b0eb8: 0xffa20068  sd          $v0, 0x68($sp)
    ctx->pc = 0x1b0eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 2));
    // 0x1b0ebc: 0x3c035350  lui         $v1, 0x5350
    ctx->pc = 0x1b0ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21328 << 16));
    // 0x1b0ec0: 0xafaa0060  sw          $t2, 0x60($sp)
    ctx->pc = 0x1b0ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 10));
    // 0x1b0ec4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b0ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b0ec8: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x1b0ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x1b0ecc: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1b0eccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b0ed0: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x1b0ed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x1b0ed4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1b0ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b0ed8: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x1b0ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x1b0edc: 0x27a50088  addiu       $a1, $sp, 0x88
    ctx->pc = 0x1b0edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1b0ee0: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1b0ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1b0ee4: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x1b0ee4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b0ee8: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b0ee8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b0eec: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x1b0eecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x1b0ef0: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b0ef0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b0ef4: 0x34c6a69e  ori         $a2, $a2, 0xA69E
    ctx->pc = 0x1b0ef4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)42654);
    // 0x1b0ef8: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1b0ef8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1b0efc: 0x34c65050  ori         $a2, $a2, 0x5050
    ctx->pc = 0x1b0efcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20560);
    // 0x1b0f00: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1b0f00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1b0f04: 0x3408a6a0  ori         $t0, $zero, 0xA6A0
    ctx->pc = 0x1b0f04u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1b0f08: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b0f08u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b0f0c: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x1b0f0cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x1b0f10: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b0f10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b0f14: 0x3508a69e  ori         $t0, $t0, 0xA69E
    ctx->pc = 0x1b0f14u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)42654);
    // 0x1b0f18: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1b0f18u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1b0f1c: 0x35085050  ori         $t0, $t0, 0x5050
    ctx->pc = 0x1b0f1cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)20560);
    // 0x1b0f20: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x1b0f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x1b0f24: 0x27a7000c  addiu       $a3, $sp, 0xC
    ctx->pc = 0x1b0f24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1b0f28: 0xacab0020  sw          $t3, 0x20($a1)
    ctx->pc = 0x1b0f28u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 11));
    // 0x1b0f2c: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1b0f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1b0f30: 0xffa60090  sd          $a2, 0x90($sp)
    ctx->pc = 0x1b0f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 6));
    // 0x1b0f34: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1b0f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1b0f38: 0xafaa0088  sw          $t2, 0x88($sp)
    ctx->pc = 0x1b0f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 10));
    // 0x1b0f3c: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1b0f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1b0f40: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x1b0f40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x1b0f44: 0x34069a82  ori         $a2, $zero, 0x9A82
    ctx->pc = 0x1b0f44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1b0f48: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b0f48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b0f4c: 0x34c68aa8  ori         $a2, $a2, 0x8AA8
    ctx->pc = 0x1b0f4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)35496);
    // 0x1b0f50: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b0f50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b0f54: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x1b0f54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x1b0f58: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1b0f58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1b0f5c: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x1b0f5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x1b0f60: 0xffa800a0  sd          $t0, 0xA0($sp)
    ctx->pc = 0x1b0f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 8));
    // 0x1b0f64: 0x3c034d41  lui         $v1, 0x4D41
    ctx->pc = 0x1b0f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19777 << 16));
    // 0x1b0f68: 0xace50008  sw          $a1, 0x8($a3)
    ctx->pc = 0x1b0f68u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
    // 0x1b0f6c: 0x34634554  ori         $v1, $v1, 0x4554
    ctx->pc = 0x1b0f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17748);
    // 0x1b0f70: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1b0f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1b0f74: 0x3408b282  ori         $t0, $zero, 0xB282
    ctx->pc = 0x1b0f74u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b0f78: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b0f78u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b0f7c: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x1b0f7cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x1b0f80: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b0f80u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b0f84: 0x35088892  ori         $t0, $t0, 0x8892
    ctx->pc = 0x1b0f84u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34962);
    // 0x1b0f88: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1b0f88u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1b0f8c: 0x35084754  ori         $t0, $t0, 0x4754
    ctx->pc = 0x1b0f8cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18260);
    // 0x1b0f90: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b0f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1b0f94: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x1b0f94u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0f98: 0xac8b0020  sw          $t3, 0x20($a0)
    ctx->pc = 0x1b0f98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 11));
    // 0x1b0f9c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1b0f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1b0fa0: 0xffa600b8  sd          $a2, 0xB8($sp)
    ctx->pc = 0x1b0fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 6));
    // 0x1b0fa4: 0x27a700d8  addiu       $a3, $sp, 0xD8
    ctx->pc = 0x1b0fa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1b0fa8: 0xafaa00b0  sw          $t2, 0xB0($sp)
    ctx->pc = 0x1b0fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 10));
    // 0x1b0fac: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x1b0facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x1b0fb0: 0xac8a0010  sw          $t2, 0x10($a0)
    ctx->pc = 0x1b0fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 10));
    // 0x1b0fb4: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x1b0fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b0fb8: 0xffa800c8  sd          $t0, 0xC8($sp)
    ctx->pc = 0x1b0fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 8));
    // 0x1b0fbc: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1b0fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1b0fc0: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x1b0fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x1b0fc4: 0x27a80128  addiu       $t0, $sp, 0x128
    ctx->pc = 0x1b0fc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1b0fc8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1b0fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1b0fcc: 0x3404989e  ori         $a0, $zero, 0x989E
    ctx->pc = 0x1b0fccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39070);
    // 0x1b0fd0: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1b0fd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1b0fd4: 0x3484a6a0  ori         $a0, $a0, 0xA6A0
    ctx->pc = 0x1b0fd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)42656);
    // 0x1b0fd8: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1b0fd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1b0fdc: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x1b0fdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x1b0fe0: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1b0fe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1b0fe4: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x1b0fe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x1b0fe8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1b0fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1b0fec: 0x3412b282  ori         $s2, $zero, 0xB282
    ctx->pc = 0x1b0fecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b0ff0: 0x129438  dsll        $s2, $s2, 16
    ctx->pc = 0x1b0ff0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 16);
    // 0x1b0ff4: 0x365298a0  ori         $s2, $s2, 0x98A0
    ctx->pc = 0x1b0ff4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)39072);
    // 0x1b0ff8: 0x129438  dsll        $s2, $s2, 16
    ctx->pc = 0x1b0ff8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 16);
    // 0x1b0ffc: 0x36528892  ori         $s2, $s2, 0x8892
    ctx->pc = 0x1b0ffcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)34962);
    // 0x1b1000: 0x1293f8  dsll        $s2, $s2, 15
    ctx->pc = 0x1b1000u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 15);
    // 0x1b1004: 0x36524750  ori         $s2, $s2, 0x4750
    ctx->pc = 0x1b1004u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)18256);
    // 0x1b1008: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x1b1008u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x1b100c: 0x3409989e  ori         $t1, $zero, 0x989E
    ctx->pc = 0x1b100cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39070);
    // 0x1b1010: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1b1010u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1b1014: 0x3529a6a0  ori         $t1, $t1, 0xA6A0
    ctx->pc = 0x1b1014u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)42656);
    // 0x1b1018: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1b1018u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1b101c: 0x3529a4b2  ori         $t1, $t1, 0xA4B2
    ctx->pc = 0x1b101cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)42162);
    // 0x1b1020: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x1b1020u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x1b1024: 0x35294553  ori         $t1, $t1, 0x4553
    ctx->pc = 0x1b1024u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17747);
    // 0x1b1028: 0xafa600d8  sw          $a2, 0xD8($sp)
    ctx->pc = 0x1b1028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 6));
    // 0x1b102c: 0x3c034c4f  lui         $v1, 0x4C4F
    ctx->pc = 0x1b102cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19535 << 16));
    // 0x1b1030: 0xace60010  sw          $a2, 0x10($a3)
    ctx->pc = 0x1b1030u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 6));
    // 0x1b1034: 0x34635350  ori         $v1, $v1, 0x5350
    ctx->pc = 0x1b1034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21328);
    // 0x1b1038: 0xace50008  sw          $a1, 0x8($a3)
    ctx->pc = 0x1b1038u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
    // 0x1b103c: 0x27ad0150  addiu       $t5, $sp, 0x150
    ctx->pc = 0x1b103cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1b1040: 0xace80018  sw          $t0, 0x18($a3)
    ctx->pc = 0x1b1040u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 8));
    // 0x1b1044: 0x3413ae82  ori         $s3, $zero, 0xAE82
    ctx->pc = 0x1b1044u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1b1048: 0x139c38  dsll        $s3, $s3, 16
    ctx->pc = 0x1b1048u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 16);
    // 0x1b104c: 0x367386a0  ori         $s3, $s3, 0x86A0
    ctx->pc = 0x1b104cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)34464);
    // 0x1b1050: 0x139c38  dsll        $s3, $s3, 16
    ctx->pc = 0x1b1050u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 16);
    // 0x1b1054: 0x36738892  ori         $s3, $s3, 0x8892
    ctx->pc = 0x1b1054u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)34962);
    // 0x1b1058: 0x139bf8  dsll        $s3, $s3, 15
    ctx->pc = 0x1b1058u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 15);
    // 0x1b105c: 0x36734750  ori         $s3, $s3, 0x4750
    ctx->pc = 0x1b105cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)18256);
    // 0x1b1060: 0xacab0020  sw          $t3, 0x20($a1)
    ctx->pc = 0x1b1060u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 11));
    // 0x1b1064: 0x27ae0030  addiu       $t6, $sp, 0x30
    ctx->pc = 0x1b1064u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b1068: 0xffa40108  sd          $a0, 0x108($sp)
    ctx->pc = 0x1b1068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 4));
    // 0x1b106c: 0x3c0c5741  lui         $t4, 0x5741
    ctx->pc = 0x1b106cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)22337 << 16));
    // 0x1b1070: 0xafaa0100  sw          $t2, 0x100($sp)
    ctx->pc = 0x1b1070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 10));
    // 0x1b1074: 0x358c4350  ori         $t4, $t4, 0x4350
    ctx->pc = 0x1b1074u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)17232);
    // 0x1b1078: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x1b1078u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x1b107c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1b107cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b1080: 0xffb20118  sd          $s2, 0x118($sp)
    ctx->pc = 0x1b1080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 18));
    // 0x1b1084: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b1084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b1088: 0xad0b0020  sw          $t3, 0x20($t0)
    ctx->pc = 0x1b1088u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 11));
    // 0x1b108c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b108cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b1090: 0xffa90130  sd          $t1, 0x130($sp)
    ctx->pc = 0x1b1090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 9));
    // 0x1b1094: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1b1094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1098: 0xafaa0128  sw          $t2, 0x128($sp)
    ctx->pc = 0x1b1098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 10));
    // 0x1b109c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b109cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b10a0: 0xad0f0010  sw          $t7, 0x10($t0)
    ctx->pc = 0x1b10a0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 15));
    // 0x1b10a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b10a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b10a8: 0xafa7002c  sw          $a3, 0x2C($sp)
    ctx->pc = 0x1b10a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 7));
    // 0x1b10ac: 0x27a801e0  addiu       $t0, $sp, 0x1E0
    ctx->pc = 0x1b10acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x1b10b0: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1b10b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1b10b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b10b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b10b8: 0xafb50140  sw          $s5, 0x140($sp)
    ctx->pc = 0x1b10b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 21));
    // 0x1b10bc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b10bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b10c0: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1b10c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1b10c4: 0xadab0020  sw          $t3, 0x20($t5)
    ctx->pc = 0x1b10c4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 11));
    // 0x1b10c8: 0xffb30158  sd          $s3, 0x158($sp)
    ctx->pc = 0x1b10c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 19));
    // 0x1b10cc: 0xafaa0150  sw          $t2, 0x150($sp)
    ctx->pc = 0x1b10ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 10));
    // 0x1b10d0: 0xadaa0010  sw          $t2, 0x10($t5)
    ctx->pc = 0x1b10d0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 10));
    // 0x1b10d4: 0xffb20168  sd          $s2, 0x168($sp)
    ctx->pc = 0x1b10d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 18));
    // 0x1b10d8: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x1b10d8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 13));
    // 0x1b10dc: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x1b10dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x1b10e0: 0xadd00004  sw          $s0, 0x4($t6)
    ctx->pc = 0x1b10e0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 16));
    // 0x1b10e4: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x1b10e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x1b10e8: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x1b10e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x1b10ec: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1B10ECu;
    SET_GPR_U32(ctx, 31, 0x1B10F4u);
    ctx->pc = 0x1B10F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B10ECu;
    // 0x1b10f0: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1B10ECu, 0x1B10F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B10F4u;
label_1b10f4:
    // 0x1b10f4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B10F4u;
    {
        const bool branch_taken_0x1b10f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B10F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B10F4u;
        // 0x1b10f8: 0x3c054c4f  lui         $a1, 0x4C4F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b10f4) {
            ctx->pc = 0x1B110Cu;
            goto label_1b110c;
        }
    }
    ctx->pc = 0x1B10FCu;
    // 0x1b10fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b10fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1100: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x1b1100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x1b1104: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1B1104u;
    SET_GPR_U32(ctx, 31, 0x1B110Cu);
    ctx->pc = 0x1B1108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1104u;
    // 0x1b1108: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1B1104u, 0x1B110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B110Cu;
label_1b110c:
    // 0x1b110c: 0x27a501e4  addiu       $a1, $sp, 0x1E4
    ctx->pc = 0x1b110cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 484));
    // 0x1b1110: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1B1110u;
    SET_GPR_U32(ctx, 31, 0x1B1118u);
    ctx->pc = 0x1B1114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1110u;
    // 0x1b1114: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1B1110u, 0x1B1118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1118u;
label_1b1118:
    // 0x1b1118: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1b1118u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1b111c: 0x8fa501e4  lw          $a1, 0x1E4($sp)
    ctx->pc = 0x1b111cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1b1120: 0x8fa601e0  lw          $a2, 0x1E0($sp)
    ctx->pc = 0x1b1120u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1b1124: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b1124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1128: 0x24e72f60  addiu       $a3, $a3, 0x2F60
    ctx->pc = 0x1b1128u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12128));
    // 0x1b112c: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1B112Cu;
    SET_GPR_U32(ctx, 31, 0x1B1134u);
    ctx->pc = 0x1B1130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B112Cu;
    // 0x1b1130: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1B112Cu, 0x1B1134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1134u;
label_1b1134:
    // 0x1b1134: 0x8fa401e0  lw          $a0, 0x1E0($sp)
    ctx->pc = 0x1b1134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1b1138: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1B1138u;
    SET_GPR_U32(ctx, 31, 0x1B1140u);
    ctx->pc = 0x1B113Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1138u;
    // 0x1b113c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1B1138u, 0x1B1140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1140u;
label_1b1140:
    // 0x1b1140: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B1140u;
    {
        const bool branch_taken_0x1b1140 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1140u;
        // 0x1b1144: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1140) {
            ctx->pc = 0x1B1160u;
            goto label_1b1160;
        }
    }
    ctx->pc = 0x1B1148u;
    // 0x1b1148: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1148u;
    {
        const bool branch_taken_0x1b1148 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1148u;
        // 0x1b114c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1148) {
            ctx->pc = 0x1B1160u;
            goto label_1b1160;
        }
    }
    ctx->pc = 0x1B1150u;
    // 0x1b1150: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1150u;
    {
        const bool branch_taken_0x1b1150 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B1154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1150u;
        // 0x1b1154: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1150) {
            ctx->pc = 0x1B1160u;
            goto label_1b1160;
        }
    }
    ctx->pc = 0x1B1158u;
    // 0x1b1158: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1158u;
    {
        const bool branch_taken_0x1b1158 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1158u;
        // 0x1b115c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1158) {
            ctx->pc = 0x1B1164u;
            goto label_1b1164;
        }
    }
    ctx->pc = 0x1B1160u;
label_1b1160:
    // 0x1b1160: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b1160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b1164:
    // 0x1b1164: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1B1164u;
    {
        const bool branch_taken_0x1b1164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1164u;
        // 0x1b1168: 0x3c026170  lui         $v0, 0x6170 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24944 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1164) {
            ctx->pc = 0x1B12A8u;
            goto label_1b12a8;
        }
    }
    ctx->pc = 0x1B116Cu;
    // 0x1b116c: 0x27a80180  addiu       $t0, $sp, 0x180
    ctx->pc = 0x1b116cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1b1170: 0x34426f73  ori         $v0, $v0, 0x6F73
    ctx->pc = 0x1b1170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28531);
    // 0x1b1174: 0x3c036173  lui         $v1, 0x6173
    ctx->pc = 0x1b1174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24947 << 16));
    // 0x1b1178: 0x3c045256  lui         $a0, 0x5256
    ctx->pc = 0x1b1178u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21078 << 16));
    // 0x1b117c: 0x3c054957  lui         $a1, 0x4957
    ctx->pc = 0x1b117cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18775 << 16));
    // 0x1b1180: 0x3c065041  lui         $a2, 0x5041
    ctx->pc = 0x1b1180u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20545 << 16));
    // 0x1b1184: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x1b1184u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x1b1188: 0x34636f73  ori         $v1, $v1, 0x6F73
    ctx->pc = 0x1b1188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28531);
    // 0x1b118c: 0x34844f50  ori         $a0, $a0, 0x4F50
    ctx->pc = 0x1b118cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20304);
    // 0x1b1190: 0x34a55354  ori         $a1, $a1, 0x5354
    ctx->pc = 0x1b1190u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21332);
    // 0x1b1194: 0x34c64350  ori         $a2, $a2, 0x4350
    ctx->pc = 0x1b1194u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17232);
    // 0x1b1198: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x1b1198u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x1b119c: 0xafa30198  sw          $v1, 0x198($sp)
    ctx->pc = 0x1b119cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 3));
    // 0x1b11a0: 0xafa401a8  sw          $a0, 0x1A8($sp)
    ctx->pc = 0x1b11a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 4));
    // 0x1b11a4: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1b11a4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1b11a8: 0xafa501b8  sw          $a1, 0x1B8($sp)
    ctx->pc = 0x1b11a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 5));
    // 0x1b11ac: 0x27a201d0  addiu       $v0, $sp, 0x1D0
    ctx->pc = 0x1b11acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1b11b0: 0xafa601c8  sw          $a2, 0x1C8($sp)
    ctx->pc = 0x1b11b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 6));
    // 0x1b11b4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b11b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b11b8: 0xafb501c0  sw          $s5, 0x1C0($sp)
    ctx->pc = 0x1b11b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 21));
    // 0x1b11bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b11bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b11c0: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1b11c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x1b11c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b11c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b11c8: 0xafb50180  sw          $s5, 0x180($sp)
    ctx->pc = 0x1b11c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 21));
    // 0x1b11cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b11ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b11d0: 0xafa00194  sw          $zero, 0x194($sp)
    ctx->pc = 0x1b11d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    // 0x1b11d4: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x1b11d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1b11d8: 0xafb50190  sw          $s5, 0x190($sp)
    ctx->pc = 0x1b11d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 21));
    // 0x1b11dc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1b11dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b11e0: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x1b11e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    // 0x1b11e4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b11e4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b11e8: 0xafb501a0  sw          $s5, 0x1A0($sp)
    ctx->pc = 0x1b11e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 21));
    // 0x1b11ec: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x1b11ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x1b11f0: 0xafb501b0  sw          $s5, 0x1B0($sp)
    ctx->pc = 0x1b11f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 21));
    // 0x1b11f4: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x1b11f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x1b11f8: 0xac4c0004  sw          $t4, 0x4($v0)
    ctx->pc = 0x1b11f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 12));
    // 0x1b11fc: 0xac4c0008  sw          $t4, 0x8($v0)
    ctx->pc = 0x1b11fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 12));
    // 0x1b1200: 0x8f87d730  lw          $a3, -0x28D0($gp)
    ctx->pc = 0x1b1200u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956848)));
    // 0x1b1204: 0x8fa201e4  lw          $v0, 0x1E4($sp)
    ctx->pc = 0x1b1204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1b1208: 0xaee30004  sw          $v1, 0x4($s7)
    ctx->pc = 0x1b1208u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 3));
    // 0x1b120c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b120cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b1210: 0xafac000c  sw          $t4, 0xC($sp)
    ctx->pc = 0x1b1210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 12));
    // 0x1b1214: 0xafa001d0  sw          $zero, 0x1D0($sp)
    ctx->pc = 0x1b1214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 0));
    // 0x1b1218: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1b1218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1b121c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1b121cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1b1220: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1B1220u;
    SET_GPR_U32(ctx, 31, 0x1B1228u);
    ctx->pc = 0x1B1224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1220u;
    // 0x1b1224: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1B1220u, 0x1B1228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1228u;
label_1b1228:
    // 0x1b1228: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b1228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b122c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B122Cu;
    {
        const bool branch_taken_0x1b122c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B122Cu;
        // 0x1b1230: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b122c) {
            ctx->pc = 0x1B124Cu;
            goto label_1b124c;
        }
    }
    ctx->pc = 0x1B1234u;
    // 0x1b1234: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1234u;
    {
        const bool branch_taken_0x1b1234 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B1238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1234u;
        // 0x1b1238: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1234) {
            ctx->pc = 0x1B124Cu;
            goto label_1b124c;
        }
    }
    ctx->pc = 0x1B123Cu;
    // 0x1b123c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B123Cu;
    {
        const bool branch_taken_0x1b123c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B1240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B123Cu;
        // 0x1b1240: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b123c) {
            ctx->pc = 0x1B124Cu;
            goto label_1b124c;
        }
    }
    ctx->pc = 0x1B1244u;
    // 0x1b1244: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1244u;
    {
        const bool branch_taken_0x1b1244 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B1248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1244u;
        // 0x1b1248: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1244) {
            ctx->pc = 0x1B1250u;
            goto label_1b1250;
        }
    }
    ctx->pc = 0x1B124Cu;
label_1b124c:
    // 0x1b124c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b124cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b1250:
    // 0x1b1250: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B1250u;
    {
        const bool branch_taken_0x1b1250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1250u;
        // 0x1b1254: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1250) {
            ctx->pc = 0x1B12A8u;
            goto label_1b12a8;
        }
    }
    ctx->pc = 0x1B1258u;
    // 0x1b1258: 0x8fa701e4  lw          $a3, 0x1E4($sp)
    ctx->pc = 0x1b1258u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1b125c: 0x24a5cce0  addiu       $a1, $a1, -0x3320
    ctx->pc = 0x1b125cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954208));
    // 0x1b1260: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1b1260u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1264: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B1264u;
    SET_GPR_U32(ctx, 31, 0x1B126Cu);
    ctx->pc = 0x1B1268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1264u;
    // 0x1b1268: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B1264u, 0x1B126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B126Cu;
label_1b126c:
    // 0x1b126c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b126cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1270: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B1270u;
    {
        const bool branch_taken_0x1b1270 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1270u;
        // 0x1b1274: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1270) {
            ctx->pc = 0x1B1290u;
            goto label_1b1290;
        }
    }
    ctx->pc = 0x1B1278u;
    // 0x1b1278: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1278u;
    {
        const bool branch_taken_0x1b1278 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1278u;
        // 0x1b127c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1278) {
            ctx->pc = 0x1B1290u;
            goto label_1b1290;
        }
    }
    ctx->pc = 0x1B1280u;
    // 0x1b1280: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1280u;
    {
        const bool branch_taken_0x1b1280 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B1284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1280u;
        // 0x1b1284: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1280) {
            ctx->pc = 0x1B1290u;
            goto label_1b1290;
        }
    }
    ctx->pc = 0x1B1288u;
    // 0x1b1288: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1288u;
    {
        const bool branch_taken_0x1b1288 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1288u;
        // 0x1b128c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1288) {
            ctx->pc = 0x1B1294u;
            goto label_1b1294;
        }
    }
    ctx->pc = 0x1B1290u;
label_1b1290:
    // 0x1b1290: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b1290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b1294:
    // 0x1b1294: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1294u;
    {
        const bool branch_taken_0x1b1294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1294u;
        // 0x1b1298: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1294) {
            ctx->pc = 0x1B12ACu;
            goto label_1b12ac;
        }
    }
    ctx->pc = 0x1B129Cu;
    // 0x1b129c: 0x8fa501e4  lw          $a1, 0x1E4($sp)
    ctx->pc = 0x1b129cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1b12a0: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1B12A0u;
    SET_GPR_U32(ctx, 31, 0x1B12A8u);
    ctx->pc = 0x1B12A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B12A0u;
    // 0x1b12a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1B12A0u, 0x1B12A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B12A8u;
label_1b12a8:
    // 0x1b12a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b12a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b12ac:
    // 0x1b12ac: 0x7bb10260  lq          $s1, 0x260($sp)
    ctx->pc = 0x1b12acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1b12b0: 0x7bb00270  lq          $s0, 0x270($sp)
    ctx->pc = 0x1b12b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1b12b4: 0x7bb20250  lq          $s2, 0x250($sp)
    ctx->pc = 0x1b12b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1b12b8: 0x7bb30240  lq          $s3, 0x240($sp)
    ctx->pc = 0x1b12b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1b12bc: 0x7bb40230  lq          $s4, 0x230($sp)
    ctx->pc = 0x1b12bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1b12c0: 0x7bb50220  lq          $s5, 0x220($sp)
    ctx->pc = 0x1b12c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1b12c4: 0x7bb60210  lq          $s6, 0x210($sp)
    ctx->pc = 0x1b12c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1b12c8: 0x7bb70200  lq          $s7, 0x200($sp)
    ctx->pc = 0x1b12c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1b12cc: 0xdfbf01f0  ld          $ra, 0x1F0($sp)
    ctx->pc = 0x1b12ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1b12d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B12D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B12D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B12D0u;
        // 0x1b12d4: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B12D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B12D8u;
}
