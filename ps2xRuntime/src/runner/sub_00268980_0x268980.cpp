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

// Function: sub_00268980
// Address: 0x268980 - 0x268bb0
void sub_00268980_0x268980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268980_0x268980");
#endif

    switch (ctx->pc) {
        case 0x2689ecu: goto label_2689ec;
        case 0x268a10u: goto label_268a10;
        case 0x268a5cu: goto label_268a5c;
        case 0x268b10u: goto label_268b10;
        case 0x268b3cu: goto label_268b3c;
        case 0x268b6cu: goto label_268b6c;
        default: break;
    }

    ctx->pc = 0x268980u;

    // 0x268980: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x268980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x268984: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x268984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x268988: 0xafa50064  sw          $a1, 0x64($sp)
    ctx->pc = 0x268988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 5));
    // 0x26898c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x26898cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x268990: 0xafa60068  sw          $a2, 0x68($sp)
    ctx->pc = 0x268990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 6));
    // 0x268994: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x268994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268998: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x268998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x26899c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x26899cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2689a0: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x2689a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x2689a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2689a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2689a8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x2689a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x2689ac: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x2689acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x2689b0: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x2689b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x2689b4: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x2689b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x2689b8: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x2689b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x2689bc: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x2689bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x2689c0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2689c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2689c4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2689c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2689c8: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2689c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2689cc: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2689ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2689d0: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x2689d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x2689d4: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x2689d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x2689d8: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x2689d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x2689dc: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x2689dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x2689e0: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x2689e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x2689e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2689E4u;
    SET_GPR_U32(ctx, 31, 0x2689ECu);
    ctx->pc = 0x2689E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2689E4u;
    // 0x2689e8: 0xafa0005c  sw          $zero, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2689E4u, 0x2689ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2689ECu;
label_2689ec:
    // 0x2689ec: 0x27be0040  addiu       $fp, $sp, 0x40
    ctx->pc = 0x2689ecu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2689f0: 0x27b70044  addiu       $s7, $sp, 0x44
    ctx->pc = 0x2689f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2689f4: 0x27b60048  addiu       $s6, $sp, 0x48
    ctx->pc = 0x2689f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2689f8: 0x27b5004c  addiu       $s5, $sp, 0x4C
    ctx->pc = 0x2689f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2689fc: 0x27b40050  addiu       $s4, $sp, 0x50
    ctx->pc = 0x2689fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x268a00: 0x27b30054  addiu       $s3, $sp, 0x54
    ctx->pc = 0x268a00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x268a04: 0x27b20058  addiu       $s2, $sp, 0x58
    ctx->pc = 0x268a04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x268a08: 0x27b1005c  addiu       $s1, $sp, 0x5C
    ctx->pc = 0x268a08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x268a0c: 0x0  nop
    ctx->pc = 0x268a0cu;
    // NOP
label_268a10:
    // 0x268a10: 0x8f83ee38  lw          $v1, -0x11C8($gp)
    ctx->pc = 0x268a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962744)));
    // 0x268a14: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x268a14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x268a18: 0x3c060016  lui         $a2, 0x16
    ctx->pc = 0x268a18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22 << 16));
    // 0x268a1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x268a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x268a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x268a24: 0x24c5b608  addiu       $a1, $a2, -0x49F8
    ctx->pc = 0x268a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948360));
    // 0x268a28: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x268a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x268a2c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x268a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a30: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x268a30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a34: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x268a34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x268a38: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x268a38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a3c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x268a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x268a40: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x268a40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a44: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x268a44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a48: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x268a48u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268a4c: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x268a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x268a50: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x268a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x268a54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x268A54u;
    SET_GPR_U32(ctx, 31, 0x268A5Cu);
    ctx->pc = 0x268A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268A54u;
    // 0x268a58: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x268A54u, 0x268A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268A5Cu;
label_268a5c:
    // 0x268a5c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x268a5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x268a60: 0x2e0d001a  sltiu       $t5, $s0, 0x1A
    ctx->pc = 0x268a60u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x268a64: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x268a64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x268a68: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x268a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x268a6c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x268a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x268a70: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x268a70u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x268a74: 0xe2c021  addu        $t8, $a3, $v0
    ctx->pc = 0x268a74u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x268a78: 0x1037021  addu        $t6, $t0, $v1
    ctx->pc = 0x268a78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x268a7c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x268a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x268a80: 0x8faa002c  lw          $t2, 0x2C($sp)
    ctx->pc = 0x268a80u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x268a84: 0x8fab0030  lw          $t3, 0x30($sp)
    ctx->pc = 0x268a84u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x268a88: 0x1247821  addu        $t7, $t1, $a0
    ctx->pc = 0x268a88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x268a8c: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x268a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x268a90: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x268a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x268a94: 0x1424021  addu        $t0, $t2, $v0
    ctx->pc = 0x268a94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x268a98: 0x8fac0034  lw          $t4, 0x34($sp)
    ctx->pc = 0x268a98u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x268a9c: 0x1634821  addu        $t1, $t3, $v1
    ctx->pc = 0x268a9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x268aa0: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x268aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x268aa4: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x268aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x268aa8: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x268aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x268aac: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x268aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x268ab0: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x268ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x268ab4: 0x1843821  addu        $a3, $t4, $a0
    ctx->pc = 0x268ab4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x268ab8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x268ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x268abc: 0xafb80020  sw          $t8, 0x20($sp)
    ctx->pc = 0x268abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 24));
    // 0x268ac0: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x268ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x268ac4: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x268ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x268ac8: 0xafa6003c  sw          $a2, 0x3C($sp)
    ctx->pc = 0x268ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
    // 0x268acc: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x268accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
    // 0x268ad0: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x268ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
    // 0x268ad4: 0xafa8002c  sw          $t0, 0x2C($sp)
    ctx->pc = 0x268ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 8));
    // 0x268ad8: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x268ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x268adc: 0x15a0ffcc  bnez        $t5, . + 4 + (-0x34 << 2)
    ctx->pc = 0x268ADCu;
    {
        const bool branch_taken_0x268adc = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x268AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268ADCu;
        // 0x268ae0: 0xafa70034  sw          $a3, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268adc) {
            ctx->pc = 0x268A10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_268a10;
        }
    }
    ctx->pc = 0x268AE4u;
    // 0x268ae4: 0x30e1021  addu        $v0, $t8, $t6
    ctx->pc = 0x268ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 14)));
    // 0x268ae8: 0x8f84ee34  lw          $a0, -0x11CC($gp)
    ctx->pc = 0x268ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268aec: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x268aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x268af0: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x268af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x268af4: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x268af4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x268af8: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x268af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x268afc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x268AFCu;
    {
        const bool branch_taken_0x268afc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x268B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268AFCu;
        // 0x268b00: 0x478021  addu        $s0, $v0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268afc) {
            ctx->pc = 0x268B10u;
            goto label_268b10;
        }
    }
    ctx->pc = 0x268B04u;
    // 0x268b04: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x268b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x268b08: 0xc07f080  jal         func_1FC200
    ctx->pc = 0x268B08u;
    SET_GPR_U32(ctx, 31, 0x268B10u);
    ctx->pc = 0x268B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268B08u;
    // 0x268b0c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC200u, 0x268B08u, 0x268B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268B10u;
label_268b10:
    // 0x268b10: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x268b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x268b14: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x268B14u;
    {
        const bool branch_taken_0x268b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x268b14) {
            ctx->pc = 0x268B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268B14u;
            // 0x268b18: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x268B1Cu;
            goto label_268b1c;
        }
    }
    ctx->pc = 0x268B1Cu;
label_268b1c:
    // 0x268b1c: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x268b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x268b20: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x268B20u;
    {
        const bool branch_taken_0x268b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x268B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268B20u;
        // 0x268b24: 0x8f82ee34  lw          $v0, -0x11CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268b20) {
            ctx->pc = 0x268B4Cu;
            goto label_268b4c;
        }
    }
    ctx->pc = 0x268B28u;
    // 0x268b28: 0x9043000d  lbu         $v1, 0xD($v0)
    ctx->pc = 0x268b28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x268b2c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x268B2Cu;
    {
        const bool branch_taken_0x268b2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x268B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268B2Cu;
        // 0x268b30: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268b2c) {
            ctx->pc = 0x268B44u;
            goto label_268b44;
        }
    }
    ctx->pc = 0x268B34u;
    // 0x268b34: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x268B34u;
    SET_GPR_U32(ctx, 31, 0x268B3Cu);
    ctx->pc = 0x268B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268B34u;
    // 0x268b38: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x268B34u, 0x268B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268B3Cu;
label_268b3c:
    // 0x268b3c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x268b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x268b40: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x268b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_268b44:
    // 0x268b44: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x268b44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x268b48: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x268b48u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_268b4c:
    // 0x268b4c: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x268b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x268b50: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x268B50u;
    {
        const bool branch_taken_0x268b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268B50u;
        // 0x268b54: 0x8f82ee34  lw          $v0, -0x11CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268b50) {
            ctx->pc = 0x268B7Cu;
            goto label_268b7c;
        }
    }
    ctx->pc = 0x268B58u;
    // 0x268b58: 0x9043000d  lbu         $v1, 0xD($v0)
    ctx->pc = 0x268b58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x268b5c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x268B5Cu;
    {
        const bool branch_taken_0x268b5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x268B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268B5Cu;
        // 0x268b60: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268b5c) {
            ctx->pc = 0x268B74u;
            goto label_268b74;
        }
    }
    ctx->pc = 0x268B64u;
    // 0x268b64: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x268B64u;
    SET_GPR_U32(ctx, 31, 0x268B6Cu);
    ctx->pc = 0x268B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268B64u;
    // 0x268b68: 0x8fa4003c  lw          $a0, 0x3C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x268B64u, 0x268B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268B6Cu;
label_268b6c:
    // 0x268b6c: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x268b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x268b70: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x268b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_268b74:
    // 0x268b74: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x268b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x268b78: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x268b78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_268b7c:
    // 0x268b7c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x268b7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x268b80: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x268b80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x268b84: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x268b84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x268b88: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x268b88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x268b8c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x268b8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x268b90: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x268b90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x268b94: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x268b94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x268b98: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x268b98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x268b9c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x268b9cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x268ba0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x268ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x268ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x268BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268BA4u;
        // 0x268ba8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268BACu;
    // 0x268bac: 0x0  nop
    ctx->pc = 0x268bacu;
    // NOP
}
