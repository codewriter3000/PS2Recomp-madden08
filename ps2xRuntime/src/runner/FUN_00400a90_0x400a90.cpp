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

// Function: FUN_00400a90
// Address: 0x400a90 - 0x400ea0
void FUN_00400a90_0x400a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00400a90_0x400a90");
#endif

    switch (ctx->pc) {
        case 0x400adcu: goto label_400adc;
        case 0x400aecu: goto label_400aec;
        case 0x400af4u: goto label_400af4;
        case 0x400b10u: goto label_400b10;
        case 0x400b50u: goto label_400b50;
        case 0x400b5cu: goto label_400b5c;
        case 0x400b80u: goto label_400b80;
        case 0x400ba0u: goto label_400ba0;
        case 0x400bb8u: goto label_400bb8;
        case 0x400bc4u: goto label_400bc4;
        case 0x400bd8u: goto label_400bd8;
        case 0x400bf4u: goto label_400bf4;
        case 0x400c08u: goto label_400c08;
        case 0x400c1cu: goto label_400c1c;
        case 0x400c30u: goto label_400c30;
        case 0x400c4cu: goto label_400c4c;
        case 0x400c5cu: goto label_400c5c;
        case 0x400c70u: goto label_400c70;
        case 0x400c80u: goto label_400c80;
        case 0x400c98u: goto label_400c98;
        case 0x400cb4u: goto label_400cb4;
        case 0x400cd0u: goto label_400cd0;
        case 0x400ce4u: goto label_400ce4;
        case 0x400cf8u: goto label_400cf8;
        case 0x400d10u: goto label_400d10;
        case 0x400d2cu: goto label_400d2c;
        case 0x400d38u: goto label_400d38;
        case 0x400d4cu: goto label_400d4c;
        case 0x400d5cu: goto label_400d5c;
        case 0x400d70u: goto label_400d70;
        case 0x400d8cu: goto label_400d8c;
        case 0x400d9cu: goto label_400d9c;
        case 0x400db8u: goto label_400db8;
        case 0x400dd8u: goto label_400dd8;
        case 0x400de4u: goto label_400de4;
        case 0x400dfcu: goto label_400dfc;
        case 0x400e18u: goto label_400e18;
        case 0x400e24u: goto label_400e24;
        case 0x400e40u: goto label_400e40;
        case 0x400e54u: goto label_400e54;
        case 0x400e64u: goto label_400e64;
        default: break;
    }

    ctx->pc = 0x400a90u;

    // 0x400a90: 0x27bdfc20  addiu       $sp, $sp, -0x3E0
    ctx->pc = 0x400a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966304));
    // 0x400a94: 0x3c026874  lui         $v0, 0x6874
    ctx->pc = 0x400a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26740 << 16));
    // 0x400a98: 0x7fb303a0  sq          $s3, 0x3A0($sp)
    ctx->pc = 0x400a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 928), GPR_VEC(ctx, 19));
    // 0x400a9c: 0x34427470  ori         $v0, $v0, 0x7470
    ctx->pc = 0x400a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29808);
    // 0x400aa0: 0x7fb003d0  sq          $s0, 0x3D0($sp)
    ctx->pc = 0x400aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 976), GPR_VEC(ctx, 16));
    // 0x400aa4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x400aa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400aa8: 0x7fb103c0  sq          $s1, 0x3C0($sp)
    ctx->pc = 0x400aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 960), GPR_VEC(ctx, 17));
    // 0x400aac: 0x7fb203b0  sq          $s2, 0x3B0($sp)
    ctx->pc = 0x400aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 944), GPR_VEC(ctx, 18));
    // 0x400ab0: 0x7fb40390  sq          $s4, 0x390($sp)
    ctx->pc = 0x400ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 20));
    // 0x400ab4: 0x7fb50380  sq          $s5, 0x380($sp)
    ctx->pc = 0x400ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 896), GPR_VEC(ctx, 21));
    // 0x400ab8: 0x7fb60370  sq          $s6, 0x370($sp)
    ctx->pc = 0x400ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 22));
    // 0x400abc: 0x7fb70360  sq          $s7, 0x360($sp)
    ctx->pc = 0x400abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 23));
    // 0x400ac0: 0x7fbe0350  sq          $fp, 0x350($sp)
    ctx->pc = 0x400ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 30));
    // 0x400ac4: 0xffbf0340  sd          $ra, 0x340($sp)
    ctx->pc = 0x400ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 832), GPR_U64(ctx, 31));
    // 0x400ac8: 0x8e630310  lw          $v1, 0x310($s3)
    ctx->pc = 0x400ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 784)));
    // 0x400acc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x400ACCu;
    {
        const bool branch_taken_0x400acc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x400AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400ACCu;
        // 0x400ad0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400acc) {
            ctx->pc = 0x400AE4u;
            goto label_400ae4;
        }
    }
    ctx->pc = 0x400AD4u;
    // 0x400ad4: 0xc10011c  jal         func_400470
    ctx->pc = 0x400AD4u;
    SET_GPR_U32(ctx, 31, 0x400ADCu);
    ctx->pc = 0x400470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400470u, 0x400AD4u, 0x400ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400ADCu;
label_400adc:
    // 0x400adc: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x400ADCu;
    {
        const bool branch_taken_0x400adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x400AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400ADCu;
        // 0x400ae0: 0x7bb003d0  lq          $s0, 0x3D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400adc) {
            ctx->pc = 0x400E74u;
            goto label_400e74;
        }
    }
    ctx->pc = 0x400AE4u;
label_400ae4:
    // 0x400ae4: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x400AE4u;
    SET_GPR_U32(ctx, 31, 0x400AECu);
    ctx->pc = 0x400AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400AE4u;
    // 0x400ae8: 0xae622360  sw          $v0, 0x2360($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 9056), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x400AE4u, 0x400AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400AECu;
label_400aec:
    // 0x400aec: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x400AECu;
    SET_GPR_U32(ctx, 31, 0x400AF4u);
    ctx->pc = 0x400AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400AECu;
    // 0x400af0: 0xae62235c  sw          $v0, 0x235C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 9052), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x400AECu, 0x400AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400AF4u;
label_400af4:
    // 0x400af4: 0x244203e8  addiu       $v0, $v0, 0x3E8
    ctx->pc = 0x400af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1000));
    // 0x400af8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x400af8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x400afc: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x400afcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x400b00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x400b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400b04: 0x24c62ab8  addiu       $a2, $a2, 0x2AB8
    ctx->pc = 0x400b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10936));
    // 0x400b08: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x400B08u;
    SET_GPR_U32(ctx, 31, 0x400B10u);
    ctx->pc = 0x400B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400B08u;
    // 0x400b0c: 0xae622358  sw          $v0, 0x2358($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 9048), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x400B08u, 0x400B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400B10u;
label_400b10:
    // 0x400b10: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x400b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x400b14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x400b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x400b18: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x400b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x400b1c: 0xae622348  sw          $v0, 0x2348($s3)
    ctx->pc = 0x400b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 9032), GPR_U32(ctx, 2));
    // 0x400b20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x400b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x400b24: 0xae602350  sw          $zero, 0x2350($s3)
    ctx->pc = 0x400b24u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 9040), GPR_U32(ctx, 0));
    // 0x400b28: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x400b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x400b2c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x400b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x400b30: 0x28620100  slti        $v0, $v1, 0x100
    ctx->pc = 0x400b30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x400b34: 0x144000c9  bnez        $v0, . + 4 + (0xC9 << 2)
    ctx->pc = 0x400B34u;
    {
        const bool branch_taken_0x400b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x400B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400B34u;
        // 0x400b38: 0xae63234c  sw          $v1, 0x234C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 9036), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400b34) {
            ctx->pc = 0x400E5Cu;
            goto label_400e5c;
        }
    }
    ctx->pc = 0x400B3Cu;
    // 0x400b3c: 0x26700314  addiu       $s0, $s3, 0x314
    ctx->pc = 0x400b3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 788));
    // 0x400b40: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x400b40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x400b44: 0x24a52c30  addiu       $a1, $a1, 0x2C30
    ctx->pc = 0x400b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11312));
    // 0x400b48: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x400B48u;
    SET_GPR_U32(ctx, 31, 0x400B50u);
    ctx->pc = 0x400B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400B48u;
    // 0x400b4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x400B48u, 0x400B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400B50u;
label_400b50:
    // 0x400b50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x400b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400b54: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x400B54u;
    SET_GPR_U32(ctx, 31, 0x400B5Cu);
    ctx->pc = 0x400B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400B54u;
    // 0x400b58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x400B54u, 0x400B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400B5Cu;
label_400b5c:
    // 0x400b5c: 0x1c4000c3  bgtz        $v0, . + 4 + (0xC3 << 2)
    ctx->pc = 0x400B5Cu;
    {
        const bool branch_taken_0x400b5c = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x400B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400B5Cu;
        // 0x400b60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400b5c) {
            ctx->pc = 0x400E6Cu;
            goto label_400e6c;
        }
    }
    ctx->pc = 0x400B64u;
    // 0x400b64: 0x8e622348  lw          $v0, 0x2348($s3)
    ctx->pc = 0x400b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 9032)));
    // 0x400b68: 0x26660110  addiu       $a2, $s3, 0x110
    ctx->pc = 0x400b68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 272));
    // 0x400b6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x400b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400b70: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x400b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x400b74: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x400b74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x400b78: 0xc0f71f8  jal         func_3DC7E0
    ctx->pc = 0x400B78u;
    SET_GPR_U32(ctx, 31, 0x400B80u);
    ctx->pc = 0x400B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400B78u;
    // 0x400b7c: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC7E0u, 0x400B78u, 0x400B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400B80u;
label_400b80:
    // 0x400b80: 0x3c110010  lui         $s1, 0x10
    ctx->pc = 0x400b80u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
    // 0x400b84: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x400b84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x400b88: 0x8e67234c  lw          $a3, 0x234C($s3)
    ctx->pc = 0x400b88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 9036)));
    // 0x400b8c: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x400b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x400b90: 0x24c62c40  addiu       $a2, $a2, 0x2C40
    ctx->pc = 0x400b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11328));
    // 0x400b94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x400b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400b98: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x400B98u;
    SET_GPR_U32(ctx, 31, 0x400BA0u);
    ctx->pc = 0x400B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400B98u;
    // 0x400b9c: 0x280a82d  daddu       $s5, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x400B98u, 0x400BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400BA0u;
label_400ba0:
    // 0x400ba0: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x400ba0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x400ba4: 0x27b20200  addiu       $s2, $sp, 0x200
    ctx->pc = 0x400ba4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x400ba8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x400ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x400bac: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x400bacu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400bb0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x400BB0u;
    {
        const bool branch_taken_0x400bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x400BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400BB0u;
        // 0x400bb4: 0x241e0025  addiu       $fp, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400bb0) {
            ctx->pc = 0x400C10u;
            goto label_400c10;
        }
    }
    ctx->pc = 0x400BB8u;
label_400bb8:
    // 0x400bb8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x400bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400bbc: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x400BBCu;
    SET_GPR_U32(ctx, 31, 0x400BC4u);
    ctx->pc = 0x400BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400BBCu;
    // 0x400bc0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x400BBCu, 0x400BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400BC4u;
label_400bc4:
    // 0x400bc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x400bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400bc8: 0x26e62aa8  addiu       $a2, $s7, 0x2AA8
    ctx->pc = 0x400bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 10920));
    // 0x400bcc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x400bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400bd0: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x400BD0u;
    SET_GPR_U32(ctx, 31, 0x400BD8u);
    ctx->pc = 0x400BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400BD0u;
    // 0x400bd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x400BD0u, 0x400BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400BD8u;
label_400bd8:
    // 0x400bd8: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x400BD8u;
    {
        const bool branch_taken_0x400bd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x400BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400BD8u;
        // 0x400bdc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400bd8) {
            ctx->pc = 0x400C38u;
            goto label_400c38;
        }
    }
    ctx->pc = 0x400BE0u;
    // 0x400be0: 0x52200017  beql        $s1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x400BE0u;
    {
        const bool branch_taken_0x400be0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x400be0) {
            ctx->pc = 0x400BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x400BE0u;
            // 0x400be4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x400C40u;
            goto label_400c40;
        }
    }
    ctx->pc = 0x400BE8u;
    // 0x400be8: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x400be8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x400bec: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x400BECu;
    SET_GPR_U32(ctx, 31, 0x400BF4u);
    ctx->pc = 0x400BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400BECu;
    // 0x400bf0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x400BECu, 0x400BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400BF4u;
label_400bf4:
    // 0x400bf4: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x400bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x400bf8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x400bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400bfc: 0x2023021  addu        $a2, $s0, $v0
    ctx->pc = 0x400bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x400c00: 0xc0f71f8  jal         func_3DC7E0
    ctx->pc = 0x400C00u;
    SET_GPR_U32(ctx, 31, 0x400C08u);
    ctx->pc = 0x400C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400C00u;
    // 0x400c04: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC7E0u, 0x400C00u, 0x400C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400C08u;
label_400c08:
    // 0x400c08: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x400C08u;
    {
        const bool branch_taken_0x400c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x400C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400C08u;
        // 0x400c0c: 0xa23e0000  sb          $fp, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400c08) {
            ctx->pc = 0x400C38u;
            goto label_400c38;
        }
    }
    ctx->pc = 0x400C10u;
label_400c10:
    // 0x400c10: 0x24a52c48  addiu       $a1, $a1, 0x2C48
    ctx->pc = 0x400c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11336));
    // 0x400c14: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x400C14u;
    SET_GPR_U32(ctx, 31, 0x400C1Cu);
    ctx->pc = 0x400C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400C14u;
    // 0x400c18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x400C14u, 0x400C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400C1Cu;
label_400c1c:
    // 0x400c1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x400c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400c20: 0x26272a68  addiu       $a3, $s1, 0x2A68
    ctx->pc = 0x400c20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 10856));
    // 0x400c24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x400c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400c28: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x400C28u;
    SET_GPR_U32(ctx, 31, 0x400C30u);
    ctx->pc = 0x400C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400C28u;
    // 0x400c2c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x400C28u, 0x400C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400C30u;
label_400c30:
    // 0x400c30: 0x5c40ffe1  bgtzl       $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x400C30u;
    {
        const bool branch_taken_0x400c30 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x400c30) {
            ctx->pc = 0x400C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x400C30u;
            // 0x400c34: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x400BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_400bb8;
        }
    }
    ctx->pc = 0x400C38u;
label_400c38:
    // 0x400c38: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x400c38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x400c3c: 0x0  nop
    ctx->pc = 0x400c3cu;
    // NOP
label_400c40:
    // 0x400c40: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x400c40u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x400c44: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x400C44u;
    {
        const bool branch_taken_0x400c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x400C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400C44u;
        // 0x400c48: 0x3c1e0010  lui         $fp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400c44) {
            ctx->pc = 0x400CB8u;
            goto label_400cb8;
        }
    }
    ctx->pc = 0x400C4Cu;
label_400c4c:
    // 0x400c4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x400c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400c50: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x400c50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400c54: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x400C54u;
    SET_GPR_U32(ctx, 31, 0x400C5Cu);
    ctx->pc = 0x400C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400C54u;
    // 0x400c58: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x400C54u, 0x400C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400C5Cu;
label_400c5c:
    // 0x400c5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x400c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400c60: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x400C60u;
    {
        const bool branch_taken_0x400c60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x400c60) {
            ctx->pc = 0x400C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x400C60u;
            // 0x400c64: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x400CB8u;
            goto label_400cb8;
        }
    }
    ctx->pc = 0x400C68u;
    // 0x400c68: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x400C68u;
    SET_GPR_U32(ctx, 31, 0x400C70u);
    ctx->pc = 0x400C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400C68u;
    // 0x400c6c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x400C68u, 0x400C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400C70u;
label_400c70:
    // 0x400c70: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x400c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x400c74: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x400c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x400c78: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x400C78u;
    SET_GPR_U32(ctx, 31, 0x400C80u);
    ctx->pc = 0x400C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400C78u;
    // 0x400c7c: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x400C78u, 0x400C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400C80u;
label_400c80:
    // 0x400c80: 0x27b00240  addiu       $s0, $sp, 0x240
    ctx->pc = 0x400c80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
    // 0x400c84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x400c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400c88: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x400c88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400c8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x400c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400c90: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x400C90u;
    SET_GPR_U32(ctx, 31, 0x400C98u);
    ctx->pc = 0x400C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400C90u;
    // 0x400c94: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x400C90u, 0x400C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400C98u;
label_400c98:
    // 0x400c98: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x400c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x400c9c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x400c9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400ca0: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x400ca0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x400ca4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x400ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400ca8: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x400ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x400cac: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x400CACu;
    SET_GPR_U32(ctx, 31, 0x400CB4u);
    ctx->pc = 0x400CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400CACu;
    // 0x400cb0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x400CACu, 0x400CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400CB4u;
label_400cb4:
    // 0x400cb4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x400cb4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_400cb8:
    // 0x400cb8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x400cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x400cbc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x400cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400cc0: 0x26e52c50  addiu       $a1, $s7, 0x2C50
    ctx->pc = 0x400cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 11344));
    // 0x400cc4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x400cc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400cc8: 0xc0f72ce  jal         func_3DCB38
    ctx->pc = 0x400CC8u;
    SET_GPR_U32(ctx, 31, 0x400CD0u);
    ctx->pc = 0x400CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400CC8u;
    // 0x400ccc: 0x24522a68  addiu       $s2, $v0, 0x2A68 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 10856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB38u, 0x400CC8u, 0x400CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400CD0u;
label_400cd0:
    // 0x400cd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x400cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400cd4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x400cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400cd8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x400cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x400cdc: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x400CDCu;
    SET_GPR_U32(ctx, 31, 0x400CE4u);
    ctx->pc = 0x400CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400CDCu;
    // 0x400ce0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x400CDCu, 0x400CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400CE4u;
label_400ce4:
    // 0x400ce4: 0x18400008  blez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x400CE4u;
    {
        const bool branch_taken_0x400ce4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x400CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400CE4u;
        // 0x400ce8: 0x27c52c58  addiu       $a1, $fp, 0x2C58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 11352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400ce4) {
            ctx->pc = 0x400D08u;
            goto label_400d08;
        }
    }
    ctx->pc = 0x400CECu;
    // 0x400cec: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x400cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400cf0: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x400CF0u;
    SET_GPR_U32(ctx, 31, 0x400CF8u);
    ctx->pc = 0x400CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400CF0u;
    // 0x400cf4: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x400CF0u, 0x400CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400CF8u;
label_400cf8:
    // 0x400cf8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x400cf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400cfc: 0x5620ffd3  bnel        $s1, $zero, . + 4 + (-0x2D << 2)
    ctx->pc = 0x400CFCu;
    {
        const bool branch_taken_0x400cfc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x400cfc) {
            ctx->pc = 0x400D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x400CFCu;
            // 0x400d00: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x400C4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_400c4c;
        }
    }
    ctx->pc = 0x400D04u;
    // 0x400d04: 0x27c52c58  addiu       $a1, $fp, 0x2C58
    ctx->pc = 0x400d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 11352));
label_400d08:
    // 0x400d08: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x400D08u;
    SET_GPR_U32(ctx, 31, 0x400D10u);
    ctx->pc = 0x400D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400D08u;
    // 0x400d0c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x400D08u, 0x400D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400D10u;
label_400d10:
    // 0x400d10: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x400d10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x400d14: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x400d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400d18: 0x24742c60  addiu       $s4, $v1, 0x2C60
    ctx->pc = 0x400d18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 11360));
    // 0x400d1c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x400d1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400d20: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x400d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x400d24: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x400D24u;
    SET_GPR_U32(ctx, 31, 0x400D2Cu);
    ctx->pc = 0x400D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400D24u;
    // 0x400d28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x400D24u, 0x400D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400D2Cu;
label_400d2c:
    // 0x400d2c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x400d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400d30: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x400D30u;
    SET_GPR_U32(ctx, 31, 0x400D38u);
    ctx->pc = 0x400D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400D30u;
    // 0x400d34: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x400D30u, 0x400D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400D38u;
label_400d38:
    // 0x400d38: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x400d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400d3c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x400d3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400d40: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x400d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x400d44: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x400D44u;
    SET_GPR_U32(ctx, 31, 0x400D4Cu);
    ctx->pc = 0x400D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400D44u;
    // 0x400d48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x400D44u, 0x400D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400D4Cu;
label_400d4c:
    // 0x400d4c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x400d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x400d50: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x400d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400d54: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x400D54u;
    SET_GPR_U32(ctx, 31, 0x400D5Cu);
    ctx->pc = 0x400D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400D54u;
    // 0x400d58: 0x24452c68  addiu       $a1, $v0, 0x2C68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x400D54u, 0x400D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400D5Cu;
label_400d5c:
    // 0x400d5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x400d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400d60: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x400d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400d64: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x400d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x400d68: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x400D68u;
    SET_GPR_U32(ctx, 31, 0x400D70u);
    ctx->pc = 0x400D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400D68u;
    // 0x400d6c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x400D68u, 0x400D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400D70u;
label_400d70:
    // 0x400d70: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x400d70u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x400d74: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x400D74u;
    {
        const bool branch_taken_0x400d74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x400D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400D74u;
        // 0x400d78: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400d74) {
            ctx->pc = 0x400E5Cu;
            goto label_400e5c;
        }
    }
    ctx->pc = 0x400D7Cu;
    // 0x400d7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x400d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400d80: 0x24a52c78  addiu       $a1, $a1, 0x2C78
    ctx->pc = 0x400d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11384));
    // 0x400d84: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x400D84u;
    SET_GPR_U32(ctx, 31, 0x400D8Cu);
    ctx->pc = 0x400D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400D84u;
    // 0x400d88: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x400D84u, 0x400D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400D8Cu;
label_400d8c:
    // 0x400d8c: 0x2411003c  addiu       $s1, $zero, 0x3C
    ctx->pc = 0x400d8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x400d90: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x400d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x400d94: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x400D94u;
    SET_GPR_U32(ctx, 31, 0x400D9Cu);
    ctx->pc = 0x400D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400D94u;
    // 0x400d98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x400D94u, 0x400D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400D9Cu;
label_400d9c:
    // 0x400d9c: 0x241003e8  addiu       $s0, $zero, 0x3E8
    ctx->pc = 0x400d9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x400da0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x400da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x400da4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x400da4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x400da8: 0x43900b  movn        $s2, $v0, $v1
    ctx->pc = 0x400da8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x400dac: 0x2a42003d  slti        $v0, $s2, 0x3D
    ctx->pc = 0x400dacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x400db0: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x400DB0u;
    SET_GPR_U32(ctx, 31, 0x400DB8u);
    ctx->pc = 0x400DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400DB0u;
    // 0x400db4: 0x222900a  movz        $s2, $s1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x400DB0u, 0x400DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400DB8u;
label_400db8:
    // 0x400db8: 0x2501818  mult        $v1, $s2, $s0
    ctx->pc = 0x400db8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x400dbc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x400dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x400dc0: 0x24a52c80  addiu       $a1, $a1, 0x2C80
    ctx->pc = 0x400dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11392));
    // 0x400dc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x400dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400dc8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x400dc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400dcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x400dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x400dd0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x400DD0u;
    SET_GPR_U32(ctx, 31, 0x400DD8u);
    ctx->pc = 0x400DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400DD0u;
    // 0x400dd4: 0xae622358  sw          $v0, 0x2358($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 9048), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x400DD0u, 0x400DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400DD8u;
label_400dd8:
    // 0x400dd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x400dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400ddc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x400DDCu;
    SET_GPR_U32(ctx, 31, 0x400DE4u);
    ctx->pc = 0x400DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400DDCu;
    // 0x400de0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x400DDCu, 0x400DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400DE4u;
label_400de4:
    // 0x400de4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x400de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x400de8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x400de8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x400dec: 0x43900b  movn        $s2, $v0, $v1
    ctx->pc = 0x400decu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x400df0: 0x2a42003d  slti        $v0, $s2, 0x3D
    ctx->pc = 0x400df0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x400df4: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x400DF4u;
    SET_GPR_U32(ctx, 31, 0x400DFCu);
    ctx->pc = 0x400DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400DF4u;
    // 0x400df8: 0x222900a  movz        $s2, $s1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x400DF4u, 0x400DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400DFCu;
label_400dfc:
    // 0x400dfc: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x400dfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x400e00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x400e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400e04: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x400e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x400e08: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x400e08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400e0c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x400e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x400e10: 0xc0ffffe  jal         func_3FFFF8
    ctx->pc = 0x400E10u;
    SET_GPR_U32(ctx, 31, 0x400E18u);
    ctx->pc = 0x400E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400E10u;
    // 0x400e14: 0xae62235c  sw          $v0, 0x235C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 9052), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FFFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FFFF8u, 0x400E10u, 0x400E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400E18u;
label_400e18:
    // 0x400e18: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x400e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400e1c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x400E1Cu;
    SET_GPR_U32(ctx, 31, 0x400E24u);
    ctx->pc = 0x400E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400E1Cu;
    // 0x400e20: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x400E1Cu, 0x400E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400E24u;
label_400e24:
    // 0x400e24: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x400E24u;
    {
        const bool branch_taken_0x400e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x400E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400E24u;
        // 0x400e28: 0x8e642344  lw          $a0, 0x2344($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 9028)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400e24) {
            ctx->pc = 0x400E48u;
            goto label_400e48;
        }
    }
    ctx->pc = 0x400E2Cu;
    // 0x400e2c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x400e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400e30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x400e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400e34: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x400e34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x400e38: 0xc0fe48e  jal         func_3F9238
    ctx->pc = 0x400E38u;
    SET_GPR_U32(ctx, 31, 0x400E40u);
    ctx->pc = 0x400E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400E38u;
    // 0x400e3c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9238u, 0x400E38u, 0x400E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400E40u;
label_400e40:
    // 0x400e40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x400E40u;
    {
        const bool branch_taken_0x400e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x400e40) {
            ctx->pc = 0x400E54u;
            goto label_400e54;
        }
    }
    ctx->pc = 0x400E48u;
label_400e48:
    // 0x400e48: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x400e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400e4c: 0xc0fe3d6  jal         func_3F8F58
    ctx->pc = 0x400E4Cu;
    SET_GPR_U32(ctx, 31, 0x400E54u);
    ctx->pc = 0x400E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400E4Cu;
    // 0x400e50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8F58u, 0x400E4Cu, 0x400E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400E54u;
label_400e54:
    // 0x400e54: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x400E54u;
    {
        const bool branch_taken_0x400e54 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x400E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400E54u;
        // 0x400e58: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400e54) {
            ctx->pc = 0x400E6Cu;
            goto label_400e6c;
        }
    }
    ctx->pc = 0x400E5Cu;
label_400e5c:
    // 0x400e5c: 0xc10011c  jal         func_400470
    ctx->pc = 0x400E5Cu;
    SET_GPR_U32(ctx, 31, 0x400E64u);
    ctx->pc = 0x400E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400E5Cu;
    // 0x400e60: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400470u, 0x400E5Cu, 0x400E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400E64u;
label_400e64:
    // 0x400e64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x400E64u;
    {
        const bool branch_taken_0x400e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x400E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400E64u;
        // 0x400e68: 0x7bb003d0  lq          $s0, 0x3D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400e64) {
            ctx->pc = 0x400E74u;
            goto label_400e74;
        }
    }
    ctx->pc = 0x400E6Cu;
label_400e6c:
    // 0x400e6c: 0xae622360  sw          $v0, 0x2360($s3)
    ctx->pc = 0x400e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 9056), GPR_U32(ctx, 2));
    // 0x400e70: 0x7bb003d0  lq          $s0, 0x3D0($sp)
    ctx->pc = 0x400e70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 976)));
label_400e74:
    // 0x400e74: 0x7bb103c0  lq          $s1, 0x3C0($sp)
    ctx->pc = 0x400e74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x400e78: 0x7bb203b0  lq          $s2, 0x3B0($sp)
    ctx->pc = 0x400e78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x400e7c: 0x7bb303a0  lq          $s3, 0x3A0($sp)
    ctx->pc = 0x400e7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x400e80: 0x7bb40390  lq          $s4, 0x390($sp)
    ctx->pc = 0x400e80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x400e84: 0x7bb50380  lq          $s5, 0x380($sp)
    ctx->pc = 0x400e84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x400e88: 0x7bb60370  lq          $s6, 0x370($sp)
    ctx->pc = 0x400e88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x400e8c: 0x7bb70360  lq          $s7, 0x360($sp)
    ctx->pc = 0x400e8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x400e90: 0x7bbe0350  lq          $fp, 0x350($sp)
    ctx->pc = 0x400e90u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x400e94: 0xdfbf0340  ld          $ra, 0x340($sp)
    ctx->pc = 0x400e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x400e98: 0x3e00008  jr          $ra
    ctx->pc = 0x400E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x400E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400E98u;
        // 0x400e9c: 0x27bd03e0  addiu       $sp, $sp, 0x3E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 992));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x400E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x400EA0u;
}
