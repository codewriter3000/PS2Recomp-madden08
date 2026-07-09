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

// Function: sub_0077F900
// Address: 0x77f900 - 0x77fc78
void sub_0077F900_0x77f900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077F900_0x77f900");
#endif

    switch (ctx->pc) {
        case 0x77f94cu: goto label_77f94c;
        case 0x77f968u: goto label_77f968;
        case 0x77f97cu: goto label_77f97c;
        case 0x77f990u: goto label_77f990;
        case 0x77f9b8u: goto label_77f9b8;
        case 0x77f9c4u: goto label_77f9c4;
        case 0x77f9d0u: goto label_77f9d0;
        case 0x77f9d8u: goto label_77f9d8;
        case 0x77f9e0u: goto label_77f9e0;
        case 0x77f9e8u: goto label_77f9e8;
        case 0x77f9f4u: goto label_77f9f4;
        case 0x77fa04u: goto label_77fa04;
        case 0x77fa30u: goto label_77fa30;
        case 0x77fa7cu: goto label_77fa7c;
        case 0x77fa94u: goto label_77fa94;
        case 0x77fab0u: goto label_77fab0;
        case 0x77fac8u: goto label_77fac8;
        case 0x77fb04u: goto label_77fb04;
        case 0x77fb1cu: goto label_77fb1c;
        case 0x77fb3cu: goto label_77fb3c;
        case 0x77fb58u: goto label_77fb58;
        case 0x77fb64u: goto label_77fb64;
        case 0x77fb84u: goto label_77fb84;
        case 0x77fb9cu: goto label_77fb9c;
        case 0x77fc08u: goto label_77fc08;
        case 0x77fc1cu: goto label_77fc1c;
        case 0x77fc28u: goto label_77fc28;
        case 0x77fc34u: goto label_77fc34;
        case 0x77fc44u: goto label_77fc44;
        default: break;
    }

    ctx->pc = 0x77f900u;

    // 0x77f900: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x77f900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x77f904: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x77f904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x77f908: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x77f908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x77f90c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x77f90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x77f910: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x77f910u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f914: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x77f914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x77f918: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x77f918u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f91c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x77f91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x77f920: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x77f920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x77f924: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77f924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77f928: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x77f928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x77f92c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x77f92cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f930: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x77f930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x77f934: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x77f934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x77f938: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x77f938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x77f93c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x77f93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x77f940: 0x8ca5003c  lw          $a1, 0x3C($a1)
    ctx->pc = 0x77f940u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x77f944: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x77F944u;
    SET_GPR_U32(ctx, 31, 0x77F94Cu);
    ctx->pc = 0x77F948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F944u;
    // 0x77f948: 0xafa70004  sw          $a3, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x77F944u, 0x77F94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F94Cu;
label_77f94c:
    // 0x77f94c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x77f94cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f950: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x77f950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f954: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x77f954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77f958: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77f958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77f95c: 0x8c45003c  lw          $a1, 0x3C($v0)
    ctx->pc = 0x77f95cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x77f960: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x77F960u;
    SET_GPR_U32(ctx, 31, 0x77F968u);
    ctx->pc = 0x77F964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F960u;
    // 0x77f964: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x77F960u, 0x77F968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F968u;
label_77f968:
    // 0x77f968: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x77f968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x77f96c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x77f96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f970: 0x2405030f  addiu       $a1, $zero, 0x30F
    ctx->pc = 0x77f970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 783));
    // 0x77f974: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x77F974u;
    SET_GPR_U32(ctx, 31, 0x77F97Cu);
    ctx->pc = 0x77F978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F974u;
    // 0x77f978: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x77F974u, 0x77F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F97Cu;
label_77f97c:
    // 0x77f97c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x77f97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f980: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x77f980u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f984: 0x24050310  addiu       $a1, $zero, 0x310
    ctx->pc = 0x77f984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 784));
    // 0x77f988: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x77F988u;
    SET_GPR_U32(ctx, 31, 0x77F990u);
    ctx->pc = 0x77F98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F988u;
    // 0x77f98c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x77F988u, 0x77F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F990u;
label_77f990:
    // 0x77f990: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x77f990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x77f994: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x77f994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77f998: 0x2402030b  addiu       $v0, $zero, 0x30B
    ctx->pc = 0x77f998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 779));
    // 0x77f99c: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x77f99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x77f9a0: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x77F9A0u;
    {
        const bool branch_taken_0x77f9a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x77f9a0) {
            ctx->pc = 0x77F9A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77F9A0u;
            // 0x77f9a4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77F9C8u;
            goto label_77f9c8;
        }
    }
    ctx->pc = 0x77F9A8u;
    // 0x77f9a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x77f9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f9ac: 0x24050311  addiu       $a1, $zero, 0x311
    ctx->pc = 0x77f9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 785));
    // 0x77f9b0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x77F9B0u;
    SET_GPR_U32(ctx, 31, 0x77F9B8u);
    ctx->pc = 0x77F9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F9B0u;
    // 0x77f9b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x77F9B0u, 0x77F9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F9B8u;
label_77f9b8:
    // 0x77f9b8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x77f9b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77f9bc: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77F9BCu;
    SET_GPR_U32(ctx, 31, 0x77F9C4u);
    ctx->pc = 0x77F9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F9BCu;
    // 0x77f9c0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77F9BCu, 0x77F9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F9C4u;
label_77f9c4:
    // 0x77f9c4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x77f9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_77f9c8:
    // 0x77f9c8: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77F9C8u;
    SET_GPR_U32(ctx, 31, 0x77F9D0u);
    ctx->pc = 0x77F9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F9C8u;
    // 0x77f9cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77F9C8u, 0x77F9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F9D0u;
label_77f9d0:
    // 0x77f9d0: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77F9D0u;
    SET_GPR_U32(ctx, 31, 0x77F9D8u);
    ctx->pc = 0x77F9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F9D0u;
    // 0x77f9d4: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77F9D0u, 0x77F9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F9D8u;
label_77f9d8:
    // 0x77f9d8: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77F9D8u;
    SET_GPR_U32(ctx, 31, 0x77F9E0u);
    ctx->pc = 0x77F9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F9D8u;
    // 0x77f9dc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77F9D8u, 0x77F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F9E0u;
label_77f9e0:
    // 0x77f9e0: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77F9E0u;
    SET_GPR_U32(ctx, 31, 0x77F9E8u);
    ctx->pc = 0x77F9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F9E0u;
    // 0x77f9e4: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77F9E0u, 0x77F9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F9E8u;
label_77f9e8:
    // 0x77f9e8: 0x96c5000c  lhu         $a1, 0xC($s6)
    ctx->pc = 0x77f9e8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x77f9ec: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x77F9ECu;
    SET_GPR_U32(ctx, 31, 0x77F9F4u);
    ctx->pc = 0x77F9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F9ECu;
    // 0x77f9f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x77F9ECu, 0x77F9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77F9F4u;
label_77f9f4:
    // 0x77f9f4: 0x96e5000c  lhu         $a1, 0xC($s7)
    ctx->pc = 0x77f9f4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x77f9f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x77f9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77f9fc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x77F9FCu;
    SET_GPR_U32(ctx, 31, 0x77FA04u);
    ctx->pc = 0x77FA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77F9FCu;
    // 0x77fa00: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x77F9FCu, 0x77FA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FA04u;
label_77fa04:
    // 0x77fa04: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x77fa04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x77fa08: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x77fa08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77fa0c: 0x1060007a  beqz        $v1, . + 4 + (0x7A << 2)
    ctx->pc = 0x77FA0Cu;
    {
        const bool branch_taken_0x77fa0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x77FA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FA0Cu;
        // 0x77fa10: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fa0c) {
            ctx->pc = 0x77FBF8u;
            goto label_77fbf8;
        }
    }
    ctx->pc = 0x77FA14u;
    // 0x77fa14: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x77fa14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x77fa18: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x77fa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77fa1c: 0x30420018  andi        $v0, $v0, 0x18
    ctx->pc = 0x77fa1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)24);
    // 0x77fa20: 0x14400075  bnez        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x77FA20u;
    {
        const bool branch_taken_0x77fa20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FA20u;
        // 0x77fa24: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fa20) {
            ctx->pc = 0x77FBF8u;
            goto label_77fbf8;
        }
    }
    ctx->pc = 0x77FA28u;
    // 0x77fa28: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x77fa28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x77fa2c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x77fa2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_77fa30:
    // 0x77fa30: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x77fa30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x77fa34: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x77fa34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x77fa38: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x77fa38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x77fa3c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x77fa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77fa40: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x77fa40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x77fa44: 0x5040005a  beql        $v0, $zero, . + 4 + (0x5A << 2)
    ctx->pc = 0x77FA44u;
    {
        const bool branch_taken_0x77fa44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x77fa44) {
            ctx->pc = 0x77FA48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77FA44u;
            // 0x77fa48: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77FBB0u;
            goto label_77fbb0;
        }
    }
    ctx->pc = 0x77FA4Cu;
    // 0x77fa4c: 0x94820012  lhu         $v0, 0x12($a0)
    ctx->pc = 0x77fa4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x77fa50: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x77fa50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x77fa54: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x77FA54u;
    {
        const bool branch_taken_0x77fa54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x77fa54) {
            ctx->pc = 0x77FA58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77FA54u;
            // 0x77fa58: 0x94830012  lhu         $v1, 0x12($a0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77FADCu;
            goto label_77fadc;
        }
    }
    ctx->pc = 0x77FA5Cu;
    // 0x77fa5c: 0x94820012  lhu         $v0, 0x12($a0)
    ctx->pc = 0x77fa5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x77fa60: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x77FA60u;
    {
        const bool branch_taken_0x77fa60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77FA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FA60u;
        // 0x77fa64: 0x329000ff  andi        $s0, $s4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fa60) {
            ctx->pc = 0x77FA9Cu;
            goto label_77fa9c;
        }
    }
    ctx->pc = 0x77FA68u;
    // 0x77fa68: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x77fa68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77fa6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77fa6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fa70: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x77fa70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fa74: 0xc205bfa  jal         func_816FE8
    ctx->pc = 0x77FA74u;
    SET_GPR_U32(ctx, 31, 0x77FA7Cu);
    ctx->pc = 0x77FA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FA74u;
    // 0x77fa78: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816FE8u, 0x77FA74u, 0x77FA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FA7Cu;
label_77fa7c:
    // 0x77fa7c: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x77fa7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77fa80: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x77fa80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fa84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77fa84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fa88: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x77fa88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fa8c: 0xc205c58  jal         func_817160
    ctx->pc = 0x77FA8Cu;
    SET_GPR_U32(ctx, 31, 0x77FA94u);
    ctx->pc = 0x77FA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FA8Cu;
    // 0x77fa90: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817160u, 0x77FA8Cu, 0x77FA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FA94u;
label_77fa94:
    // 0x77fa94: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x77FA94u;
    {
        const bool branch_taken_0x77fa94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FA94u;
        // 0x77fa98: 0x96c2000c  lhu         $v0, 0xC($s6) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fa94) {
            ctx->pc = 0x77FACCu;
            goto label_77facc;
        }
    }
    ctx->pc = 0x77FA9Cu;
label_77fa9c:
    // 0x77fa9c: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x77fa9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77faa0: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x77faa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x77faa4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77faa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77faa8: 0xc205bfa  jal         func_816FE8
    ctx->pc = 0x77FAA8u;
    SET_GPR_U32(ctx, 31, 0x77FAB0u);
    ctx->pc = 0x77FAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FAA8u;
    // 0x77faac: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816FE8u, 0x77FAA8u, 0x77FAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FAB0u;
label_77fab0:
    // 0x77fab0: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x77fab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77fab4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x77fab4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fab8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x77fab8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x77fabc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77fabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fac0: 0xc205c58  jal         func_817160
    ctx->pc = 0x77FAC0u;
    SET_GPR_U32(ctx, 31, 0x77FAC8u);
    ctx->pc = 0x77FAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FAC0u;
    // 0x77fac4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817160u, 0x77FAC0u, 0x77FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FAC8u;
label_77fac8:
    // 0x77fac8: 0x96c2000c  lhu         $v0, 0xC($s6)
    ctx->pc = 0x77fac8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 12)));
label_77facc:
    // 0x77facc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x77faccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x77fad0: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x77fad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x77fad4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x77FAD4u;
    {
        const bool branch_taken_0x77fad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FAD4u;
        // 0x77fad8: 0x2a00a  movz        $s4, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fad4) {
            ctx->pc = 0x77FBACu;
            goto label_77fbac;
        }
    }
    ctx->pc = 0x77FADCu;
label_77fadc:
    // 0x77fadc: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x77fadcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x77fae0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x77FAE0u;
    {
        const bool branch_taken_0x77fae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77FAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FAE0u;
        // 0x77fae4: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fae0) {
            ctx->pc = 0x77FB24u;
            goto label_77fb24;
        }
    }
    ctx->pc = 0x77FAE8u;
    // 0x77fae8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x77FAE8u;
    {
        const bool branch_taken_0x77fae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FAE8u;
        // 0x77faec: 0x327000ff  andi        $s0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fae8) {
            ctx->pc = 0x77FB24u;
            goto label_77fb24;
        }
    }
    ctx->pc = 0x77FAF0u;
    // 0x77faf0: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x77faf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77faf4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77faf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77faf8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x77faf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fafc: 0xc205bfa  jal         func_816FE8
    ctx->pc = 0x77FAFCu;
    SET_GPR_U32(ctx, 31, 0x77FB04u);
    ctx->pc = 0x77FB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FAFCu;
    // 0x77fb00: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816FE8u, 0x77FAFCu, 0x77FB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FB04u;
label_77fb04:
    // 0x77fb04: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x77fb04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77fb08: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x77fb08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fb0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77fb0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fb10: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x77fb10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fb14: 0xc205c58  jal         func_817160
    ctx->pc = 0x77FB14u;
    SET_GPR_U32(ctx, 31, 0x77FB1Cu);
    ctx->pc = 0x77FB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FB14u;
    // 0x77fb18: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817160u, 0x77FB14u, 0x77FB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FB1Cu;
label_77fb1c:
    // 0x77fb1c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x77FB1Cu;
    {
        const bool branch_taken_0x77fb1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77FB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FB1Cu;
        // 0x77fb20: 0x96e2000c  lhu         $v0, 0xC($s7) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fb1c) {
            ctx->pc = 0x77FBA0u;
            goto label_77fba0;
        }
    }
    ctx->pc = 0x77FB24u;
label_77fb24:
    // 0x77fb24: 0x13c00011  beqz        $fp, . + 4 + (0x11 << 2)
    ctx->pc = 0x77FB24u;
    {
        const bool branch_taken_0x77fb24 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x77FB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FB24u;
        // 0x77fb28: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fb24) {
            ctx->pc = 0x77FB6Cu;
            goto label_77fb6c;
        }
    }
    ctx->pc = 0x77FB2Cu;
    // 0x77fb2c: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x77fb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77fb30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77fb30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fb34: 0xc205bfa  jal         func_816FE8
    ctx->pc = 0x77FB34u;
    SET_GPR_U32(ctx, 31, 0x77FB3Cu);
    ctx->pc = 0x77FB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FB34u;
    // 0x77fb38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816FE8u, 0x77FB34u, 0x77FB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FB3Cu;
label_77fb3c:
    // 0x77fb3c: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x77fb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77fb40: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x77fb40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fb44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77fb44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fb48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x77fb48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fb4c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x77fb4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fb50: 0xc205c58  jal         func_817160
    ctx->pc = 0x77FB50u;
    SET_GPR_U32(ctx, 31, 0x77FB58u);
    ctx->pc = 0x77FB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FB50u;
    // 0x77fb54: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817160u, 0x77FB50u, 0x77FB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FB58u;
label_77fb58:
    // 0x77fb58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x77fb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fb5c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77FB5Cu;
    SET_GPR_U32(ctx, 31, 0x77FB64u);
    ctx->pc = 0x77FB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FB5Cu;
    // 0x77fb60: 0x24050311  addiu       $a1, $zero, 0x311 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 785));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77FB5Cu, 0x77FB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FB64u;
label_77fb64:
    // 0x77fb64: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x77FB64u;
    {
        const bool branch_taken_0x77fb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77FB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FB64u;
        // 0x77fb68: 0x96e2000c  lhu         $v0, 0xC($s7) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fb64) {
            ctx->pc = 0x77FBA0u;
            goto label_77fba0;
        }
    }
    ctx->pc = 0x77FB6Cu;
label_77fb6c:
    // 0x77fb6c: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x77fb6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x77fb70: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x77fb70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77fb74: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x77fb74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x77fb78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77fb78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fb7c: 0xc205bfa  jal         func_816FE8
    ctx->pc = 0x77FB7Cu;
    SET_GPR_U32(ctx, 31, 0x77FB84u);
    ctx->pc = 0x77FB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FB7Cu;
    // 0x77fb80: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816FE8u, 0x77FB7Cu, 0x77FB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FB84u;
label_77fb84:
    // 0x77fb84: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x77fb84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77fb88: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x77fb88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fb8c: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x77fb8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x77fb90: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77fb90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fb94: 0xc205c58  jal         func_817160
    ctx->pc = 0x77FB94u;
    SET_GPR_U32(ctx, 31, 0x77FB9Cu);
    ctx->pc = 0x77FB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FB94u;
    // 0x77fb98: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817160u, 0x77FB94u, 0x77FB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FB9Cu;
label_77fb9c:
    // 0x77fb9c: 0x96e2000c  lhu         $v0, 0xC($s7)
    ctx->pc = 0x77fb9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 12)));
label_77fba0:
    // 0x77fba0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x77fba0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x77fba4: 0x2621026  xor         $v0, $s3, $v0
    ctx->pc = 0x77fba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 2));
    // 0x77fba8: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x77fba8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_77fbac:
    // 0x77fbac: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x77fbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_77fbb0:
    // 0x77fbb0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x77fbb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x77fbb4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x77fbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77fbb8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x77fbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77fbbc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x77fbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x77fbc0: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x77fbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x77fbc4: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x77fbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x77fbc8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x77fbc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77fbcc: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x77fbccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x77fbd0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x77FBD0u;
    {
        const bool branch_taken_0x77fbd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FBD0u;
        // 0x77fbd4: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fbd0) {
            ctx->pc = 0x77FBF8u;
            goto label_77fbf8;
        }
    }
    ctx->pc = 0x77FBD8u;
    // 0x77fbd8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x77fbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x77fbdc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x77fbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77fbe0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x77fbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x77fbe4: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x77fbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x77fbe8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x77fbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77fbec: 0x30630018  andi        $v1, $v1, 0x18
    ctx->pc = 0x77fbecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)24);
    // 0x77fbf0: 0x1060ff8f  beqz        $v1, . + 4 + (-0x71 << 2)
    ctx->pc = 0x77FBF0u;
    {
        const bool branch_taken_0x77fbf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x77FBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FBF0u;
        // 0x77fbf4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fbf0) {
            ctx->pc = 0x77FA30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77fa30;
        }
    }
    ctx->pc = 0x77FBF8u;
label_77fbf8:
    // 0x77fbf8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x77fbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77fbfc: 0x8c85003c  lw          $a1, 0x3C($a0)
    ctx->pc = 0x77fbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x77fc00: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77FC00u;
    SET_GPR_U32(ctx, 31, 0x77FC08u);
    ctx->pc = 0x77FC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FC00u;
    // 0x77fc04: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77FC00u, 0x77FC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FC08u;
label_77fc08:
    // 0x77fc08: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x77fc08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77fc0c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x77fc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fc10: 0x8c45003c  lw          $a1, 0x3C($v0)
    ctx->pc = 0x77fc10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x77fc14: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77FC14u;
    SET_GPR_U32(ctx, 31, 0x77FC1Cu);
    ctx->pc = 0x77FC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FC14u;
    // 0x77fc18: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77FC14u, 0x77FC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FC1Cu;
label_77fc1c:
    // 0x77fc1c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x77fc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fc20: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77FC20u;
    SET_GPR_U32(ctx, 31, 0x77FC28u);
    ctx->pc = 0x77FC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FC20u;
    // 0x77fc24: 0x2405030f  addiu       $a1, $zero, 0x30F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 783));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77FC20u, 0x77FC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FC28u;
label_77fc28:
    // 0x77fc28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x77fc28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fc2c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77FC2Cu;
    SET_GPR_U32(ctx, 31, 0x77FC34u);
    ctx->pc = 0x77FC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FC2Cu;
    // 0x77fc30: 0x24050310  addiu       $a1, $zero, 0x310 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77FC2Cu, 0x77FC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FC34u;
label_77fc34:
    // 0x77fc34: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x77FC34u;
    {
        const bool branch_taken_0x77fc34 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x77FC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FC34u;
        // 0x77fc38: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fc34) {
            ctx->pc = 0x77FC44u;
            goto label_77fc44;
        }
    }
    ctx->pc = 0x77FC3Cu;
    // 0x77fc3c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77FC3Cu;
    SET_GPR_U32(ctx, 31, 0x77FC44u);
    ctx->pc = 0x77FC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FC3Cu;
    // 0x77fc40: 0x24050311  addiu       $a1, $zero, 0x311 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 785));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77FC3Cu, 0x77FC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FC44u;
label_77fc44:
    // 0x77fc44: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x77fc44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x77fc48: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x77fc48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x77fc4c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x77fc4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x77fc50: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x77fc50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77fc54: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x77fc54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77fc58: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x77fc58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77fc5c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x77fc5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77fc60: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x77fc60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77fc64: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x77fc64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77fc68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x77fc68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77fc6c: 0x3e00008  jr          $ra
    ctx->pc = 0x77FC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77FC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FC6Cu;
        // 0x77fc70: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77FC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77FC74u;
    // 0x77fc74: 0x0  nop
    ctx->pc = 0x77fc74u;
    // NOP
}
