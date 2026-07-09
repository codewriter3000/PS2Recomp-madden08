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

// Function: FUN_00760280
// Address: 0x760280 - 0x760410
void FUN_00760280_0x760280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00760280_0x760280");
#endif

    switch (ctx->pc) {
        case 0x7602bcu: goto label_7602bc;
        case 0x7602c8u: goto label_7602c8;
        case 0x7602d4u: goto label_7602d4;
        case 0x7602e0u: goto label_7602e0;
        case 0x7602f8u: goto label_7602f8;
        case 0x760308u: goto label_760308;
        case 0x760318u: goto label_760318;
        case 0x760324u: goto label_760324;
        case 0x760338u: goto label_760338;
        case 0x760344u: goto label_760344;
        case 0x76034cu: goto label_76034c;
        case 0x760380u: goto label_760380;
        case 0x76038cu: goto label_76038c;
        case 0x7603a0u: goto label_7603a0;
        case 0x7603acu: goto label_7603ac;
        case 0x7603b4u: goto label_7603b4;
        default: break;
    }

    ctx->pc = 0x760280u;

    // 0x760280: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x760280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x760284: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x760284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x760288: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x760288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x76028c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x76028cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760290: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x760290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x760294: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x760294u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760298: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x760298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x76029c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x76029cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7602a0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7602a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7602a4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7602a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7602a8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7602a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7602ac: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7602acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7602b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7602b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7602b4: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x7602B4u;
    SET_GPR_U32(ctx, 31, 0x7602BCu);
    ctx->pc = 0x7602B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7602B4u;
    // 0x7602b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x7602B4u, 0x7602BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7602BCu;
label_7602bc:
    // 0x7602bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7602bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7602c0: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x7602C0u;
    SET_GPR_U32(ctx, 31, 0x7602C8u);
    ctx->pc = 0x7602C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7602C0u;
    // 0x7602c4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x7602C0u, 0x7602C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7602C8u;
label_7602c8:
    // 0x7602c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7602c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7602cc: 0xc1f88ce  jal         func_7E2338
    ctx->pc = 0x7602CCu;
    SET_GPR_U32(ctx, 31, 0x7602D4u);
    ctx->pc = 0x7602D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7602CCu;
    // 0x7602d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2338u, 0x7602CCu, 0x7602D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7602D4u;
label_7602d4:
    // 0x7602d4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7602d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7602d8: 0xc1f88d0  jal         func_7E2340
    ctx->pc = 0x7602D8u;
    SET_GPR_U32(ctx, 31, 0x7602E0u);
    ctx->pc = 0x7602DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7602D8u;
    // 0x7602dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2340u, 0x7602D8u, 0x7602E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7602E0u;
label_7602e0:
    // 0x7602e0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7602e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7602e4: 0x142080  sll         $a0, $s4, 2
    ctx->pc = 0x7602e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x7602e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7602e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7602ec: 0xa6540000  sh          $s4, 0x0($s2)
    ctx->pc = 0x7602ecu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x7602f0: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x7602F0u;
    SET_GPR_U32(ctx, 31, 0x7602F8u);
    ctx->pc = 0x7602F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7602F0u;
    // 0x7602f4: 0xa6550002  sh          $s5, 0x2($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x7602F0u, 0x7602F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7602F8u;
label_7602f8:
    // 0x7602f8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x7602f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x7602fc: 0x152080  sll         $a0, $s5, 2
    ctx->pc = 0x7602fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x760300: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x760300u;
    SET_GPR_U32(ctx, 31, 0x760308u);
    ctx->pc = 0x760304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760300u;
    // 0x760304: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x760300u, 0x760308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760308u;
label_760308:
    // 0x760308: 0x12800018  beqz        $s4, . + 4 + (0x18 << 2)
    ctx->pc = 0x760308u;
    {
        const bool branch_taken_0x760308 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x76030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760308u;
        // 0x76030c: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x760308) {
            ctx->pc = 0x76036Cu;
            goto label_76036c;
        }
    }
    ctx->pc = 0x760310u;
    // 0x760310: 0x3c170090  lui         $s7, 0x90
    ctx->pc = 0x760310u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)144 << 16));
    // 0x760314: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x760314u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
label_760318:
    // 0x760318: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x760318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76031c: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x76031Cu;
    SET_GPR_U32(ctx, 31, 0x760324u);
    ctx->pc = 0x760320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76031Cu;
    // 0x760320: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x76031Cu, 0x760324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760324u;
label_760324:
    // 0x760324: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x760324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760328: 0x26e6e088  addiu       $a2, $s7, -0x1F78
    ctx->pc = 0x760328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 4294959240));
    // 0x76032c: 0x26c7a930  addiu       $a3, $s6, -0x56D0
    ctx->pc = 0x76032cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4294945072));
    // 0x760330: 0xc1fd5b8  jal         func_7F56E0
    ctx->pc = 0x760330u;
    SET_GPR_U32(ctx, 31, 0x760338u);
    ctx->pc = 0x760334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760330u;
    // 0x760334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F56E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F56E0u, 0x760330u, 0x760338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760338u;
label_760338:
    // 0x760338: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x760338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76033c: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x76033Cu;
    SET_GPR_U32(ctx, 31, 0x760344u);
    ctx->pc = 0x760340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76033Cu;
    // 0x760340: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x76033Cu, 0x760344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760344u;
label_760344:
    // 0x760344: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x760344u;
    SET_GPR_U32(ctx, 31, 0x76034Cu);
    ctx->pc = 0x760348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760344u;
    // 0x760348: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x760344u, 0x76034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76034Cu;
label_76034c:
    // 0x76034c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x76034cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x760350: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x760350u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x760354: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x760354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x760358: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x760358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x76035c: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x76035cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x760360: 0x234182b  sltu        $v1, $s1, $s4
    ctx->pc = 0x760360u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x760364: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x760364u;
    {
        const bool branch_taken_0x760364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x760368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760364u;
        // 0x760368: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x760364) {
            ctx->pc = 0x760318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_760318;
        }
    }
    ctx->pc = 0x76036Cu;
label_76036c:
    // 0x76036c: 0x1ea080  sll         $s4, $fp, 2
    ctx->pc = 0x76036cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x760370: 0x12a00018  beqz        $s5, . + 4 + (0x18 << 2)
    ctx->pc = 0x760370u;
    {
        const bool branch_taken_0x760370 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x760374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760370u;
        // 0x760374: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x760370) {
            ctx->pc = 0x7603D4u;
            goto label_7603d4;
        }
    }
    ctx->pc = 0x760378u;
    // 0x760378: 0x3c170090  lui         $s7, 0x90
    ctx->pc = 0x760378u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)144 << 16));
    // 0x76037c: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x76037cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
label_760380:
    // 0x760380: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x760380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760384: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x760384u;
    SET_GPR_U32(ctx, 31, 0x76038Cu);
    ctx->pc = 0x760388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760384u;
    // 0x760388: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x760384u, 0x76038Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76038Cu;
label_76038c:
    // 0x76038c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x76038cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760390: 0x26e6e088  addiu       $a2, $s7, -0x1F78
    ctx->pc = 0x760390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 4294959240));
    // 0x760394: 0x26c7a900  addiu       $a3, $s6, -0x5700
    ctx->pc = 0x760394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4294945024));
    // 0x760398: 0xc1fdb86  jal         func_7F6E18
    ctx->pc = 0x760398u;
    SET_GPR_U32(ctx, 31, 0x7603A0u);
    ctx->pc = 0x76039Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760398u;
    // 0x76039c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6E18u, 0x760398u, 0x7603A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7603A0u;
label_7603a0:
    // 0x7603a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7603a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7603a4: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7603A4u;
    SET_GPR_U32(ctx, 31, 0x7603ACu);
    ctx->pc = 0x7603A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7603A4u;
    // 0x7603a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7603A4u, 0x7603ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7603ACu;
label_7603ac:
    // 0x7603ac: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x7603ACu;
    SET_GPR_U32(ctx, 31, 0x7603B4u);
    ctx->pc = 0x7603B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7603ACu;
    // 0x7603b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x7603ACu, 0x7603B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7603B4u;
label_7603b4:
    // 0x7603b4: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x7603b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7603b8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x7603b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7603bc: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x7603bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7603c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7603c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7603c4: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x7603c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7603c8: 0x235182b  sltu        $v1, $s1, $s5
    ctx->pc = 0x7603c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x7603cc: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x7603CCu;
    {
        const bool branch_taken_0x7603cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7603D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7603CCu;
        // 0x7603d0: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7603cc) {
            ctx->pc = 0x760380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_760380;
        }
    }
    ctx->pc = 0x7603D4u;
label_7603d4:
    // 0x7603d4: 0x2782d1b8  addiu       $v0, $gp, -0x2E48
    ctx->pc = 0x7603d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294955448));
    // 0x7603d8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7603d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7603dc: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x7603dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x7603e0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7603e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7603e4: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x7603e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x7603e8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7603e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7603ec: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7603ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7603f0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7603f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7603f4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7603f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7603f8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7603f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7603fc: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7603fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x760400: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x760400u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x760404: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x760404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x760408: 0x3e00008  jr          $ra
    ctx->pc = 0x760408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760408u;
        // 0x76040c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x760408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x760410u;
}
