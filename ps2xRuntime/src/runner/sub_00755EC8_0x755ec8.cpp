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

// Function: sub_00755EC8
// Address: 0x755ec8 - 0x7564e8
void sub_00755EC8_0x755ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00755EC8_0x755ec8");
#endif

    switch (ctx->pc) {
        case 0x755eecu: goto label_755eec;
        case 0x755ef4u: goto label_755ef4;
        case 0x755efcu: goto label_755efc;
        case 0x755f04u: goto label_755f04;
        case 0x755f1cu: goto label_755f1c;
        case 0x755f58u: goto label_755f58;
        case 0x755fa4u: goto label_755fa4;
        case 0x755fbcu: goto label_755fbc;
        case 0x755fc4u: goto label_755fc4;
        case 0x7561a0u: goto label_7561a0;
        case 0x7561a8u: goto label_7561a8;
        case 0x7561b0u: goto label_7561b0;
        case 0x7561b8u: goto label_7561b8;
        case 0x7561c8u: goto label_7561c8;
        case 0x7561e0u: goto label_7561e0;
        case 0x756220u: goto label_756220;
        case 0x75623cu: goto label_75623c;
        case 0x756280u: goto label_756280;
        case 0x756288u: goto label_756288;
        case 0x7562ccu: goto label_7562cc;
        case 0x7562e0u: goto label_7562e0;
        case 0x7562f0u: goto label_7562f0;
        case 0x75632cu: goto label_75632c;
        case 0x7563a8u: goto label_7563a8;
        case 0x756404u: goto label_756404;
        case 0x756414u: goto label_756414;
        case 0x756424u: goto label_756424;
        case 0x756450u: goto label_756450;
        default: break;
    }

    ctx->pc = 0x755ec8u;

    // 0x755ec8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x755ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x755ecc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x755eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x755ed0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x755ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x755ed4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x755ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x755ed8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x755ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x755edc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x755edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x755ee0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x755ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x755ee4: 0xc1efea4  jal         func_7BFA90
    ctx->pc = 0x755EE4u;
    SET_GPR_U32(ctx, 31, 0x755EECu);
    ctx->pc = 0x755EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x755EE4u;
    // 0x755ee8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA90u, 0x755EE4u, 0x755EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755EECu;
label_755eec:
    // 0x755eec: 0xc1eff9c  jal         func_7BFE70
    ctx->pc = 0x755EECu;
    SET_GPR_U32(ctx, 31, 0x755EF4u);
    ctx->pc = 0x755EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x755EECu;
    // 0x755ef0: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFE70u, 0x755EECu, 0x755EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755EF4u;
label_755ef4:
    // 0x755ef4: 0xc1efea4  jal         func_7BFA90
    ctx->pc = 0x755EF4u;
    SET_GPR_U32(ctx, 31, 0x755EFCu);
    ctx->pc = 0x755EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x755EF4u;
    // 0x755ef8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA90u, 0x755EF4u, 0x755EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755EFCu;
label_755efc:
    // 0x755efc: 0xc1eff9c  jal         func_7BFE70
    ctx->pc = 0x755EFCu;
    SET_GPR_U32(ctx, 31, 0x755F04u);
    ctx->pc = 0x755F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x755EFCu;
    // 0x755f00: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFE70u, 0x755EFCu, 0x755F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755F04u;
label_755f04:
    // 0x755f04: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x755f04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755f08: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x755f08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x755f0c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x755f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x755f10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x755f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755f14: 0xc1efe72  jal         func_7BF9C8
    ctx->pc = 0x755F14u;
    SET_GPR_U32(ctx, 31, 0x755F1Cu);
    ctx->pc = 0x755F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x755F14u;
    // 0x755f18: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF9C8u, 0x755F14u, 0x755F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755F1Cu;
label_755f1c:
    // 0x755f1c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x755f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x755f20: 0x1081c0  sll         $s0, $s0, 7
    ctx->pc = 0x755f20u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 7));
    // 0x755f24: 0x2442a5f0  addiu       $v0, $v0, -0x5A10
    ctx->pc = 0x755f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944240));
    // 0x755f28: 0x240d8000  addiu       $t5, $zero, -0x8000
    ctx->pc = 0x755f28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x755f2c: 0x2029021  addu        $s2, $s0, $v0
    ctx->pc = 0x755f2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x755f30: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x755f30u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x755f34: 0x340b8000  ori         $t3, $zero, 0x8000
    ctx->pc = 0x755f34u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x755f38: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x755f38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x755f3c: 0xa513a  dsrl        $t2, $t2, 4
    ctx->pc = 0x755f3cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> 4);
    // 0x755f40: 0x34098000  ori         $t1, $zero, 0x8000
    ctx->pc = 0x755f40u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x755f44: 0x94b7c  dsll32      $t1, $t1, 13
    ctx->pc = 0x755f44u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 13));
    // 0x755f48: 0x2408fff0  addiu       $t0, $zero, -0x10
    ctx->pc = 0x755f48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x755f4c: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x755f4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x755f50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x755f50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x755f54: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x755f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_755f58:
    // 0x755f58: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x755f58u;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x755f5c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x755f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x755f60: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x755f60u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x755f64: 0x2cc40004  sltiu       $a0, $a2, 0x4
    ctx->pc = 0x755f64u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x755f68: 0xdca20000  ld          $v0, 0x0($a1)
    ctx->pc = 0x755f68u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x755f6c: 0xdca30008  ld          $v1, 0x8($a1)
    ctx->pc = 0x755f6cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x755f70: 0x4d1024  and         $v0, $v0, $t5
    ctx->pc = 0x755f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 13));
    // 0x755f74: 0x4c1025  or          $v0, $v0, $t4
    ctx->pc = 0x755f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 12));
    // 0x755f78: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x755f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
    // 0x755f7c: 0x4b1025  or          $v0, $v0, $t3
    ctx->pc = 0x755f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 11));
    // 0x755f80: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x755f80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x755f84: 0x4a1024  and         $v0, $v0, $t2
    ctx->pc = 0x755f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x755f88: 0xfca30008  sd          $v1, 0x8($a1)
    ctx->pc = 0x755f88u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 3));
    // 0x755f8c: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x755f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x755f90: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x755f90u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
    // 0x755f94: 0x1480fff0  bnez        $a0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x755F94u;
    {
        const bool branch_taken_0x755f94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x755F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x755F94u;
        // 0x755f98: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x755f94) {
            ctx->pc = 0x755F58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_755f58;
        }
    }
    ctx->pc = 0x755F9Cu;
    // 0x755f9c: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x755F9Cu;
    SET_GPR_U32(ctx, 31, 0x755FA4u);
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x755F9Cu, 0x755FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755FA4u;
label_755fa4:
    // 0x755fa4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x755fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x755fa8: 0x2451003f  addiu       $s1, $v0, 0x3F
    ctx->pc = 0x755fa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x755fac: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x755facu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x755fb0: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x755fb0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x755fb4: 0xc1f00c4  jal         func_7C0310
    ctx->pc = 0x755FB4u;
    SET_GPR_U32(ctx, 31, 0x755FBCu);
    ctx->pc = 0x755FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x755FB4u;
    // 0x755fb8: 0x118983  sra         $s1, $s1, 6 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0310u, 0x755FB4u, 0x755FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755FBCu;
label_755fbc:
    // 0x755fbc: 0xc1f00c6  jal         func_7C0318
    ctx->pc = 0x755FBCu;
    SET_GPR_U32(ctx, 31, 0x755FC4u);
    ctx->pc = 0x755FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x755FBCu;
    // 0x755fc0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0318u, 0x755FBCu, 0x755FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x755FC4u;
label_755fc4:
    // 0x755fc4: 0x13283c  dsll32      $a1, $s3, 0
    ctx->pc = 0x755fc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) << (32 + 0));
    // 0x755fc8: 0x14303c  dsll32      $a2, $s4, 0
    ctx->pc = 0x755fc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) << (32 + 0));
    // 0x755fcc: 0x113bb8  dsll        $a3, $s1, 14
    ctx->pc = 0x755fccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) << 14);
    // 0x755fd0: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x755fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x755fd4: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x755fd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x755fd8: 0x1086b8  dsll        $s0, $s0, 26
    ctx->pc = 0x755fd8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 26);
    // 0x755fdc: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x755fdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x755fe0: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x755fe0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x755fe4: 0x132142  srl         $a0, $s3, 5
    ctx->pc = 0x755fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 19), 5));
    // 0x755fe8: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x755fe8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x755fec: 0xa72825  or          $a1, $a1, $a3
    ctx->pc = 0x755fecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x755ff0: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x755ff0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x755ff4: 0x217b8  dsll        $v0, $v0, 30
    ctx->pc = 0x755ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 30);
    // 0x755ff8: 0xd03025  or          $a2, $a2, $s0
    ctx->pc = 0x755ff8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 16));
    // 0x755ffc: 0xb02825  or          $a1, $a1, $s0
    ctx->pc = 0x755ffcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 16));
    // 0x756000: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x756000u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x756004: 0x9fa70000  lwu         $a3, 0x0($sp)
    ctx->pc = 0x756004u;
    SET_GPR_U32(ctx, 7, READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x756008: 0x118c38  dsll        $s1, $s1, 16
    ctx->pc = 0x756008u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 16);
    // 0x75600c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x75600cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x756010: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x756010u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x756014: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x756014u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x756018: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x756018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x75601c: 0x31cf8  dsll        $v1, $v1, 19
    ctx->pc = 0x75601cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 19);
    // 0x756020: 0x912025  or          $a0, $a0, $s1
    ctx->pc = 0x756020u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 17));
    // 0x756024: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x756024u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x756028: 0x3402ff00  ori         $v0, $zero, 0xFF00
    ctx->pc = 0x756028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
    // 0x75602c: 0x211fc  dsll32      $v0, $v0, 7
    ctx->pc = 0x75602cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 7));
    // 0x756030: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x756030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x756034: 0x21278  dsll        $v0, $v0, 9
    ctx->pc = 0x756034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 9);
    // 0x756038: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x756038u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x75603c: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x75603cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x756040: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x756040u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x756044: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x756044u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x756048: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x756048u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x75604c: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x75604cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x756050: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x756050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x756054: 0xfe470070  sd          $a3, 0x70($s2)
    ctx->pc = 0x756054u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 112), GPR_U64(ctx, 7));
    // 0x756058: 0xfe420018  sd          $v0, 0x18($s2)
    ctx->pc = 0x756058u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 24), GPR_U64(ctx, 2));
    // 0x75605c: 0xfe440010  sd          $a0, 0x10($s2)
    ctx->pc = 0x75605cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 4));
    // 0x756060: 0xfe450030  sd          $a1, 0x30($s2)
    ctx->pc = 0x756060u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 48), GPR_U64(ctx, 5));
    // 0x756064: 0xfe480058  sd          $t0, 0x58($s2)
    ctx->pc = 0x756064u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 88), GPR_U64(ctx, 8));
    // 0x756068: 0xfe460050  sd          $a2, 0x50($s2)
    ctx->pc = 0x756068u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 80), GPR_U64(ctx, 6));
    // 0x75606c: 0xfe430078  sd          $v1, 0x78($s2)
    ctx->pc = 0x75606cu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 120), GPR_U64(ctx, 3));
    // 0x756070: 0xfe480038  sd          $t0, 0x38($s2)
    ctx->pc = 0x756070u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 56), GPR_U64(ctx, 8));
    // 0x756074: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x756074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x756078: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x756078u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x75607c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x75607cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x756080: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x756080u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x756084: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x756084u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x756088: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x756088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75608c: 0x3e00008  jr          $ra
    ctx->pc = 0x75608Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x756090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75608Cu;
        // 0x756090: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75608Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x756094u;
    // 0x756094: 0x0  nop
    ctx->pc = 0x756094u;
    // NOP
    // 0x756098: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x756098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x75609c: 0xc781d100  lwc1        $f1, -0x2F00($gp)
    ctx->pc = 0x75609cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7560a0: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x7560a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x7560a4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7560a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7560a8: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x7560a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x7560ac: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x7560acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x7560b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7560b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7560b4: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x7560b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x7560b8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7560b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x7560bc: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x7560bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x7560c0: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x7560c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x7560c4: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x7560c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x7560c8: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x7560c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x7560cc: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x7560ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x7560d0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x7560d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x7560d4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x7560d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x7560d8: 0xe7b60120  swc1        $f22, 0x120($sp)
    ctx->pc = 0x7560d8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x7560dc: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x7560dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x7560e0: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x7560e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x7560e4: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7560e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7560e8: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x7560e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7560ec: 0xc780d104  lwc1        $f0, -0x2EFC($gp)
    ctx->pc = 0x7560ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7560f0: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x7560f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x7560f4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7560f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7560f8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7560f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7560fc: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x7560fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x756100: 0xc781d108  lwc1        $f1, -0x2EF8($gp)
    ctx->pc = 0x756100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x756104: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x756104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x756108: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x756108u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x75610c: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75610cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x756110: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x756110u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x756114: 0xc780d10c  lwc1        $f0, -0x2EF4($gp)
    ctx->pc = 0x756114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x756118: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x756118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x75611c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x75611cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x756120: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x756120u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x756124: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x756124u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x756128: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x756128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x75612c: 0x6ba20057  ldl         $v0, 0x57($sp)
    ctx->pc = 0x75612cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x756130: 0x6fa20050  ldr         $v0, 0x50($sp)
    ctx->pc = 0x756130u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x756134: 0x6ba4005f  ldl         $a0, 0x5F($sp)
    ctx->pc = 0x756134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x756138: 0x6fa40058  ldr         $a0, 0x58($sp)
    ctx->pc = 0x756138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x75613c: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x75613cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x756140: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x756140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x756144: 0xb3a4004f  sdl         $a0, 0x4F($sp)
    ctx->pc = 0x756144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x756148: 0xb7a40048  sdr         $a0, 0x48($sp)
    ctx->pc = 0x756148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x75614c: 0x9383d0f4  lbu         $v1, -0x2F0C($gp)
    ctx->pc = 0x75614cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955252)));
    // 0x756150: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x756150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x756154: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x756154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x756158: 0x6ba4004f  ldl         $a0, 0x4F($sp)
    ctx->pc = 0x756158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x75615c: 0x6fa40048  ldr         $a0, 0x48($sp)
    ctx->pc = 0x75615cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x756160: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x756160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x756164: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x756164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x756168: 0xb3a4003f  sdl         $a0, 0x3F($sp)
    ctx->pc = 0x756168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x75616c: 0xb7a40038  sdr         $a0, 0x38($sp)
    ctx->pc = 0x75616cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x756170: 0x106000cd  beqz        $v1, . + 4 + (0xCD << 2)
    ctx->pc = 0x756170u;
    {
        const bool branch_taken_0x756170 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x756174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756170u;
        // 0x756174: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756170) {
            ctx->pc = 0x7564A8u;
            goto label_7564a8;
        }
    }
    ctx->pc = 0x756178u;
    // 0x756178: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x756178u;
    {
        const bool branch_taken_0x756178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756178u;
        // 0x75617c: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756178) {
            ctx->pc = 0x756198u;
            goto label_756198;
        }
    }
    ctx->pc = 0x756180u;
    // 0x756180: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x756180u;
    {
        const bool branch_taken_0x756180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x756184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756180u;
        // 0x756184: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756180) {
            ctx->pc = 0x756198u;
            goto label_756198;
        }
    }
    ctx->pc = 0x756188u;
    // 0x756188: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x756188u;
    {
        const bool branch_taken_0x756188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756188u;
        // 0x75618c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756188) {
            ctx->pc = 0x756198u;
            goto label_756198;
        }
    }
    ctx->pc = 0x756190u;
    // 0x756190: 0x504000c6  beql        $v0, $zero, . + 4 + (0xC6 << 2)
    ctx->pc = 0x756190u;
    {
        const bool branch_taken_0x756190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x756190) {
            ctx->pc = 0x756194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x756190u;
            // 0x756194: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7564ACu;
            goto label_7564ac;
        }
    }
    ctx->pc = 0x756198u;
label_756198:
    // 0x756198: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x756198u;
    SET_GPR_U32(ctx, 31, 0x7561A0u);
    ctx->pc = 0x75619Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756198u;
    // 0x75619c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x756198u, 0x7561A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7561A0u;
label_7561a0:
    // 0x7561a0: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x7561A0u;
    SET_GPR_U32(ctx, 31, 0x7561A8u);
    ctx->pc = 0x7561A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7561A0u;
    // 0x7561a4: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x7561A0u, 0x7561A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7561A8u;
label_7561a8:
    // 0x7561a8: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x7561A8u;
    SET_GPR_U32(ctx, 31, 0x7561B0u);
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x7561A8u, 0x7561B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7561B0u;
label_7561b0:
    // 0x7561b0: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x7561B0u;
    SET_GPR_U32(ctx, 31, 0x7561B8u);
    ctx->pc = 0x7561B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7561B0u;
    // 0x7561b4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x7561B0u, 0x7561B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7561B8u;
label_7561b8:
    // 0x7561b8: 0x8f83d118  lw          $v1, -0x2EE8($gp)
    ctx->pc = 0x7561b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955288)));
    // 0x7561bc: 0x748804  sllv        $s1, $s4, $v1
    ctx->pc = 0x7561bcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 3) & 0x1F));
    // 0x7561c0: 0xc1f0102  jal         func_7C0408
    ctx->pc = 0x7561C0u;
    SET_GPR_U32(ctx, 31, 0x7561C8u);
    ctx->pc = 0x7561C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7561C0u;
    // 0x7561c4: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0408u, 0x7561C0u, 0x7561C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7561C8u;
label_7561c8:
    // 0x7561c8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7561C8u;
    {
        const bool branch_taken_0x7561c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7561c8) {
            ctx->pc = 0x7561D8u;
            goto label_7561d8;
        }
    }
    ctx->pc = 0x7561D0u;
    // 0x7561d0: 0x15a842  srl         $s5, $s5, 1
    ctx->pc = 0x7561d0u;
    SET_GPR_S32(ctx, 21, (int32_t)SRL32(GPR_U32(ctx, 21), 1));
    // 0x7561d4: 0x118842  srl         $s1, $s1, 1
    ctx->pc = 0x7561d4u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
label_7561d8:
    // 0x7561d8: 0xc1efe96  jal         func_7BFA58
    ctx->pc = 0x7561D8u;
    SET_GPR_U32(ctx, 31, 0x7561E0u);
    ctx->pc = 0x7561DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7561D8u;
    // 0x7561dc: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA58u, 0x7561D8u, 0x7561E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7561E0u;
label_7561e0:
    // 0x7561e0: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x7561e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x7561e4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x7561e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7561e8: 0x2511818  mult        $v1, $s2, $s1
    ctx->pc = 0x7561e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7561ec: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x7561ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x7561f0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7561f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7561f4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7561f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x7561f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7561f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7561fc: 0x2b140  sll         $s6, $v0, 5
    ctx->pc = 0x7561fcu;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x756200: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x756200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x756204: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x756204u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x756208: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x756208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75620c: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x75620cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x756210: 0x31982  srl         $v1, $v1, 6
    ctx->pc = 0x756210u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 6));
    // 0x756214: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x756214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x756218: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x756218u;
    SET_GPR_U32(ctx, 31, 0x756220u);
    ctx->pc = 0x75621Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756218u;
    // 0x75621c: 0xafa30060  sw          $v1, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x756218u, 0x756220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756220u;
label_756220:
    // 0x756220: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x756220u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756224: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x756224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x756228: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x756228u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x75622c: 0x3c021100  lui         $v0, 0x1100
    ctx->pc = 0x75622cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4352 << 16));
    // 0x756230: 0xfe630000  sd          $v1, 0x0($s3)
    ctx->pc = 0x756230u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 3));
    // 0x756234: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x756234u;
    SET_GPR_U32(ctx, 31, 0x75623Cu);
    ctx->pc = 0x756238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756234u;
    // 0x756238: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x756234u, 0x75623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75623Cu;
label_75623c:
    // 0x75623c: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x75623cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x756240: 0xc78cd110  lwc1        $f12, -0x2EF0($gp)
    ctx->pc = 0x756240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x756244: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x756244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756248: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x756248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x75624c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x75624cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756250: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x756250u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    // 0x756254: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x756254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x756258: 0xafb40018  sw          $s4, 0x18($sp)
    ctx->pc = 0x756258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 20));
    // 0x75625c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75625cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756260: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x756260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x756264: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x756264u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756268: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x756268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x75626c: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x75626cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756270: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x756270u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756274: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x756274u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756278: 0xc1d542a  jal         func_7550A8
    ctx->pc = 0x756278u;
    SET_GPR_U32(ctx, 31, 0x756280u);
    ctx->pc = 0x75627Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756278u;
    // 0x75627c: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7550A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7550A8u, 0x756278u, 0x756280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756280u;
label_756280:
    // 0x756280: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x756280u;
    SET_GPR_U32(ctx, 31, 0x756288u);
    ctx->pc = 0x756284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756280u;
    // 0x756284: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x756280u, 0x756288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756288u;
label_756288:
    // 0x756288: 0xc78cd110  lwc1        $f12, -0x2EF0($gp)
    ctx->pc = 0x756288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x75628c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x75628cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x756290: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x756290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x756294: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x756294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756298: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x756298u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    // 0x75629c: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x75629cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x7562a0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x7562a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x7562a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7562a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7562a8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x7562a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x7562ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7562acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7562b0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7562b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x7562b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7562b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7562b8: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x7562b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7562bc: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x7562bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7562c0: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x7562c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7562c4: 0xc1d542a  jal         func_7550A8
    ctx->pc = 0x7562C4u;
    SET_GPR_U32(ctx, 31, 0x7562CCu);
    ctx->pc = 0x7562C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7562C4u;
    // 0x7562c8: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7550A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7550A8u, 0x7562C4u, 0x7562CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7562CCu;
label_7562cc:
    // 0x7562cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7562ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7562d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7562d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7562d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7562d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7562d8: 0xc1d5638  jal         func_7558E0
    ctx->pc = 0x7562D8u;
    SET_GPR_U32(ctx, 31, 0x7562E0u);
    ctx->pc = 0x7562DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7562D8u;
    // 0x7562dc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7558E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7558E0u, 0x7562D8u, 0x7562E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7562E0u;
label_7562e0:
    // 0x7562e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7562e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7562e4: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x7562e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7562e8: 0x8e8b0000  lw          $t3, 0x0($s4)
    ctx->pc = 0x7562e8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7562ec: 0x0  nop
    ctx->pc = 0x7562ecu;
    // NOP
label_7562f0:
    // 0x7562f0: 0x1160000f  beqz        $t3, . + 4 + (0xF << 2)
    ctx->pc = 0x7562F0u;
    {
        const bool branch_taken_0x7562f0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x7562F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7562F0u;
        // 0x7562f4: 0xc780d114  lwc1        $f0, -0x2EEC($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7562f0) {
            ctx->pc = 0x756330u;
            goto label_756330;
        }
    }
    ctx->pc = 0x7562F8u;
    // 0x7562f8: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x7562f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x7562fc: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7562fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x756300: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x756300u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x756304: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x756304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    // 0x756308: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x756308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75630c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x75630cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x756310: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x756310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756314: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x756314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756318: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x756318u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75631c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x75631cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756320: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x756320u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756324: 0xc1d56d8  jal         func_755B60
    ctx->pc = 0x756324u;
    SET_GPR_U32(ctx, 31, 0x75632Cu);
    ctx->pc = 0x756328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756324u;
    // 0x756328: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x755B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x755B60u, 0x756324u, 0x75632Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75632Cu;
label_75632c:
    // 0x75632c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x75632cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_756330:
    // 0x756330: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x756330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756334: 0x26e30001  addiu       $v1, $s7, 0x1
    ctx->pc = 0x756334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x756338: 0xc780d11c  lwc1        $f0, -0x2EE4($gp)
    ctx->pc = 0x756338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75633c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x75633cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756340: 0x8fb00060  lw          $s0, 0x60($sp)
    ctx->pc = 0x756340u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x756344: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x756344u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756348: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x756348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x75634c: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x75634cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x756350: 0x2c2800a  movz        $s0, $s6, $v0
    ctx->pc = 0x756350u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 22));
    // 0x756354: 0x129042  srl         $s2, $s2, 1
    ctx->pc = 0x756354u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x756358: 0x118842  srl         $s1, $s1, 1
    ctx->pc = 0x756358u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x75635c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75635cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x756360: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x756360u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x756364: 0xc78cd0fc  lwc1        $f12, -0x2F04($gp)
    ctx->pc = 0x756364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x756368: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x756368u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75636c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x75636cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x756370: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x756370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756374: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x756374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x756378: 0x46156302  mul.s       $f12, $f12, $f21
    ctx->pc = 0x756378u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    // 0x75637c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x75637cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x756380: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x756380u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756384: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x756384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x756388: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x756388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x75638c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x75638cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x756390: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x756390u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756394: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x756394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x756398: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x756398u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75639c: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x75639cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7563a0: 0xc1d542a  jal         func_7550A8
    ctx->pc = 0x7563A0u;
    SET_GPR_U32(ctx, 31, 0x7563A8u);
    ctx->pc = 0x7563A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7563A0u;
    // 0x7563a4: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7550A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7550A8u, 0x7563A0u, 0x7563A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7563A8u;
label_7563a8:
    // 0x7563a8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7563a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7563ac: 0x2ee20003  sltiu       $v0, $s7, 0x3
    ctx->pc = 0x7563acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x7563b0: 0x5440ffcf  bnel        $v0, $zero, . + 4 + (-0x31 << 2)
    ctx->pc = 0x7563B0u;
    {
        const bool branch_taken_0x7563b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7563b0) {
            ctx->pc = 0x7563B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7563B0u;
            // 0x7563b4: 0x8e8b0000  lw          $t3, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7562F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7562f0;
        }
    }
    ctx->pc = 0x7563B8u;
    // 0x7563b8: 0x8fab003c  lw          $t3, 0x3C($sp)
    ctx->pc = 0x7563b8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x7563bc: 0x11600012  beqz        $t3, . + 4 + (0x12 << 2)
    ctx->pc = 0x7563BCu;
    {
        const bool branch_taken_0x7563bc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x7563C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7563BCu;
        // 0x7563c0: 0xc780d114  lwc1        $f0, -0x2EEC($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7563bc) {
            ctx->pc = 0x756408u;
            goto label_756408;
        }
    }
    ctx->pc = 0x7563C4u;
    // 0x7563c4: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x7563c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x7563c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7563c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7563cc: 0x0  nop
    ctx->pc = 0x7563ccu;
    // NOP
    // 0x7563d0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7563d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7563d4: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7563d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7563d8: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x7563d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7563dc: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x7563dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    // 0x7563e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7563e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7563e4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7563e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7563e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7563e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7563ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7563ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7563f0: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x7563f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7563f4: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x7563f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7563f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7563f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7563fc: 0xc1d56d8  jal         func_755B60
    ctx->pc = 0x7563FCu;
    SET_GPR_U32(ctx, 31, 0x756404u);
    ctx->pc = 0x756400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7563FCu;
    // 0x756400: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x755B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x755B60u, 0x7563FCu, 0x756404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756404u;
label_756404:
    // 0x756404: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x756404u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_756408:
    // 0x756408: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x756408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75640c: 0xc1d540e  jal         func_755038
    ctx->pc = 0x75640Cu;
    SET_GPR_U32(ctx, 31, 0x756414u);
    ctx->pc = 0x756410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75640Cu;
    // 0x756410: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x755038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x755038u, 0x75640Cu, 0x756414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756414u;
label_756414:
    // 0x756414: 0x2412004e  addiu       $s2, $zero, 0x4E
    ctx->pc = 0x756414u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x756418: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x756418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75641c: 0xc1d540e  jal         func_755038
    ctx->pc = 0x75641Cu;
    SET_GPR_U32(ctx, 31, 0x756424u);
    ctx->pc = 0x756420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75641Cu;
    // 0x756420: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x755038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x755038u, 0x75641Cu, 0x756424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756424u;
label_756424:
    // 0x756424: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x756424u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756428: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x756428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x75642c: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x75642cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756430: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x756430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x756434: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x756434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x756438: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x756438u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x75643c: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x75643cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756440: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x756440u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    // 0x756444: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x756444u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x756448: 0xc1f009c  jal         func_7C0270
    ctx->pc = 0x756448u;
    SET_GPR_U32(ctx, 31, 0x756450u);
    ctx->pc = 0x75644Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756448u;
    // 0x75644c: 0xfe020000  sd          $v0, 0x0($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0270u, 0x756448u, 0x756450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756450u;
label_756450:
    // 0x756450: 0xfe620000  sd          $v0, 0x0($s3)
    ctx->pc = 0x756450u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 2));
    // 0x756454: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x756454u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x756458: 0xfe720008  sd          $s2, 0x8($s3)
    ctx->pc = 0x756458u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 8), GPR_U64(ctx, 18));
    // 0x75645c: 0x3c055000  lui         $a1, 0x5000
    ctx->pc = 0x75645cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20480 << 16));
    // 0x756460: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x756460u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x756464: 0x2711823  subu        $v1, $s3, $s1
    ctx->pc = 0x756464u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x756468: 0x2701023  subu        $v0, $s3, $s0
    ctx->pc = 0x756468u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x75646c: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x75646cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x756470: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x756470u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x756474: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x756474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x756478: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x756478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x75647c: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x75647cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x756480: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x756480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x756484: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x756484u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x756488: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x756488u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x75648c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x75648cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x756490: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x756490u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x756494: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x756494u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x756498: 0xfe240000  sd          $a0, 0x0($s1)
    ctx->pc = 0x756498u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 4));
    // 0x75649c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x75649cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x7564a0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7564a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7564a4: 0xac33f3b0  sw          $s3, -0xC50($at)
    ctx->pc = 0x7564a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
label_7564a8:
    // 0x7564a8: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x7564a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_7564ac:
    // 0x7564ac: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x7564acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x7564b0: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x7564b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7564b4: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x7564b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7564b8: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x7564b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7564bc: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x7564bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7564c0: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x7564c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7564c4: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x7564c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7564c8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x7564c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7564cc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x7564ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7564d0: 0xc7b60120  lwc1        $f22, 0x120($sp)
    ctx->pc = 0x7564d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7564d4: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x7564d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7564d8: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x7564d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7564dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7564DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7564E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7564DCu;
        // 0x7564e0: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7564DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7564E4u;
    // 0x7564e4: 0x0  nop
    ctx->pc = 0x7564e4u;
    // NOP
}
