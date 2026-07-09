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

// Function: sub_001B0940
// Address: 0x1b0940 - 0x1b0e20
void sub_001B0940_0x1b0940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0940_0x1b0940");
#endif

    switch (ctx->pc) {
        case 0x1b0984u: goto label_1b0984;
        case 0x1b099cu: goto label_1b099c;
        case 0x1b09a8u: goto label_1b09a8;
        case 0x1b0c10u: goto label_1b0c10;
        case 0x1b0c28u: goto label_1b0c28;
        case 0x1b0c34u: goto label_1b0c34;
        case 0x1b0c50u: goto label_1b0c50;
        case 0x1b0c5cu: goto label_1b0c5c;
        case 0x1b0d6cu: goto label_1b0d6c;
        case 0x1b0db0u: goto label_1b0db0;
        case 0x1b0decu: goto label_1b0dec;
        default: break;
    }

    ctx->pc = 0x1b0940u;

    // 0x1b0940: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x1b0940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x1b0944: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x1b0944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x1b0948: 0x7fb60230  sq          $s6, 0x230($sp)
    ctx->pc = 0x1b0948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 22));
    // 0x1b094c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1b094cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0950: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x1b0950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x1b0954: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1b0954u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0958: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1b0958u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1b095c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1b095cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0960: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x1b0960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x1b0964: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b0964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0968: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x1b0968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x1b096c: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x1b096cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x1b0970: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x1b0970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x1b0974: 0x7fb70220  sq          $s7, 0x220($sp)
    ctx->pc = 0x1b0974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 23));
    // 0x1b0978: 0xffbf0210  sd          $ra, 0x210($sp)
    ctx->pc = 0x1b0978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 31));
    // 0x1b097c: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x1B097Cu;
    SET_GPR_U32(ctx, 31, 0x1B0984u);
    ctx->pc = 0x1B0980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B097Cu;
    // 0x1b0980: 0x2484cc68  addiu       $a0, $a0, -0x3398 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1B097Cu, 0x1B0984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0984u;
label_1b0984:
    // 0x1b0984: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b0984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b0988: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b098c: 0x24a5cd30  addiu       $a1, $a1, -0x32D0
    ctx->pc = 0x1b098cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954288));
    // 0x1b0990: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1b0990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x1b0994: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B0994u;
    SET_GPR_U32(ctx, 31, 0x1B099Cu);
    ctx->pc = 0x1B0998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0994u;
    // 0x1b0998: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B0994u, 0x1B099Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B099Cu;
label_1b099c:
    // 0x1b099c: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x1b099cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1b09a0: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x1B09A0u;
    SET_GPR_U32(ctx, 31, 0x1B09A8u);
    ctx->pc = 0x1B09A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B09A0u;
    // 0x1b09a4: 0x323100ff  andi        $s1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1B09A0u, 0x1B09A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B09A8u;
label_1b09a8:
    // 0x1b09a8: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x1b09a8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
    // 0x1b09ac: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1b09acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b09b0: 0x356b0003  ori         $t3, $t3, 0x3
    ctx->pc = 0x1b09b0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)3);
    // 0x1b09b4: 0x3402a6a0  ori         $v0, $zero, 0xA6A0
    ctx->pc = 0x1b09b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1b09b8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b09b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b09bc: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1b09bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1b09c0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b09c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b09c4: 0x3442a48e  ori         $v0, $v0, 0xA48E
    ctx->pc = 0x1b09c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42126);
    // 0x1b09c8: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1b09c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1b09cc: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x1b09ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x1b09d0: 0xac8b0020  sw          $t3, 0x20($a0)
    ctx->pc = 0x1b09d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 11));
    // 0x1b09d4: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1b09d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b09d8: 0xffa20068  sd          $v0, 0x68($sp)
    ctx->pc = 0x1b09d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 2));
    // 0x1b09dc: 0x3c035350  lui         $v1, 0x5350
    ctx->pc = 0x1b09dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21328 << 16));
    // 0x1b09e0: 0xafaa0060  sw          $t2, 0x60($sp)
    ctx->pc = 0x1b09e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 10));
    // 0x1b09e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b09e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b09e8: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x1b09e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x1b09ec: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x1b09ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b09f0: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1b09f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1b09f4: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x1b09f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x1b09f8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1b09f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1b09fc: 0x27a40088  addiu       $a0, $sp, 0x88
    ctx->pc = 0x1b09fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1b0a00: 0xafae0078  sw          $t6, 0x78($sp)
    ctx->pc = 0x1b0a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 14));
    // 0x1b0a04: 0x3402b282  ori         $v0, $zero, 0xB282
    ctx->pc = 0x1b0a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b0a08: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b0a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b0a0c: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1b0a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1b0a10: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b0a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b0a14: 0x3442a69e  ori         $v0, $v0, 0xA69E
    ctx->pc = 0x1b0a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42654);
    // 0x1b0a18: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1b0a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1b0a1c: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x1b0a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x1b0a20: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x1b0a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x1b0a24: 0x3406a6a0  ori         $a2, $zero, 0xA6A0
    ctx->pc = 0x1b0a24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1b0a28: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b0a28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b0a2c: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x1b0a2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x1b0a30: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b0a30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b0a34: 0x34c6a69e  ori         $a2, $a2, 0xA69E
    ctx->pc = 0x1b0a34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)42654);
    // 0x1b0a38: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1b0a38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1b0a3c: 0x34c65050  ori         $a2, $a2, 0x5050
    ctx->pc = 0x1b0a3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20560);
    // 0x1b0a40: 0xac8b0020  sw          $t3, 0x20($a0)
    ctx->pc = 0x1b0a40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 11));
    // 0x1b0a44: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x1b0a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1b0a48: 0xffa20090  sd          $v0, 0x90($sp)
    ctx->pc = 0x1b0a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 2));
    // 0x1b0a4c: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1b0a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1b0a50: 0xafaa0088  sw          $t2, 0x88($sp)
    ctx->pc = 0x1b0a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 10));
    // 0x1b0a54: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1b0a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1b0a58: 0xac8a0010  sw          $t2, 0x10($a0)
    ctx->pc = 0x1b0a58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 10));
    // 0x1b0a5c: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1b0a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1b0a60: 0xffa600a0  sd          $a2, 0xA0($sp)
    ctx->pc = 0x1b0a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 6));
    // 0x1b0a64: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x1b0a64u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0a68: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x1b0a68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x1b0a6c: 0x34069a82  ori         $a2, $zero, 0x9A82
    ctx->pc = 0x1b0a6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1b0a70: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b0a70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b0a74: 0x34c68aa8  ori         $a2, $a2, 0x8AA8
    ctx->pc = 0x1b0a74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)35496);
    // 0x1b0a78: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b0a78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b0a7c: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x1b0a7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x1b0a80: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1b0a80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1b0a84: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x1b0a84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x1b0a88: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1b0a88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1b0a8c: 0x3c034d41  lui         $v1, 0x4D41
    ctx->pc = 0x1b0a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19777 << 16));
    // 0x1b0a90: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b0a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1b0a94: 0x34634554  ori         $v1, $v1, 0x4554
    ctx->pc = 0x1b0a94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17748);
    // 0x1b0a98: 0xacab0020  sw          $t3, 0x20($a1)
    ctx->pc = 0x1b0a98u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 11));
    // 0x1b0a9c: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x1b0a9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b0aa0: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1b0aa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1b0aa4: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x1b0aa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x1b0aa8: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1b0aa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1b0aac: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x1b0aacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x1b0ab0: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1b0ab0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1b0ab4: 0x34844754  ori         $a0, $a0, 0x4754
    ctx->pc = 0x1b0ab4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
    // 0x1b0ab8: 0xffa600b8  sd          $a2, 0xB8($sp)
    ctx->pc = 0x1b0ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 6));
    // 0x1b0abc: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1b0abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1b0ac0: 0xafaa00b0  sw          $t2, 0xB0($sp)
    ctx->pc = 0x1b0ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 10));
    // 0x1b0ac4: 0x27a700d8  addiu       $a3, $sp, 0xD8
    ctx->pc = 0x1b0ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1b0ac8: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x1b0ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x1b0acc: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x1b0accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x1b0ad0: 0xffa400c8  sd          $a0, 0xC8($sp)
    ctx->pc = 0x1b0ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 4));
    // 0x1b0ad4: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x1b0ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b0ad8: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x1b0ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x1b0adc: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1b0adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1b0ae0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1b0ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1b0ae4: 0x27a50128  addiu       $a1, $sp, 0x128
    ctx->pc = 0x1b0ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1b0ae8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1b0ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1b0aec: 0x34088c9e  ori         $t0, $zero, 0x8C9E
    ctx->pc = 0x1b0aecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x1b0af0: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b0af0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b0af4: 0x3508a6a0  ori         $t0, $t0, 0xA6A0
    ctx->pc = 0x1b0af4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)42656);
    // 0x1b0af8: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b0af8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b0afc: 0x35088892  ori         $t0, $t0, 0x8892
    ctx->pc = 0x1b0afcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34962);
    // 0x1b0b00: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1b0b00u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1b0b04: 0x35084750  ori         $t0, $t0, 0x4750
    ctx->pc = 0x1b0b04u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18256);
    // 0x1b0b08: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x1b0b08u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x1b0b0c: 0x3412b282  ori         $s2, $zero, 0xB282
    ctx->pc = 0x1b0b0cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b0b10: 0x129438  dsll        $s2, $s2, 16
    ctx->pc = 0x1b0b10u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 16);
    // 0x1b0b14: 0x365298a0  ori         $s2, $s2, 0x98A0
    ctx->pc = 0x1b0b14u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)39072);
    // 0x1b0b18: 0x129438  dsll        $s2, $s2, 16
    ctx->pc = 0x1b0b18u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 16);
    // 0x1b0b1c: 0x36528892  ori         $s2, $s2, 0x8892
    ctx->pc = 0x1b0b1cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)34962);
    // 0x1b0b20: 0x1293f8  dsll        $s2, $s2, 15
    ctx->pc = 0x1b0b20u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 15);
    // 0x1b0b24: 0x36524750  ori         $s2, $s2, 0x4750
    ctx->pc = 0x1b0b24u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)18256);
    // 0x1b0b28: 0xafa600d8  sw          $a2, 0xD8($sp)
    ctx->pc = 0x1b0b28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 6));
    // 0x1b0b2c: 0x34098c9e  ori         $t1, $zero, 0x8C9E
    ctx->pc = 0x1b0b2cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x1b0b30: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1b0b30u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1b0b34: 0x3529a6a0  ori         $t1, $t1, 0xA6A0
    ctx->pc = 0x1b0b34u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)42656);
    // 0x1b0b38: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1b0b38u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1b0b3c: 0x3529a4b2  ori         $t1, $t1, 0xA4B2
    ctx->pc = 0x1b0b3cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)42162);
    // 0x1b0b40: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x1b0b40u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x1b0b44: 0x35294553  ori         $t1, $t1, 0x4553
    ctx->pc = 0x1b0b44u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17747);
    // 0x1b0b48: 0xace60010  sw          $a2, 0x10($a3)
    ctx->pc = 0x1b0b48u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 6));
    // 0x1b0b4c: 0x3c03464f  lui         $v1, 0x464F
    ctx->pc = 0x1b0b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17999 << 16));
    // 0x1b0b50: 0xace40008  sw          $a0, 0x8($a3)
    ctx->pc = 0x1b0b50u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 4));
    // 0x1b0b54: 0x34635350  ori         $v1, $v1, 0x5350
    ctx->pc = 0x1b0b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21328);
    // 0x1b0b58: 0xace50018  sw          $a1, 0x18($a3)
    ctx->pc = 0x1b0b58u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 5));
    // 0x1b0b5c: 0x27ad0150  addiu       $t5, $sp, 0x150
    ctx->pc = 0x1b0b5cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1b0b60: 0xac8b0020  sw          $t3, 0x20($a0)
    ctx->pc = 0x1b0b60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 11));
    // 0x1b0b64: 0x3413ae82  ori         $s3, $zero, 0xAE82
    ctx->pc = 0x1b0b64u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1b0b68: 0x139c38  dsll        $s3, $s3, 16
    ctx->pc = 0x1b0b68u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 16);
    // 0x1b0b6c: 0x367386a0  ori         $s3, $s3, 0x86A0
    ctx->pc = 0x1b0b6cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)34464);
    // 0x1b0b70: 0x139c38  dsll        $s3, $s3, 16
    ctx->pc = 0x1b0b70u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 16);
    // 0x1b0b74: 0x36738892  ori         $s3, $s3, 0x8892
    ctx->pc = 0x1b0b74u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)34962);
    // 0x1b0b78: 0x139bf8  dsll        $s3, $s3, 15
    ctx->pc = 0x1b0b78u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 15);
    // 0x1b0b7c: 0x36734750  ori         $s3, $s3, 0x4750
    ctx->pc = 0x1b0b7cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)18256);
    // 0x1b0b80: 0xffa80108  sd          $t0, 0x108($sp)
    ctx->pc = 0x1b0b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 8));
    // 0x1b0b84: 0x27af0030  addiu       $t7, $sp, 0x30
    ctx->pc = 0x1b0b84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b0b88: 0xafaa0100  sw          $t2, 0x100($sp)
    ctx->pc = 0x1b0b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 10));
    // 0x1b0b8c: 0x3c0c5741  lui         $t4, 0x5741
    ctx->pc = 0x1b0b8cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)22337 << 16));
    // 0x1b0b90: 0xac8a0010  sw          $t2, 0x10($a0)
    ctx->pc = 0x1b0b90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 10));
    // 0x1b0b94: 0x358c4350  ori         $t4, $t4, 0x4350
    ctx->pc = 0x1b0b94u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)17232);
    // 0x1b0b98: 0xffb20118  sd          $s2, 0x118($sp)
    ctx->pc = 0x1b0b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 18));
    // 0x1b0b9c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1b0b9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0ba0: 0xacab0020  sw          $t3, 0x20($a1)
    ctx->pc = 0x1b0ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 11));
    // 0x1b0ba4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b0ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b0ba8: 0xffa90130  sd          $t1, 0x130($sp)
    ctx->pc = 0x1b0ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 9));
    // 0x1b0bac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b0bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b0bb0: 0xafaa0128  sw          $t2, 0x128($sp)
    ctx->pc = 0x1b0bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 10));
    // 0x1b0bb4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1b0bb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0bb8: 0xacae0010  sw          $t6, 0x10($a1)
    ctx->pc = 0x1b0bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 14));
    // 0x1b0bbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0bc0: 0xafa7002c  sw          $a3, 0x2C($sp)
    ctx->pc = 0x1b0bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 7));
    // 0x1b0bc4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b0bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0bc8: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1b0bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1b0bcc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b0bccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0bd0: 0xafb50140  sw          $s5, 0x140($sp)
    ctx->pc = 0x1b0bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 21));
    // 0x1b0bd4: 0x27a80200  addiu       $t0, $sp, 0x200
    ctx->pc = 0x1b0bd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x1b0bd8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1b0bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1b0bdc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b0bdcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0be0: 0xadab0020  sw          $t3, 0x20($t5)
    ctx->pc = 0x1b0be0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 11));
    // 0x1b0be4: 0xffb30158  sd          $s3, 0x158($sp)
    ctx->pc = 0x1b0be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 19));
    // 0x1b0be8: 0xafaa0150  sw          $t2, 0x150($sp)
    ctx->pc = 0x1b0be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 10));
    // 0x1b0bec: 0xadaa0010  sw          $t2, 0x10($t5)
    ctx->pc = 0x1b0becu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 10));
    // 0x1b0bf0: 0xffb20168  sd          $s2, 0x168($sp)
    ctx->pc = 0x1b0bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 18));
    // 0x1b0bf4: 0xaded0008  sw          $t5, 0x8($t7)
    ctx->pc = 0x1b0bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 13));
    // 0x1b0bf8: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x1b0bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x1b0bfc: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x1b0bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x1b0c00: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x1b0c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x1b0c04: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x1b0c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    // 0x1b0c08: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1B0C08u;
    SET_GPR_U32(ctx, 31, 0x1B0C10u);
    ctx->pc = 0x1B0C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0C08u;
    // 0x1b0c0c: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1B0C08u, 0x1B0C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0C10u;
label_1b0c10:
    // 0x1b0c10: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0C10u;
    {
        const bool branch_taken_0x1b0c10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0C10u;
        // 0x1b0c14: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0c10) {
            ctx->pc = 0x1B0C28u;
            goto label_1b0c28;
        }
    }
    ctx->pc = 0x1B0C18u;
    // 0x1b0c18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0c1c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x1b0c1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x1b0c20: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1B0C20u;
    SET_GPR_U32(ctx, 31, 0x1B0C28u);
    ctx->pc = 0x1B0C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0C20u;
    // 0x1b0c24: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1B0C20u, 0x1B0C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0C28u;
label_1b0c28:
    // 0x1b0c28: 0x27a50204  addiu       $a1, $sp, 0x204
    ctx->pc = 0x1b0c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 516));
    // 0x1b0c2c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1B0C2Cu;
    SET_GPR_U32(ctx, 31, 0x1B0C34u);
    ctx->pc = 0x1B0C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0C2Cu;
    // 0x1b0c30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1B0C2Cu, 0x1B0C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0C34u;
label_1b0c34:
    // 0x1b0c34: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1b0c34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1b0c38: 0x8fa50204  lw          $a1, 0x204($sp)
    ctx->pc = 0x1b0c38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1b0c3c: 0x8fa60200  lw          $a2, 0x200($sp)
    ctx->pc = 0x1b0c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1b0c40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0c44: 0x24e72f00  addiu       $a3, $a3, 0x2F00
    ctx->pc = 0x1b0c44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12032));
    // 0x1b0c48: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1B0C48u;
    SET_GPR_U32(ctx, 31, 0x1B0C50u);
    ctx->pc = 0x1B0C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0C48u;
    // 0x1b0c4c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1B0C48u, 0x1B0C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0C50u;
label_1b0c50:
    // 0x1b0c50: 0x8fa40200  lw          $a0, 0x200($sp)
    ctx->pc = 0x1b0c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1b0c54: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1B0C54u;
    SET_GPR_U32(ctx, 31, 0x1B0C5Cu);
    ctx->pc = 0x1B0C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0C54u;
    // 0x1b0c58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1B0C54u, 0x1B0C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0C5Cu;
label_1b0c5c:
    // 0x1b0c5c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B0C5Cu;
    {
        const bool branch_taken_0x1b0c5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0C5Cu;
        // 0x1b0c60: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0c5c) {
            ctx->pc = 0x1B0C7Cu;
            goto label_1b0c7c;
        }
    }
    ctx->pc = 0x1B0C64u;
    // 0x1b0c64: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0C64u;
    {
        const bool branch_taken_0x1b0c64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B0C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0C64u;
        // 0x1b0c68: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0c64) {
            ctx->pc = 0x1B0C7Cu;
            goto label_1b0c7c;
        }
    }
    ctx->pc = 0x1B0C6Cu;
    // 0x1b0c6c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B0C6Cu;
    {
        const bool branch_taken_0x1b0c6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B0C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0C6Cu;
        // 0x1b0c70: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0c6c) {
            ctx->pc = 0x1B0C7Cu;
            goto label_1b0c7c;
        }
    }
    ctx->pc = 0x1B0C74u;
    // 0x1b0c74: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B0C74u;
    {
        const bool branch_taken_0x1b0c74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B0C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0C74u;
        // 0x1b0c78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0c74) {
            ctx->pc = 0x1B0C80u;
            goto label_1b0c80;
        }
    }
    ctx->pc = 0x1B0C7Cu;
label_1b0c7c:
    // 0x1b0c7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b0c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b0c80:
    // 0x1b0c80: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x1B0C80u;
    {
        const bool branch_taken_0x1b0c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0C80u;
        // 0x1b0c84: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0c80) {
            ctx->pc = 0x1B0DECu;
            goto label_1b0dec;
        }
    }
    ctx->pc = 0x1B0C88u;
    // 0x1b0c88: 0x27a80180  addiu       $t0, $sp, 0x180
    ctx->pc = 0x1b0c88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1b0c8c: 0x34427573  ori         $v0, $v0, 0x7573
    ctx->pc = 0x1b0c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30067);
    // 0x1b0c90: 0x3c036474  lui         $v1, 0x6474
    ctx->pc = 0x1b0c90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25716 << 16));
    // 0x1b0c94: 0x3c046179  lui         $a0, 0x6179
    ctx->pc = 0x1b0c94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24953 << 16));
    // 0x1b0c98: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x1b0c98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x1b0c9c: 0x3c067566  lui         $a2, 0x7566
    ctx->pc = 0x1b0c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30054 << 16));
    // 0x1b0ca0: 0x3c074957  lui         $a3, 0x4957
    ctx->pc = 0x1b0ca0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18775 << 16));
    // 0x1b0ca4: 0x3c095041  lui         $t1, 0x5041
    ctx->pc = 0x1b0ca4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)20545 << 16));
    // 0x1b0ca8: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x1b0ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x1b0cac: 0x34636373  ori         $v1, $v1, 0x6373
    ctx->pc = 0x1b0cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25459);
    // 0x1b0cb0: 0x34847573  ori         $a0, $a0, 0x7573
    ctx->pc = 0x1b0cb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)30067);
    // 0x1b0cb4: 0x34a56373  ori         $a1, $a1, 0x6373
    ctx->pc = 0x1b0cb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25459);
    // 0x1b0cb8: 0x34c67573  ori         $a2, $a2, 0x7573
    ctx->pc = 0x1b0cb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30067);
    // 0x1b0cbc: 0x34e75354  ori         $a3, $a3, 0x5354
    ctx->pc = 0x1b0cbcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21332);
    // 0x1b0cc0: 0x35294350  ori         $t1, $t1, 0x4350
    ctx->pc = 0x1b0cc0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17232);
    // 0x1b0cc4: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x1b0cc4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x1b0cc8: 0xafa30198  sw          $v1, 0x198($sp)
    ctx->pc = 0x1b0cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 3));
    // 0x1b0ccc: 0xafa401a8  sw          $a0, 0x1A8($sp)
    ctx->pc = 0x1b0cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 4));
    // 0x1b0cd0: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1b0cd0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1b0cd4: 0xafa501b8  sw          $a1, 0x1B8($sp)
    ctx->pc = 0x1b0cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 5));
    // 0x1b0cd8: 0x27a201f0  addiu       $v0, $sp, 0x1F0
    ctx->pc = 0x1b0cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x1b0cdc: 0xafa601c8  sw          $a2, 0x1C8($sp)
    ctx->pc = 0x1b0cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 6));
    // 0x1b0ce0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b0ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b0ce4: 0xafa701d8  sw          $a3, 0x1D8($sp)
    ctx->pc = 0x1b0ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 7));
    // 0x1b0ce8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0cec: 0xafa901e8  sw          $t1, 0x1E8($sp)
    ctx->pc = 0x1b0cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 9));
    // 0x1b0cf0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b0cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0cf4: 0xafb501e0  sw          $s5, 0x1E0($sp)
    ctx->pc = 0x1b0cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 21));
    // 0x1b0cf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b0cf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0cfc: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1b0cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x1b0d00: 0x24090007  addiu       $t1, $zero, 0x7
    ctx->pc = 0x1b0d00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1b0d04: 0xafb50180  sw          $s5, 0x180($sp)
    ctx->pc = 0x1b0d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 21));
    // 0x1b0d08: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1b0d08u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0d0c: 0xafa00194  sw          $zero, 0x194($sp)
    ctx->pc = 0x1b0d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    // 0x1b0d10: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b0d10u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0d14: 0xafb50190  sw          $s5, 0x190($sp)
    ctx->pc = 0x1b0d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 21));
    // 0x1b0d18: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x1b0d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    // 0x1b0d1c: 0xafb501a0  sw          $s5, 0x1A0($sp)
    ctx->pc = 0x1b0d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 21));
    // 0x1b0d20: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x1b0d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x1b0d24: 0xafb501b0  sw          $s5, 0x1B0($sp)
    ctx->pc = 0x1b0d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 21));
    // 0x1b0d28: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x1b0d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x1b0d2c: 0xafb501c0  sw          $s5, 0x1C0($sp)
    ctx->pc = 0x1b0d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 21));
    // 0x1b0d30: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x1b0d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
    // 0x1b0d34: 0xafb501d0  sw          $s5, 0x1D0($sp)
    ctx->pc = 0x1b0d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 21));
    // 0x1b0d38: 0xafa001e4  sw          $zero, 0x1E4($sp)
    ctx->pc = 0x1b0d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 0));
    // 0x1b0d3c: 0xac4c0004  sw          $t4, 0x4($v0)
    ctx->pc = 0x1b0d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 12));
    // 0x1b0d40: 0xac4c0008  sw          $t4, 0x8($v0)
    ctx->pc = 0x1b0d40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 12));
    // 0x1b0d44: 0x8f87d730  lw          $a3, -0x28D0($gp)
    ctx->pc = 0x1b0d44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956848)));
    // 0x1b0d48: 0x8fa20204  lw          $v0, 0x204($sp)
    ctx->pc = 0x1b0d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1b0d4c: 0xaee30004  sw          $v1, 0x4($s7)
    ctx->pc = 0x1b0d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 3));
    // 0x1b0d50: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b0d50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b0d54: 0xafac000c  sw          $t4, 0xC($sp)
    ctx->pc = 0x1b0d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 12));
    // 0x1b0d58: 0xafa001f0  sw          $zero, 0x1F0($sp)
    ctx->pc = 0x1b0d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 0));
    // 0x1b0d5c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1b0d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1b0d60: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1b0d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1b0d64: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1B0D64u;
    SET_GPR_U32(ctx, 31, 0x1B0D6Cu);
    ctx->pc = 0x1B0D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0D64u;
    // 0x1b0d68: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1B0D64u, 0x1B0D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0D6Cu;
label_1b0d6c:
    // 0x1b0d6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b0d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0d70: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B0D70u;
    {
        const bool branch_taken_0x1b0d70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0D70u;
        // 0x1b0d74: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0d70) {
            ctx->pc = 0x1B0D90u;
            goto label_1b0d90;
        }
    }
    ctx->pc = 0x1B0D78u;
    // 0x1b0d78: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0D78u;
    {
        const bool branch_taken_0x1b0d78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B0D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0D78u;
        // 0x1b0d7c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0d78) {
            ctx->pc = 0x1B0D90u;
            goto label_1b0d90;
        }
    }
    ctx->pc = 0x1B0D80u;
    // 0x1b0d80: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B0D80u;
    {
        const bool branch_taken_0x1b0d80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B0D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0D80u;
        // 0x1b0d84: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0d80) {
            ctx->pc = 0x1B0D90u;
            goto label_1b0d90;
        }
    }
    ctx->pc = 0x1B0D88u;
    // 0x1b0d88: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B0D88u;
    {
        const bool branch_taken_0x1b0d88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B0D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0D88u;
        // 0x1b0d8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0d88) {
            ctx->pc = 0x1B0D94u;
            goto label_1b0d94;
        }
    }
    ctx->pc = 0x1B0D90u;
label_1b0d90:
    // 0x1b0d90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b0d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b0d94:
    // 0x1b0d94: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B0D94u;
    {
        const bool branch_taken_0x1b0d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0D94u;
        // 0x1b0d98: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0d94) {
            ctx->pc = 0x1B0DECu;
            goto label_1b0dec;
        }
    }
    ctx->pc = 0x1B0D9Cu;
    // 0x1b0d9c: 0x8fa70204  lw          $a3, 0x204($sp)
    ctx->pc = 0x1b0d9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1b0da0: 0x24a5cce0  addiu       $a1, $a1, -0x3320
    ctx->pc = 0x1b0da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954208));
    // 0x1b0da4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1b0da4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0da8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B0DA8u;
    SET_GPR_U32(ctx, 31, 0x1B0DB0u);
    ctx->pc = 0x1B0DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0DA8u;
    // 0x1b0dac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B0DA8u, 0x1B0DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0DB0u;
label_1b0db0:
    // 0x1b0db0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b0db0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0db4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B0DB4u;
    {
        const bool branch_taken_0x1b0db4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0DB4u;
        // 0x1b0db8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0db4) {
            ctx->pc = 0x1B0DD4u;
            goto label_1b0dd4;
        }
    }
    ctx->pc = 0x1B0DBCu;
    // 0x1b0dbc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0DBCu;
    {
        const bool branch_taken_0x1b0dbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B0DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0DBCu;
        // 0x1b0dc0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0dbc) {
            ctx->pc = 0x1B0DD4u;
            goto label_1b0dd4;
        }
    }
    ctx->pc = 0x1B0DC4u;
    // 0x1b0dc4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B0DC4u;
    {
        const bool branch_taken_0x1b0dc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B0DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0DC4u;
        // 0x1b0dc8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0dc4) {
            ctx->pc = 0x1B0DD4u;
            goto label_1b0dd4;
        }
    }
    ctx->pc = 0x1B0DCCu;
    // 0x1b0dcc: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B0DCCu;
    {
        const bool branch_taken_0x1b0dcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B0DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0DCCu;
        // 0x1b0dd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0dcc) {
            ctx->pc = 0x1B0DD8u;
            goto label_1b0dd8;
        }
    }
    ctx->pc = 0x1B0DD4u;
label_1b0dd4:
    // 0x1b0dd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b0dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b0dd8:
    // 0x1b0dd8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0DD8u;
    {
        const bool branch_taken_0x1b0dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0DD8u;
        // 0x1b0ddc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0dd8) {
            ctx->pc = 0x1B0DF0u;
            goto label_1b0df0;
        }
    }
    ctx->pc = 0x1B0DE0u;
    // 0x1b0de0: 0x8fa50204  lw          $a1, 0x204($sp)
    ctx->pc = 0x1b0de0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1b0de4: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1B0DE4u;
    SET_GPR_U32(ctx, 31, 0x1B0DECu);
    ctx->pc = 0x1B0DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0DE4u;
    // 0x1b0de8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1B0DE4u, 0x1B0DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0DECu;
label_1b0dec:
    // 0x1b0dec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b0decu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b0df0:
    // 0x1b0df0: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x1b0df0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1b0df4: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x1b0df4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x1b0df8: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x1b0df8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1b0dfc: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x1b0dfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1b0e00: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x1b0e00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1b0e04: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x1b0e04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1b0e08: 0x7bb60230  lq          $s6, 0x230($sp)
    ctx->pc = 0x1b0e08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1b0e0c: 0x7bb70220  lq          $s7, 0x220($sp)
    ctx->pc = 0x1b0e0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1b0e10: 0xdfbf0210  ld          $ra, 0x210($sp)
    ctx->pc = 0x1b0e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1b0e14: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0E14u;
        // 0x1b0e18: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0E1Cu;
    // 0x1b0e1c: 0x0  nop
    ctx->pc = 0x1b0e1cu;
    // NOP
}
