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

// Function: sub_00407DE8
// Address: 0x407de8 - 0x408018
void sub_00407DE8_0x407de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00407DE8_0x407de8");
#endif

    switch (ctx->pc) {
        case 0x407e0cu: goto label_407e0c;
        case 0x407e18u: goto label_407e18;
        case 0x407e2cu: goto label_407e2c;
        case 0x407e38u: goto label_407e38;
        case 0x407e4cu: goto label_407e4c;
        case 0x407e58u: goto label_407e58;
        case 0x407e6cu: goto label_407e6c;
        case 0x407e84u: goto label_407e84;
        case 0x407ee4u: goto label_407ee4;
        case 0x407f10u: goto label_407f10;
        case 0x407f30u: goto label_407f30;
        case 0x407f60u: goto label_407f60;
        case 0x407fbcu: goto label_407fbc;
        case 0x407fe8u: goto label_407fe8;
        case 0x407ffcu: goto label_407ffc;
        default: break;
    }

    ctx->pc = 0x407de8u;

    // 0x407de8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x407de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x407dec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x407decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x407df0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x407df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x407df4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x407df4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407df8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x407df8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407dfc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x407e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x407e04: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407E04u;
    SET_GPR_U32(ctx, 31, 0x407E0Cu);
    ctx->pc = 0x407E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407E04u;
    // 0x407e08: 0x24a533f0  addiu       $a1, $a1, 0x33F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407E04u, 0x407E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407E0Cu;
label_407e0c:
    // 0x407e0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407e10: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407E10u;
    SET_GPR_U32(ctx, 31, 0x407E18u);
    ctx->pc = 0x407E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407E10u;
    // 0x407e14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407E10u, 0x407E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407E18u;
label_407e18:
    // 0x407e18: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407e18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407e1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407e20: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x407e20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x407e24: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407E24u;
    SET_GPR_U32(ctx, 31, 0x407E2Cu);
    ctx->pc = 0x407E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407E24u;
    // 0x407e28: 0x24a53458  addiu       $a1, $a1, 0x3458 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407E24u, 0x407E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407E2Cu;
label_407e2c:
    // 0x407e2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407e30: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407E30u;
    SET_GPR_U32(ctx, 31, 0x407E38u);
    ctx->pc = 0x407E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407E30u;
    // 0x407e34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407E30u, 0x407E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407E38u;
label_407e38:
    // 0x407e38: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407e38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407e3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407e40: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x407e40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x407e44: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407E44u;
    SET_GPR_U32(ctx, 31, 0x407E4Cu);
    ctx->pc = 0x407E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407E44u;
    // 0x407e48: 0x24a53468  addiu       $a1, $a1, 0x3468 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407E44u, 0x407E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407E4Cu;
label_407e4c:
    // 0x407e4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407e50: 0xc0f7956  jal         func_3DE558
    ctx->pc = 0x407E50u;
    SET_GPR_U32(ctx, 31, 0x407E58u);
    ctx->pc = 0x407E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407E50u;
    // 0x407e54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x407E50u, 0x407E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407E58u;
label_407e58:
    // 0x407e58: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407e58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407e5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407e60: 0x24a534b0  addiu       $a1, $a1, 0x34B0
    ctx->pc = 0x407e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13488));
    // 0x407e64: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407E64u;
    SET_GPR_U32(ctx, 31, 0x407E6Cu);
    ctx->pc = 0x407E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407E64u;
    // 0x407e68: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407E64u, 0x407E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407E6Cu;
label_407e6c:
    // 0x407e6c: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x407e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x407e70: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x407e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x407e74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x407e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407e78: 0x24e733b0  addiu       $a3, $a3, 0x33B0
    ctx->pc = 0x407e78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13232));
    // 0x407e7c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x407E7Cu;
    SET_GPR_U32(ctx, 31, 0x407E84u);
    ctx->pc = 0x407E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407E7Cu;
    // 0x407e80: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x407E7Cu, 0x407E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407E84u;
label_407e84:
    // 0x407e84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x407e84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x407e88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x407e88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x407e8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x407e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x407e90: 0x3e00008  jr          $ra
    ctx->pc = 0x407E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x407E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407E90u;
        // 0x407e94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x407E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x407E98u;
    // 0x407e98: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x407e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x407e9c: 0x0  nop
    ctx->pc = 0x407e9cu;
    // NOP
    // 0x407ea0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x407ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x407ea4: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x407ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x407ea8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x407ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x407eac: 0x3c056e61  lui         $a1, 0x6E61
    ctx->pc = 0x407eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28257 << 16));
    // 0x407eb0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x407eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x407eb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x407eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407eb8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x407eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x407ebc: 0x2451f3d0  addiu       $s1, $v0, -0xC30
    ctx->pc = 0x407ebcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964176));
    // 0x407ec0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x407ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x407ec4: 0x3c06646f  lui         $a2, 0x646F
    ctx->pc = 0x407ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25711 << 16));
    // 0x407ec8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x407ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x407ecc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407ed0: 0x8e120058  lw          $s2, 0x58($s0)
    ctx->pc = 0x407ed0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x407ed4: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x407ed4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    // 0x407ed8: 0x34c66e65  ori         $a2, $a2, 0x6E65
    ctx->pc = 0x407ed8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28261);
    // 0x407edc: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x407EDCu;
    SET_GPR_U32(ctx, 31, 0x407EE4u);
    ctx->pc = 0x407EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407EDCu;
    // 0x407ee0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x407EDCu, 0x407EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407EE4u;
label_407ee4:
    // 0x407ee4: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x407ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x407ee8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407eec: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x407eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x407ef0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x407ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x407ef4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x407ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407ef8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x407ef8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407efc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x407efcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407f00: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x407f00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407f04: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x407f04u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407f08: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x407F08u;
    SET_GPR_U32(ctx, 31, 0x407F10u);
    ctx->pc = 0x407F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407F08u;
    // 0x407f0c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x407F08u, 0x407F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407F10u;
label_407f10:
    // 0x407f10: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x407f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x407f14: 0x18600012  blez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x407F14u;
    {
        const bool branch_taken_0x407f14 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x407F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407F14u;
        // 0x407f18: 0x3c056e61  lui         $a1, 0x6E61 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28257 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x407f14) {
            ctx->pc = 0x407F60u;
            goto label_407f60;
        }
    }
    ctx->pc = 0x407F1Cu;
    // 0x407f1c: 0x3c066164  lui         $a2, 0x6164
    ctx->pc = 0x407f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24932 << 16));
    // 0x407f20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407f24: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x407f24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    // 0x407f28: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x407F28u;
    SET_GPR_U32(ctx, 31, 0x407F30u);
    ctx->pc = 0x407F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407F28u;
    // 0x407f2c: 0x34c66472  ori         $a2, $a2, 0x6472 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25714);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x407F28u, 0x407F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407F30u;
label_407f30:
    // 0x407f30: 0x26030004  addiu       $v1, $s0, 0x4
    ctx->pc = 0x407f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x407f34: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x407f34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x407f38: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x407f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x407f3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x407f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407f40: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x407f40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407f44: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x407f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x407f48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x407f48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407f4c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x407f4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407f50: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x407f50u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407f54: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x407f54u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407f58: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x407F58u;
    SET_GPR_U32(ctx, 31, 0x407F60u);
    ctx->pc = 0x407F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407F58u;
    // 0x407f5c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x407F58u, 0x407F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407F60u;
label_407f60:
    // 0x407f60: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x407f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x407f64: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x407f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x407f68: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x407f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x407f6c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x407f6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x407f70: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x407f70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x407f74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x407f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x407f78: 0x3e00008  jr          $ra
    ctx->pc = 0x407F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x407F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407F78u;
        // 0x407f7c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x407F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x407F80u;
    // 0x407f80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x407f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x407f84: 0x3c056e61  lui         $a1, 0x6E61
    ctx->pc = 0x407f84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28257 << 16));
    // 0x407f88: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x407f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x407f8c: 0x3c066672  lui         $a2, 0x6672
    ctx->pc = 0x407f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26226 << 16));
    // 0x407f90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x407f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x407f94: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x407f94u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x407f98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x407f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x407f9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x407f9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fa0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x407fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x407fa4: 0x2610f3e0  addiu       $s0, $s0, -0xC20
    ctx->pc = 0x407fa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964192));
    // 0x407fa8: 0x8e510058  lw          $s1, 0x58($s2)
    ctx->pc = 0x407fa8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x407fac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fb0: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x407fb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    // 0x407fb4: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x407FB4u;
    SET_GPR_U32(ctx, 31, 0x407FBCu);
    ctx->pc = 0x407FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407FB4u;
    // 0x407fb8: 0x34c66565  ori         $a2, $a2, 0x6565 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25957);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x407FB4u, 0x407FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407FBCu;
label_407fbc:
    // 0x407fbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fc0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x407fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fc4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x407fc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fc8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x407fc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fcc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x407fccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fd0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x407fd0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fd4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x407fd4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fd8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x407fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x407fdc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x407fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x407fe0: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x407FE0u;
    SET_GPR_U32(ctx, 31, 0x407FE8u);
    ctx->pc = 0x407FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407FE0u;
    // 0x407fe4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x407FE0u, 0x407FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407FE8u;
label_407fe8:
    // 0x407fe8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x407fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fec: 0x3c05706e  lui         $a1, 0x706E
    ctx->pc = 0x407fecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28782 << 16));
    // 0x407ff0: 0x8c860050  lw          $a2, 0x50($a0)
    ctx->pc = 0x407ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x407ff4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x407FF4u;
    SET_GPR_U32(ctx, 31, 0x407FFCu);
    ctx->pc = 0x407FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407FF4u;
    // 0x407ff8: 0x34a5616d  ori         $a1, $a1, 0x616D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24941);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x407FF4u, 0x407FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407FFCu;
label_407ffc:
    // 0x407ffc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x407ffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x408000: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x408000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x408004: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x408004u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x408008: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x408008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40800c: 0x3e00008  jr          $ra
    ctx->pc = 0x40800Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x408010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40800Cu;
        // 0x408010: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40800Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x408014u;
    // 0x408014: 0x0  nop
    ctx->pc = 0x408014u;
    // NOP
}
