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

// Function: sub_00270EF0
// Address: 0x270ef0 - 0x2714c0
void sub_00270EF0_0x270ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00270EF0_0x270ef0");
#endif

    switch (ctx->pc) {
        case 0x270f34u: goto label_270f34;
        case 0x270f40u: goto label_270f40;
        case 0x270f50u: goto label_270f50;
        case 0x271154u: goto label_271154;
        case 0x271170u: goto label_271170;
        case 0x271178u: goto label_271178;
        case 0x271190u: goto label_271190;
        case 0x2711acu: goto label_2711ac;
        case 0x2711c0u: goto label_2711c0;
        case 0x2711e8u: goto label_2711e8;
        case 0x2711f8u: goto label_2711f8;
        case 0x27120cu: goto label_27120c;
        case 0x271248u: goto label_271248;
        case 0x271268u: goto label_271268;
        case 0x271290u: goto label_271290;
        case 0x2712a8u: goto label_2712a8;
        case 0x2712c8u: goto label_2712c8;
        case 0x2712f4u: goto label_2712f4;
        case 0x271318u: goto label_271318;
        case 0x27136cu: goto label_27136c;
        case 0x27138cu: goto label_27138c;
        case 0x27139cu: goto label_27139c;
        case 0x2713e8u: goto label_2713e8;
        case 0x27141cu: goto label_27141c;
        case 0x271454u: goto label_271454;
        case 0x271470u: goto label_271470;
        case 0x271484u: goto label_271484;
        case 0x27148cu: goto label_27148c;
        default: break;
    }

    ctx->pc = 0x270ef0u;

    // 0x270ef0: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x270ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
    // 0x270ef4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x270ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x270ef8: 0x7fb30250  sq          $s3, 0x250($sp)
    ctx->pc = 0x270ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 19));
    // 0x270efc: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x270efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x270f00: 0x7fb00280  sq          $s0, 0x280($sp)
    ctx->pc = 0x270f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 16));
    // 0x270f04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x270f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270f08: 0x7fb10270  sq          $s1, 0x270($sp)
    ctx->pc = 0x270f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 17));
    // 0x270f0c: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x270f0cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x270f10: 0x7fb20260  sq          $s2, 0x260($sp)
    ctx->pc = 0x270f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 18));
    // 0x270f14: 0x7fb40240  sq          $s4, 0x240($sp)
    ctx->pc = 0x270f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 20));
    // 0x270f18: 0x7fb50230  sq          $s5, 0x230($sp)
    ctx->pc = 0x270f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 21));
    // 0x270f1c: 0x7fb60220  sq          $s6, 0x220($sp)
    ctx->pc = 0x270f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 22));
    // 0x270f20: 0x7fb70210  sq          $s7, 0x210($sp)
    ctx->pc = 0x270f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 23));
    // 0x270f24: 0x7fbe0200  sq          $fp, 0x200($sp)
    ctx->pc = 0x270f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 30));
    // 0x270f28: 0xffbf01f0  sd          $ra, 0x1F0($sp)
    ctx->pc = 0x270f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 496), GPR_U64(ctx, 31));
    // 0x270f2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x270F2Cu;
    SET_GPR_U32(ctx, 31, 0x270F34u);
    ctx->pc = 0x270F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270F2Cu;
    // 0x270f30: 0x3673ffff  ori         $s3, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x270F2Cu, 0x270F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270F34u;
label_270f34:
    // 0x270f34: 0xafb30178  sw          $s3, 0x178($sp)
    ctx->pc = 0x270f34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 19));
    // 0x270f38: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x270F38u;
    SET_GPR_U32(ctx, 31, 0x270F40u);
    ctx->pc = 0x270F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270F38u;
    // 0x270f3c: 0xafa001dc  sw          $zero, 0x1DC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x270F38u, 0x270F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270F40u;
label_270f40:
    // 0x270f40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x270f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270f44: 0x2785efe0  addiu       $a1, $gp, -0x1020
    ctx->pc = 0x270f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294963168));
    // 0x270f48: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x270F48u;
    SET_GPR_U32(ctx, 31, 0x270F50u);
    ctx->pc = 0x270F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270F48u;
    // 0x270f4c: 0xaf82efdc  sw          $v0, -0x1024($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963164), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x270F48u, 0x270F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270F50u;
label_270f50:
    // 0x270f50: 0x240403e0  addiu       $a0, $zero, 0x3E0
    ctx->pc = 0x270f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x270f54: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x270f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x270f58: 0xafa40160  sw          $a0, 0x160($sp)
    ctx->pc = 0x270f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 4));
    // 0x270f5c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x270f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x270f60: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x270f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x270f64: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x270f64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x270f68: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x270f68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x270f6c: 0x341098a0  ori         $s0, $zero, 0x98A0
    ctx->pc = 0x270f6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x270f70: 0x108438  dsll        $s0, $s0, 16
    ctx->pc = 0x270f70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 16);
    // 0x270f74: 0x3610848c  ori         $s0, $s0, 0x848C
    ctx->pc = 0x270f74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)33932);
    // 0x270f78: 0x108438  dsll        $s0, $s0, 16
    ctx->pc = 0x270f78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 16);
    // 0x270f7c: 0x36108892  ori         $s0, $s0, 0x8892
    ctx->pc = 0x270f7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)34962);
    // 0x270f80: 0x1083f8  dsll        $s0, $s0, 15
    ctx->pc = 0x270f80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 15);
    // 0x270f84: 0x36104754  ori         $s0, $s0, 0x4754
    ctx->pc = 0x270f84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)18260);
    // 0x270f88: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x270f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x270f8c: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x270f8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x270f90: 0xffb00038  sd          $s0, 0x38($sp)
    ctx->pc = 0x270f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 16));
    // 0x270f94: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x270f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x270f98: 0xac720010  sw          $s2, 0x10($v1)
    ctx->pc = 0x270f98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 18));
    // 0x270f9c: 0x3c024c50  lui         $v0, 0x4C50
    ctx->pc = 0x270f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19536 << 16));
    // 0x270fa0: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x270fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x270fa4: 0x34424246  ori         $v0, $v0, 0x4246
    ctx->pc = 0x270fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16966);
    // 0x270fa8: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x270fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x270fac: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x270facu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x270fb0: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x270fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x270fb4: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x270fb4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
    // 0x270fb8: 0xacb10004  sw          $s1, 0x4($a1)
    ctx->pc = 0x270fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 17));
    // 0x270fbc: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x270fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x270fc0: 0x35ad0003  ori         $t5, $t5, 0x3
    ctx->pc = 0x270fc0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)3);
    // 0x270fc4: 0x3403b282  ori         $v1, $zero, 0xB282
    ctx->pc = 0x270fc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x270fc8: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x270fc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x270fcc: 0x346398a0  ori         $v1, $v1, 0x98A0
    ctx->pc = 0x270fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39072);
    // 0x270fd0: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x270fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x270fd4: 0x34638892  ori         $v1, $v1, 0x8892
    ctx->pc = 0x270fd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34962);
    // 0x270fd8: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x270fd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x270fdc: 0x34634750  ori         $v1, $v1, 0x4750
    ctx->pc = 0x270fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18256);
    // 0x270fe0: 0xac8d0020  sw          $t5, 0x20($a0)
    ctx->pc = 0x270fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 13));
    // 0x270fe4: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x270fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x270fe8: 0xffa30060  sd          $v1, 0x60($sp)
    ctx->pc = 0x270fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 3));
    // 0x270fec: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x270fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x270ff0: 0xafaa0058  sw          $t2, 0x58($sp)
    ctx->pc = 0x270ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 10));
    // 0x270ff4: 0x340398a0  ori         $v1, $zero, 0x98A0
    ctx->pc = 0x270ff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x270ff8: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x270ff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x270ffc: 0x3463848c  ori         $v1, $v1, 0x848C
    ctx->pc = 0x270ffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)33932);
    // 0x271000: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x271000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x271004: 0x34638892  ori         $v1, $v1, 0x8892
    ctx->pc = 0x271004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34962);
    // 0x271008: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x271008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x27100c: 0x34634750  ori         $v1, $v1, 0x4750
    ctx->pc = 0x27100cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18256);
    // 0x271010: 0xac8a0010  sw          $t2, 0x10($a0)
    ctx->pc = 0x271010u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 10));
    // 0x271014: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x271014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x271018: 0xffa30070  sd          $v1, 0x70($sp)
    ctx->pc = 0x271018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 3));
    // 0x27101c: 0x3407a6a0  ori         $a3, $zero, 0xA6A0
    ctx->pc = 0x27101cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x271020: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x271020u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x271024: 0x34e798a0  ori         $a3, $a3, 0x98A0
    ctx->pc = 0x271024u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)39072);
    // 0x271028: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x271028u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x27102c: 0x34e7a69e  ori         $a3, $a3, 0xA69E
    ctx->pc = 0x27102cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)42654);
    // 0x271030: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x271030u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x271034: 0x34e75050  ori         $a3, $a3, 0x5050
    ctx->pc = 0x271034u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)20560);
    // 0x271038: 0xafa40134  sw          $a0, 0x134($sp)
    ctx->pc = 0x271038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 4));
    // 0x27103c: 0x3c035350  lui         $v1, 0x5350
    ctx->pc = 0x27103cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21328 << 16));
    // 0x271040: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x271040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    // 0x271044: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x271044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x271048: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x271048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x27104c: 0x340898a0  ori         $t0, $zero, 0x98A0
    ctx->pc = 0x27104cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x271050: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x271050u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x271054: 0x3508848c  ori         $t0, $t0, 0x848C
    ctx->pc = 0x271054u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)33932);
    // 0x271058: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x271058u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x27105c: 0x3508a69e  ori         $t0, $t0, 0xA69E
    ctx->pc = 0x27105cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)42654);
    // 0x271060: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x271060u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x271064: 0x35085050  ori         $t0, $t0, 0x5050
    ctx->pc = 0x271064u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)20560);
    // 0x271068: 0xaccd0020  sw          $t5, 0x20($a2)
    ctx->pc = 0x271068u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 13));
    // 0x27106c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x27106cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x271070: 0xffa70088  sd          $a3, 0x88($sp)
    ctx->pc = 0x271070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 7));
    // 0x271074: 0x27ab00a8  addiu       $t3, $sp, 0xA8
    ctx->pc = 0x271074u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x271078: 0xafaa0080  sw          $t2, 0x80($sp)
    ctx->pc = 0x271078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 10));
    // 0x27107c: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x27107cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x271080: 0xacca0010  sw          $t2, 0x10($a2)
    ctx->pc = 0x271080u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 10));
    // 0x271084: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x271084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x271088: 0xffa80098  sd          $t0, 0x98($sp)
    ctx->pc = 0x271088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 8));
    // 0x27108c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x27108cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x271090: 0xafa60140  sw          $a2, 0x140($sp)
    ctx->pc = 0x271090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 6));
    // 0x271094: 0x27ac00f8  addiu       $t4, $sp, 0xF8
    ctx->pc = 0x271094u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x271098: 0xafa30138  sw          $v1, 0x138($sp)
    ctx->pc = 0x271098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 3));
    // 0x27109c: 0x340e9a82  ori         $t6, $zero, 0x9A82
    ctx->pc = 0x27109cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x2710a0: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x2710a0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x2710a4: 0x35ce8aa8  ori         $t6, $t6, 0x8AA8
    ctx->pc = 0x2710a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)35496);
    // 0x2710a8: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x2710a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x2710ac: 0x35ce8892  ori         $t6, $t6, 0x8892
    ctx->pc = 0x2710acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)34962);
    // 0x2710b0: 0xe73f8  dsll        $t6, $t6, 15
    ctx->pc = 0x2710b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 15);
    // 0x2710b4: 0x35ce4754  ori         $t6, $t6, 0x4754
    ctx->pc = 0x2710b4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)18260);
    // 0x2710b8: 0xafa0013c  sw          $zero, 0x13C($sp)
    ctx->pc = 0x2710b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 0));
    // 0x2710bc: 0x340f9a82  ori         $t7, $zero, 0x9A82
    ctx->pc = 0x2710bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x2710c0: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x2710c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x2710c4: 0x35ef8aa8  ori         $t7, $t7, 0x8AA8
    ctx->pc = 0x2710c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)35496);
    // 0x2710c8: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x2710c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x2710cc: 0x35efa0b2  ori         $t7, $t7, 0xA0B2
    ctx->pc = 0x2710ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)41138);
    // 0x2710d0: 0xf7bf8  dsll        $t7, $t7, 15
    ctx->pc = 0x2710d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 15);
    // 0x2710d4: 0x35ef5454  ori         $t7, $t7, 0x5454
    ctx->pc = 0x2710d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)21588);
    // 0x2710d8: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x2710d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x2710dc: 0x3c034d41  lui         $v1, 0x4D41
    ctx->pc = 0x2710dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19777 << 16));
    // 0x2710e0: 0xad620020  sw          $v0, 0x20($t3)
    ctx->pc = 0x2710e0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 32), GPR_U32(ctx, 2));
    // 0x2710e4: 0x34634554  ori         $v1, $v1, 0x4554
    ctx->pc = 0x2710e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17748);
    // 0x2710e8: 0xafa700a8  sw          $a3, 0xA8($sp)
    ctx->pc = 0x2710e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 7));
    // 0x2710ec: 0x27a801c0  addiu       $t0, $sp, 0x1C0
    ctx->pc = 0x2710ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x2710f0: 0xad670010  sw          $a3, 0x10($t3)
    ctx->pc = 0x2710f0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 7));
    // 0x2710f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2710f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2710f8: 0xad640008  sw          $a0, 0x8($t3)
    ctx->pc = 0x2710f8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 4));
    // 0x2710fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2710fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271100: 0xad6c0018  sw          $t4, 0x18($t3)
    ctx->pc = 0x271100u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 24), GPR_U32(ctx, 12));
    // 0x271104: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x271104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271108: 0xac8d0020  sw          $t5, 0x20($a0)
    ctx->pc = 0x271108u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 13));
    // 0x27110c: 0xafaa00d0  sw          $t2, 0xD0($sp)
    ctx->pc = 0x27110cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 10));
    // 0x271110: 0xffae00d8  sd          $t6, 0xD8($sp)
    ctx->pc = 0x271110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 14));
    // 0x271114: 0xac8a0010  sw          $t2, 0x10($a0)
    ctx->pc = 0x271114u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 10));
    // 0x271118: 0xffb000e8  sd          $s0, 0xE8($sp)
    ctx->pc = 0x271118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 16));
    // 0x27111c: 0x8fa20164  lw          $v0, 0x164($sp)
    ctx->pc = 0x27111cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x271120: 0xad8d0020  sw          $t5, 0x20($t4)
    ctx->pc = 0x271120u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 13));
    // 0x271124: 0xafaa00f8  sw          $t2, 0xF8($sp)
    ctx->pc = 0x271124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 10));
    // 0x271128: 0xffaf0100  sd          $t7, 0x100($sp)
    ctx->pc = 0x271128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 15));
    // 0x27112c: 0xad920010  sw          $s2, 0x10($t4)
    ctx->pc = 0x27112cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 18));
    // 0x271130: 0x8f84efdc  lw          $a0, -0x1024($gp)
    ctx->pc = 0x271130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963164)));
    // 0x271134: 0xafa30144  sw          $v1, 0x144($sp)
    ctx->pc = 0x271134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 3));
    // 0x271138: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x271138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x27113c: 0xafab014c  sw          $t3, 0x14C($sp)
    ctx->pc = 0x27113cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 11));
    // 0x271140: 0xafb10154  sw          $s1, 0x154($sp)
    ctx->pc = 0x271140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 17));
    // 0x271144: 0xafa00148  sw          $zero, 0x148($sp)
    ctx->pc = 0x271144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
    // 0x271148: 0xafa00158  sw          $zero, 0x158($sp)
    ctx->pc = 0x271148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 0));
    // 0x27114c: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x27114Cu;
    SET_GPR_U32(ctx, 31, 0x271154u);
    ctx->pc = 0x271150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27114Cu;
    // 0x271150: 0xafb30150  sw          $s3, 0x150($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x27114Cu, 0x271154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271154u;
label_271154:
    // 0x271154: 0x8fa601c0  lw          $a2, 0x1C0($sp)
    ctx->pc = 0x271154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x271158: 0x3c070016  lui         $a3, 0x16
    ctx->pc = 0x271158u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)22 << 16));
    // 0x27115c: 0x8f85efe0  lw          $a1, -0x1020($gp)
    ctx->pc = 0x27115cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
    // 0x271160: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x271160u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271164: 0x8f84efdc  lw          $a0, -0x1024($gp)
    ctx->pc = 0x271164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963164)));
    // 0x271168: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x271168u;
    SET_GPR_U32(ctx, 31, 0x271170u);
    ctx->pc = 0x27116Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271168u;
    // 0x27116c: 0x24e71768  addiu       $a3, $a3, 0x1768 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x271168u, 0x271170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271170u;
label_271170:
    // 0x271170: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x271170u;
    SET_GPR_U32(ctx, 31, 0x271178u);
    ctx->pc = 0x271174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271170u;
    // 0x271174: 0x8fa401c0  lw          $a0, 0x1C0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x271170u, 0x271178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271178u;
label_271178:
    // 0x271178: 0x8f87efe0  lw          $a3, -0x1020($gp)
    ctx->pc = 0x271178u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
    // 0x27117c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27117cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x271180: 0x24a5dc50  addiu       $a1, $a1, -0x23B0
    ctx->pc = 0x271180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958160));
    // 0x271184: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x271184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x271188: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271188u;
    SET_GPR_U32(ctx, 31, 0x271190u);
    ctx->pc = 0x27118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271188u;
    // 0x27118c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271188u, 0x271190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271190u;
label_271190:
    // 0x271190: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x271190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x271194: 0xa7a00174  sh          $zero, 0x174($sp)
    ctx->pc = 0x271194u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 372), (uint16_t)GPR_U32(ctx, 0));
    // 0x271198: 0x24a5d800  addiu       $a1, $a1, -0x2800
    ctx->pc = 0x271198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957056));
    // 0x27119c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27119cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2711a0: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x2711a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x2711a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2711A4u;
    SET_GPR_U32(ctx, 31, 0x2711ACu);
    ctx->pc = 0x2711A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2711A4u;
    // 0x2711a8: 0x27a701c4  addiu       $a3, $sp, 0x1C4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2711A4u, 0x2711ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2711ACu;
label_2711ac:
    // 0x2711ac: 0x8fa30170  lw          $v1, 0x170($sp)
    ctx->pc = 0x2711acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2711b0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2711B0u;
    {
        const bool branch_taken_0x2711b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2711B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2711B0u;
        // 0x2711b4: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2711b0) {
            ctx->pc = 0x2711D4u;
            goto label_2711d4;
        }
    }
    ctx->pc = 0x2711B8u;
    // 0x2711b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2711B8u;
    SET_GPR_U32(ctx, 31, 0x2711C0u);
    ctx->pc = 0x2711BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2711B8u;
    // 0x2711bc: 0x27a40170  addiu       $a0, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2711B8u, 0x2711C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2711C0u;
label_2711c0:
    // 0x2711c0: 0xafb30178  sw          $s3, 0x178($sp)
    ctx->pc = 0x2711c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 19));
    // 0x2711c4: 0xafa00170  sw          $zero, 0x170($sp)
    ctx->pc = 0x2711c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0));
    // 0x2711c8: 0xa7a00174  sh          $zero, 0x174($sp)
    ctx->pc = 0x2711c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 372), (uint16_t)GPR_U32(ctx, 0));
    // 0x2711cc: 0xafa0017c  sw          $zero, 0x17C($sp)
    ctx->pc = 0x2711ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 0));
    // 0x2711d0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2711d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_2711d4:
    // 0x2711d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2711d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2711d8: 0x24a5dc90  addiu       $a1, $a1, -0x2370
    ctx->pc = 0x2711d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958224));
    // 0x2711dc: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x2711dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x2711e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2711E0u;
    SET_GPR_U32(ctx, 31, 0x2711E8u);
    ctx->pc = 0x2711E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2711E0u;
    // 0x2711e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2711E0u, 0x2711E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2711E8u;
label_2711e8:
    // 0x2711e8: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x2711e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2711ec: 0x10430087  beq         $v0, $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x2711ECu;
    {
        const bool branch_taken_0x2711ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2711F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2711ECu;
        // 0x2711f0: 0x8fa20170  lw          $v0, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2711ec) {
            ctx->pc = 0x27140Cu;
            goto label_27140c;
        }
    }
    ctx->pc = 0x2711F4u;
    // 0x2711f4: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2711f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
label_2711f8:
    // 0x2711f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2711f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2711fc: 0x2445d028  addiu       $a1, $v0, -0x2FD8
    ctx->pc = 0x2711fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955048));
    // 0x271200: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x271200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x271204: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271204u;
    SET_GPR_U32(ctx, 31, 0x27120Cu);
    ctx->pc = 0x271208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271204u;
    // 0x271208: 0x27a701c8  addiu       $a3, $sp, 0x1C8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271204u, 0x27120Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27120Cu;
label_27120c:
    // 0x27120c: 0x8fa301dc  lw          $v1, 0x1DC($sp)
    ctx->pc = 0x27120cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x271210: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x271210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x271214: 0xafa301dc  sw          $v1, 0x1DC($sp)
    ctx->pc = 0x271214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 3));
    // 0x271218: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x271218u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27121c: 0x14600078  bnez        $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x27121Cu;
    {
        const bool branch_taken_0x27121c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x271220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27121Cu;
        // 0x271220: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27121c) {
            ctx->pc = 0x271400u;
            goto label_271400;
        }
    }
    ctx->pc = 0x271224u;
    // 0x271224: 0x8fa701dc  lw          $a3, 0x1DC($sp)
    ctx->pc = 0x271224u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x271228: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x271228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27122c: 0x8f86efe0  lw          $a2, -0x1020($gp)
    ctx->pc = 0x27122cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
    // 0x271230: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271234: 0x8fa801c8  lw          $t0, 0x1C8($sp)
    ctx->pc = 0x271234u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x271238: 0x2445dce0  addiu       $a1, $v0, -0x2320
    ctx->pc = 0x271238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958304));
    // 0x27123c: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x27123cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x271240: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271240u;
    SET_GPR_U32(ctx, 31, 0x271248u);
    ctx->pc = 0x271244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271240u;
    // 0x271244: 0x3c160016  lui         $s6, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)22 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271240u, 0x271248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271248u;
label_271248:
    // 0x271248: 0x3c150016  lui         $s5, 0x16
    ctx->pc = 0x271248u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)22 << 16));
    // 0x27124c: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x27124cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x271250: 0x8fa701c8  lw          $a3, 0x1C8($sp)
    ctx->pc = 0x271250u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x271254: 0x2465dd10  addiu       $a1, $v1, -0x22F0
    ctx->pc = 0x271254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958352));
    // 0x271258: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27125c: 0x27a60180  addiu       $a2, $sp, 0x180
    ctx->pc = 0x27125cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x271260: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271260u;
    SET_GPR_U32(ctx, 31, 0x271268u);
    ctx->pc = 0x271264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271260u;
    // 0x271264: 0x3c140016  lui         $s4, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)22 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271260u, 0x271268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271268u;
label_271268:
    // 0x271268: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x271268u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x27126c: 0x27a201cc  addiu       $v0, $sp, 0x1CC
    ctx->pc = 0x27126cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 460));
    // 0x271270: 0x8fa301dc  lw          $v1, 0x1DC($sp)
    ctx->pc = 0x271270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x271274: 0xafa201e0  sw          $v0, 0x1E0($sp)
    ctx->pc = 0x271274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 2));
    // 0x271278: 0x27be01d4  addiu       $fp, $sp, 0x1D4
    ctx->pc = 0x271278u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 468));
    // 0x27127c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x27127cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x271280: 0x27b201a0  addiu       $s2, $sp, 0x1A0
    ctx->pc = 0x271280u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x271284: 0x62b818  mult        $s7, $v1, $v0
    ctx->pc = 0x271284u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 23, (int32_t)result); }
    // 0x271288: 0x8f87efe0  lw          $a3, -0x1020($gp)
    ctx->pc = 0x271288u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
    // 0x27128c: 0x0  nop
    ctx->pc = 0x27128cu;
    // NOP
label_271290:
    // 0x271290: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271294: 0x8fa901c8  lw          $t1, 0x1C8($sp)
    ctx->pc = 0x271294u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x271298: 0x26c5dd48  addiu       $a1, $s6, -0x22B8
    ctx->pc = 0x271298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294958408));
    // 0x27129c: 0x8fa601e0  lw          $a2, 0x1E0($sp)
    ctx->pc = 0x27129cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2712a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2712A0u;
    SET_GPR_U32(ctx, 31, 0x2712A8u);
    ctx->pc = 0x2712A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2712A0u;
    // 0x2712a4: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2712A0u, 0x2712A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2712A8u;
label_2712a8:
    // 0x2712a8: 0x1633000c  bne         $s1, $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x2712A8u;
    {
        const bool branch_taken_0x2712a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        ctx->pc = 0x2712ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2712A8u;
        // 0x2712ac: 0x8f87efe0  lw          $a3, -0x1020($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2712a8) {
            ctx->pc = 0x2712DCu;
            goto label_2712dc;
        }
    }
    ctx->pc = 0x2712B0u;
    // 0x2712b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2712b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2712b4: 0x8fa901c8  lw          $t1, 0x1C8($sp)
    ctx->pc = 0x2712b4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x2712b8: 0x26c5dd48  addiu       $a1, $s6, -0x22B8
    ctx->pc = 0x2712b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294958408));
    // 0x2712bc: 0x27a601d0  addiu       $a2, $sp, 0x1D0
    ctx->pc = 0x2712bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x2712c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2712C0u;
    SET_GPR_U32(ctx, 31, 0x2712C8u);
    ctx->pc = 0x2712C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2712C0u;
    // 0x2712c4: 0x24080009  addiu       $t0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2712C0u, 0x2712C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2712C8u;
label_2712c8:
    // 0x2712c8: 0x8fa301cc  lw          $v1, 0x1CC($sp)
    ctx->pc = 0x2712c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x2712cc: 0x8fa201d0  lw          $v0, 0x1D0($sp)
    ctx->pc = 0x2712ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2712d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2712d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2712d4: 0xafa301cc  sw          $v1, 0x1CC($sp)
    ctx->pc = 0x2712d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 3));
    // 0x2712d8: 0x8f87efe0  lw          $a3, -0x1020($gp)
    ctx->pc = 0x2712d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
label_2712dc:
    // 0x2712dc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2712dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2712e0: 0x8fa901c8  lw          $t1, 0x1C8($sp)
    ctx->pc = 0x2712e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x2712e4: 0x26a5dd90  addiu       $a1, $s5, -0x2270
    ctx->pc = 0x2712e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294958480));
    // 0x2712e8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2712e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2712ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2712ECu;
    SET_GPR_U32(ctx, 31, 0x2712F4u);
    ctx->pc = 0x2712F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2712ECu;
    // 0x2712f0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2712ECu, 0x2712F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2712F4u;
label_2712f4:
    // 0x2712f4: 0x1633000e  bne         $s1, $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x2712F4u;
    {
        const bool branch_taken_0x2712f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        ctx->pc = 0x2712F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2712F4u;
        // 0x2712f8: 0x97b00020  lhu         $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2712f4) {
            ctx->pc = 0x271330u;
            goto label_271330;
        }
    }
    ctx->pc = 0x2712FCu;
    // 0x2712fc: 0x8f87efe0  lw          $a3, -0x1020($gp)
    ctx->pc = 0x2712fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
    // 0x271300: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x271300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x271304: 0x8fa901c8  lw          $t1, 0x1C8($sp)
    ctx->pc = 0x271304u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x271308: 0x26a5dd90  addiu       $a1, $s5, -0x2270
    ctx->pc = 0x271308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294958480));
    // 0x27130c: 0x27a601d8  addiu       $a2, $sp, 0x1D8
    ctx->pc = 0x27130cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 472));
    // 0x271310: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271310u;
    SET_GPR_U32(ctx, 31, 0x271318u);
    ctx->pc = 0x271314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271310u;
    // 0x271314: 0x24080009  addiu       $t0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271310u, 0x271318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271318u;
label_271318:
    // 0x271318: 0x8fa301d4  lw          $v1, 0x1D4($sp)
    ctx->pc = 0x271318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x27131c: 0x8fa201d8  lw          $v0, 0x1D8($sp)
    ctx->pc = 0x27131cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x271320: 0x97a40020  lhu         $a0, 0x20($sp)
    ctx->pc = 0x271320u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x271324: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x271324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x271328: 0xafa301d4  sw          $v1, 0x1D4($sp)
    ctx->pc = 0x271328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 3));
    // 0x27132c: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x27132cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_271330:
    // 0x271330: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x271330u;
    {
        const bool branch_taken_0x271330 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x271334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271330u;
        // 0x271334: 0x8fa201d4  lw          $v0, 0x1D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271330) {
            ctx->pc = 0x271350u;
            goto label_271350;
        }
    }
    ctx->pc = 0x271338u;
    // 0x271338: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x271338u;
    {
        const bool branch_taken_0x271338 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x271338) {
            ctx->pc = 0x27133Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271338u;
            // 0x27133c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x271340u;
            goto label_271340;
        }
    }
    ctx->pc = 0x271340u;
label_271340:
    // 0x271340: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x271340u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x271344: 0x1012  mflo        $v0
    ctx->pc = 0x271344u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x271348: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x271348u;
    {
        const bool branch_taken_0x271348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271348u;
        // 0x27134c: 0xafa201d4  sw          $v0, 0x1D4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271348) {
            ctx->pc = 0x271354u;
            goto label_271354;
        }
    }
    ctx->pc = 0x271350u;
label_271350:
    // 0x271350: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x271350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
label_271354:
    // 0x271354: 0x8f86efe0  lw          $a2, -0x1020($gp)
    ctx->pc = 0x271354u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
    // 0x271358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27135c: 0x8fa801c8  lw          $t0, 0x1C8($sp)
    ctx->pc = 0x27135cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x271360: 0x2685ddd8  addiu       $a1, $s4, -0x2228
    ctx->pc = 0x271360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294958552));
    // 0x271364: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271364u;
    SET_GPR_U32(ctx, 31, 0x27136Cu);
    ctx->pc = 0x271368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271364u;
    // 0x271368: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271364u, 0x27136Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27136Cu;
label_27136c:
    // 0x27136c: 0x16330008  bne         $s1, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x27136Cu;
    {
        const bool branch_taken_0x27136c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        ctx->pc = 0x271370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27136Cu;
        // 0x271370: 0x27a50180  addiu       $a1, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27136c) {
            ctx->pc = 0x271390u;
            goto label_271390;
        }
    }
    ctx->pc = 0x271374u;
    // 0x271374: 0x8f86efe0  lw          $a2, -0x1020($gp)
    ctx->pc = 0x271374u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
    // 0x271378: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27137c: 0x8fa801c8  lw          $t0, 0x1C8($sp)
    ctx->pc = 0x27137cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x271380: 0x2685ddd8  addiu       $a1, $s4, -0x2228
    ctx->pc = 0x271380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294958552));
    // 0x271384: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271384u;
    SET_GPR_U32(ctx, 31, 0x27138Cu);
    ctx->pc = 0x271388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271384u;
    // 0x271388: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271384u, 0x27138Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27138Cu;
label_27138c:
    // 0x27138c: 0x27a50180  addiu       $a1, $sp, 0x180
    ctx->pc = 0x27138cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
label_271390:
    // 0x271390: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x271390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271394: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x271394u;
    SET_GPR_U32(ctx, 31, 0x27139Cu);
    ctx->pc = 0x271398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271394u;
    // 0x271398: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x271394u, 0x27139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27139Cu;
label_27139c:
    // 0x27139c: 0x8fa301c4  lw          $v1, 0x1C4($sp)
    ctx->pc = 0x27139cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x2713a0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2713a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2713a4: 0x8fa201cc  lw          $v0, 0x1CC($sp)
    ctx->pc = 0x2713a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x2713a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2713a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2713ac: 0x771821  addu        $v1, $v1, $s7
    ctx->pc = 0x2713acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x2713b0: 0x8faa01d4  lw          $t2, 0x1D4($sp)
    ctx->pc = 0x2713b0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x2713b4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2713b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2713b8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2713b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2713bc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2713bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2713c0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2713c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2713c4: 0x8fa301dc  lw          $v1, 0x1DC($sp)
    ctx->pc = 0x2713c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x2713c8: 0x2445de10  addiu       $a1, $v0, -0x21F0
    ctx->pc = 0x2713c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958608));
    // 0x2713cc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2713ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2713d0: 0x8fab01c8  lw          $t3, 0x1C8($sp)
    ctx->pc = 0x2713d0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x2713d4: 0x8f86efe0  lw          $a2, -0x1020($gp)
    ctx->pc = 0x2713d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
    // 0x2713d8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2713d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2713dc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2713dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2713e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2713E0u;
    SET_GPR_U32(ctx, 31, 0x2713E8u);
    ctx->pc = 0x2713E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2713E0u;
    // 0x2713e4: 0x2448c770  addiu       $t0, $v0, -0x3890 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2713E0u, 0x2713E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2713E8u;
label_2713e8:
    // 0x2713e8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2713e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2713ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2713ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2713f0: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x2713f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2713f4: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x2713F4u;
    {
        const bool branch_taken_0x2713f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2713F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2713F4u;
        // 0x2713f8: 0x8f87efe0  lw          $a3, -0x1020($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2713f4) {
            ctx->pc = 0x271290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_271290;
        }
    }
    ctx->pc = 0x2713FCu;
    // 0x2713fc: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x2713fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_271400:
    // 0x271400: 0x1462ff7d  bne         $v1, $v0, . + 4 + (-0x83 << 2)
    ctx->pc = 0x271400u;
    {
        const bool branch_taken_0x271400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x271404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271400u;
        // 0x271404: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271400) {
            ctx->pc = 0x2711F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2711f8;
        }
    }
    ctx->pc = 0x271408u;
    // 0x271408: 0x8fa20170  lw          $v0, 0x170($sp)
    ctx->pc = 0x271408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_27140c:
    // 0x27140c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x27140Cu;
    {
        const bool branch_taken_0x27140c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27140Cu;
        // 0x271410: 0x8f86efe0  lw          $a2, -0x1020($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27140c) {
            ctx->pc = 0x271438u;
            goto label_271438;
        }
    }
    ctx->pc = 0x271414u;
    // 0x271414: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x271414u;
    SET_GPR_U32(ctx, 31, 0x27141Cu);
    ctx->pc = 0x271418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271414u;
    // 0x271418: 0x27a40170  addiu       $a0, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x271414u, 0x27141Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27141Cu;
label_27141c:
    // 0x27141c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x27141cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x271420: 0xafa00170  sw          $zero, 0x170($sp)
    ctx->pc = 0x271420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0));
    // 0x271424: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x271424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x271428: 0xa7a00174  sh          $zero, 0x174($sp)
    ctx->pc = 0x271428u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 372), (uint16_t)GPR_U32(ctx, 0));
    // 0x27142c: 0xafa30178  sw          $v1, 0x178($sp)
    ctx->pc = 0x27142cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 3));
    // 0x271430: 0xafa0017c  sw          $zero, 0x17C($sp)
    ctx->pc = 0x271430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 0));
    // 0x271434: 0x8f86efe0  lw          $a2, -0x1020($gp)
    ctx->pc = 0x271434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
label_271438:
    // 0x271438: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x271438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27143c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x27143cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271440: 0x24a5de98  addiu       $a1, $a1, -0x2168
    ctx->pc = 0x271440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958744));
    // 0x271444: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271448: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x271448u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x27144c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27144Cu;
    SET_GPR_U32(ctx, 31, 0x271454u);
    ctx->pc = 0x271450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27144Cu;
    // 0x271450: 0x240803f9  addiu       $t0, $zero, 0x3F9 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27144Cu, 0x271454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271454u;
label_271454:
    // 0x271454: 0x8f86efe0  lw          $a2, -0x1020($gp)
    ctx->pc = 0x271454u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
    // 0x271458: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x271458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27145c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x27145cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x271460: 0x24a5ded0  addiu       $a1, $a1, -0x2130
    ctx->pc = 0x271460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958800));
    // 0x271464: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271468: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271468u;
    SET_GPR_U32(ctx, 31, 0x271470u);
    ctx->pc = 0x27146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271468u;
    // 0x27146c: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271468u, 0x271470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271470u;
label_271470:
    // 0x271470: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x271470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x271474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x271474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271478: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x271478u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27147c: 0xc09c550  jal         func_271540
    ctx->pc = 0x27147Cu;
    SET_GPR_U32(ctx, 31, 0x271484u);
    ctx->pc = 0x271480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27147Cu;
    // 0x271480: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271540u, 0x27147Cu, 0x271484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271484u;
label_271484:
    // 0x271484: 0xc070b56  jal         func_1C2D58
    ctx->pc = 0x271484u;
    SET_GPR_U32(ctx, 31, 0x27148Cu);
    ctx->pc = 0x271488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271484u;
    // 0x271488: 0x8f84efe0  lw          $a0, -0x1020($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2D58u, 0x271484u, 0x27148Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27148Cu;
label_27148c:
    // 0x27148c: 0x7bb00280  lq          $s0, 0x280($sp)
    ctx->pc = 0x27148cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x271490: 0x7bb10270  lq          $s1, 0x270($sp)
    ctx->pc = 0x271490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x271494: 0x7bb20260  lq          $s2, 0x260($sp)
    ctx->pc = 0x271494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x271498: 0x7bb30250  lq          $s3, 0x250($sp)
    ctx->pc = 0x271498u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x27149c: 0x7bb40240  lq          $s4, 0x240($sp)
    ctx->pc = 0x27149cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x2714a0: 0x7bb50230  lq          $s5, 0x230($sp)
    ctx->pc = 0x2714a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x2714a4: 0x7bb60220  lq          $s6, 0x220($sp)
    ctx->pc = 0x2714a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x2714a8: 0x7bb70210  lq          $s7, 0x210($sp)
    ctx->pc = 0x2714a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x2714ac: 0x7bbe0200  lq          $fp, 0x200($sp)
    ctx->pc = 0x2714acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x2714b0: 0xdfbf01f0  ld          $ra, 0x1F0($sp)
    ctx->pc = 0x2714b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x2714b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2714B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2714B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2714B4u;
        // 0x2714b8: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2714B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2714BCu;
    // 0x2714bc: 0x0  nop
    ctx->pc = 0x2714bcu;
    // NOP
}
