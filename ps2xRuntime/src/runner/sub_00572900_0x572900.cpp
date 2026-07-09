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

// Function: sub_00572900
// Address: 0x572900 - 0x572cb0
void sub_00572900_0x572900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00572900_0x572900");
#endif

    switch (ctx->pc) {
        case 0x572928u: goto label_572928;
        case 0x572934u: goto label_572934;
        case 0x57293cu: goto label_57293c;
        case 0x572944u: goto label_572944;
        case 0x572970u: goto label_572970;
        case 0x572978u: goto label_572978;
        case 0x572980u: goto label_572980;
        case 0x572988u: goto label_572988;
        case 0x572990u: goto label_572990;
        case 0x572998u: goto label_572998;
        case 0x5729a0u: goto label_5729a0;
        case 0x5729a8u: goto label_5729a8;
        case 0x5729b0u: goto label_5729b0;
        case 0x5729c0u: goto label_5729c0;
        case 0x5729c8u: goto label_5729c8;
        case 0x5729e0u: goto label_5729e0;
        case 0x5729e8u: goto label_5729e8;
        case 0x5729f8u: goto label_5729f8;
        case 0x572a24u: goto label_572a24;
        case 0x572a5cu: goto label_572a5c;
        case 0x572a64u: goto label_572a64;
        case 0x572a6cu: goto label_572a6c;
        case 0x572a74u: goto label_572a74;
        case 0x572a9cu: goto label_572a9c;
        case 0x572ab8u: goto label_572ab8;
        case 0x572ac0u: goto label_572ac0;
        case 0x572ac8u: goto label_572ac8;
        case 0x572ad0u: goto label_572ad0;
        case 0x572ad8u: goto label_572ad8;
        case 0x572ae0u: goto label_572ae0;
        case 0x572afcu: goto label_572afc;
        case 0x572b08u: goto label_572b08;
        case 0x572b18u: goto label_572b18;
        case 0x572b20u: goto label_572b20;
        case 0x572b30u: goto label_572b30;
        case 0x572b38u: goto label_572b38;
        case 0x572b6cu: goto label_572b6c;
        case 0x572b88u: goto label_572b88;
        case 0x572ba4u: goto label_572ba4;
        case 0x572bc0u: goto label_572bc0;
        case 0x572bdcu: goto label_572bdc;
        case 0x572bf8u: goto label_572bf8;
        case 0x572c18u: goto label_572c18;
        case 0x572c30u: goto label_572c30;
        case 0x572c44u: goto label_572c44;
        case 0x572c58u: goto label_572c58;
        case 0x572c60u: goto label_572c60;
        case 0x572c68u: goto label_572c68;
        case 0x572c74u: goto label_572c74;
        case 0x572ca0u: goto label_572ca0;
        default: break;
    }

    ctx->pc = 0x572900u;

    // 0x572900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x572900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x572904: 0x3c087165  lui         $t0, 0x7165
    ctx->pc = 0x572904u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)29029 << 16));
    // 0x572908: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x572908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57290c: 0x27859238  addiu       $a1, $gp, -0x6DC8
    ctx->pc = 0x57290cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939192));
    // 0x572910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x572910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x572914: 0x24060114  addiu       $a2, $zero, 0x114
    ctx->pc = 0x572914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
    // 0x572918: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x572918u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57291c: 0x35086e64  ori         $t0, $t0, 0x6E64
    ctx->pc = 0x57291cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28260);
    // 0x572920: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x572920u;
    SET_GPR_U32(ctx, 31, 0x572928u);
    ctx->pc = 0x572924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572920u;
    // 0x572924: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x572920u, 0x572928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572928u;
label_572928:
    // 0x572928: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x572928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57292c: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x57292Cu;
    SET_GPR_U32(ctx, 31, 0x572934u);
    ctx->pc = 0x572930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57292Cu;
    // 0x572930: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x57292Cu, 0x572934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572934u;
label_572934:
    // 0x572934: 0xc15cbca  jal         func_572F28
    ctx->pc = 0x572934u;
    SET_GPR_U32(ctx, 31, 0x57293Cu);
    ctx->pc = 0x572938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572934u;
    // 0x572938: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572F28u, 0x572934u, 0x57293Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57293Cu;
label_57293c:
    // 0x57293c: 0xc206862  jal         func_81A188
    ctx->pc = 0x57293Cu;
    SET_GPR_U32(ctx, 31, 0x572944u);
    ctx->pc = 0x572940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57293Cu;
    // 0x572940: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x57293Cu, 0x572944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572944u;
label_572944:
    // 0x572944: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x572944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x572948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x572948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57294c: 0x3e00008  jr          $ra
    ctx->pc = 0x57294Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x572950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57294Cu;
        // 0x572950: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57294Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x572954u;
    // 0x572954: 0x0  nop
    ctx->pc = 0x572954u;
    // NOP
    // 0x572958: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x572958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57295c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x57295cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x572960: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x572960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x572964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x572964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x572968: 0xc186cf6  jal         func_61B3D8
    ctx->pc = 0x572968u;
    SET_GPR_U32(ctx, 31, 0x572970u);
    ctx->pc = 0x57296Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572968u;
    // 0x57296c: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B3D8u, 0x572968u, 0x572970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572970u;
label_572970:
    // 0x572970: 0xc1537e8  jal         func_54DFA0
    ctx->pc = 0x572970u;
    SET_GPR_U32(ctx, 31, 0x572978u);
    ctx->pc = 0x54DFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DFA0u, 0x572970u, 0x572978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572978u;
label_572978:
    // 0x572978: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x572978u;
    SET_GPR_U32(ctx, 31, 0x572980u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x572978u, 0x572980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572980u;
label_572980:
    // 0x572980: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x572980u;
    SET_GPR_U32(ctx, 31, 0x572988u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x572980u, 0x572988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572988u;
label_572988:
    // 0x572988: 0xc1c5ae0  jal         func_716B80
    ctx->pc = 0x572988u;
    SET_GPR_U32(ctx, 31, 0x572990u);
    ctx->pc = 0x57298Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572988u;
    // 0x57298c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716B80u, 0x572988u, 0x572990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572990u;
label_572990:
    // 0x572990: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x572990u;
    SET_GPR_U32(ctx, 31, 0x572998u);
    ctx->pc = 0x572994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572990u;
    // 0x572994: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x572990u, 0x572998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572998u;
label_572998:
    // 0x572998: 0xc1a54ca  jal         func_695328
    ctx->pc = 0x572998u;
    SET_GPR_U32(ctx, 31, 0x5729A0u);
    ctx->pc = 0x695328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695328u, 0x572998u, 0x5729A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5729A0u;
label_5729a0:
    // 0x5729a0: 0xc1a54a2  jal         func_695288
    ctx->pc = 0x5729A0u;
    SET_GPR_U32(ctx, 31, 0x5729A8u);
    ctx->pc = 0x5729A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5729A0u;
    // 0x5729a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695288u, 0x5729A0u, 0x5729A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5729A8u;
label_5729a8:
    // 0x5729a8: 0xc15cbca  jal         func_572F28
    ctx->pc = 0x5729A8u;
    SET_GPR_U32(ctx, 31, 0x5729B0u);
    ctx->pc = 0x5729ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5729A8u;
    // 0x5729ac: 0x8f849238  lw          $a0, -0x6DC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572F28u, 0x5729A8u, 0x5729B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5729B0u;
label_5729b0:
    // 0x5729b0: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x5729b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x5729b4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x5729b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5729b8: 0xc1865d2  jal         func_619748
    ctx->pc = 0x5729B8u;
    SET_GPR_U32(ctx, 31, 0x5729C0u);
    ctx->pc = 0x5729BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5729B8u;
    // 0x5729bc: 0xac400108  sw          $zero, 0x108($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 264), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619748u, 0x5729B8u, 0x5729C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5729C0u;
label_5729c0:
    // 0x5729c0: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5729C0u;
    SET_GPR_U32(ctx, 31, 0x5729C8u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5729C0u, 0x5729C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5729C8u;
label_5729c8:
    // 0x5729c8: 0x8f849238  lw          $a0, -0x6DC8($gp)
    ctx->pc = 0x5729c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x5729cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5729ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5729d0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5729D0u;
    {
        const bool branch_taken_0x5729d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5729D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5729D0u;
        // 0x5729d4: 0xac820104  sw          $v0, 0x104($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5729d0) {
            ctx->pc = 0x5729F0u;
            goto label_5729f0;
        }
    }
    ctx->pc = 0x5729D8u;
    // 0x5729d8: 0xc1865d2  jal         func_619748
    ctx->pc = 0x5729D8u;
    SET_GPR_U32(ctx, 31, 0x5729E0u);
    ctx->pc = 0x5729DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5729D8u;
    // 0x5729dc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619748u, 0x5729D8u, 0x5729E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5729E0u;
label_5729e0:
    // 0x5729e0: 0xc198e3a  jal         func_6638E8
    ctx->pc = 0x5729E0u;
    SET_GPR_U32(ctx, 31, 0x5729E8u);
    ctx->pc = 0x5729E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5729E0u;
    // 0x5729e4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6638E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6638E8u, 0x5729E0u, 0x5729E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5729E8u;
label_5729e8:
    // 0x5729e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5729E8u;
    {
        const bool branch_taken_0x5729e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5729ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5729E8u;
        // 0x5729ec: 0x8f829238  lw          $v0, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5729e8) {
            ctx->pc = 0x5729FCu;
            goto label_5729fc;
        }
    }
    ctx->pc = 0x5729F0u;
label_5729f0:
    // 0x5729f0: 0xc198e3a  jal         func_6638E8
    ctx->pc = 0x5729F0u;
    SET_GPR_U32(ctx, 31, 0x5729F8u);
    ctx->pc = 0x5729F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5729F0u;
    // 0x5729f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6638E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6638E8u, 0x5729F0u, 0x5729F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5729F8u;
label_5729f8:
    // 0x5729f8: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x5729f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
label_5729fc:
    // 0x5729fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5729fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x572a00: 0x8c440104  lw          $a0, 0x104($v0)
    ctx->pc = 0x572a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x572a04: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x572A04u;
    {
        const bool branch_taken_0x572a04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x572A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572A04u;
        // 0x572a08: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572a04) {
            ctx->pc = 0x572A1Cu;
            goto label_572a1c;
        }
    }
    ctx->pc = 0x572A0Cu;
    // 0x572a0c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x572A0Cu;
    {
        const bool branch_taken_0x572a0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x572A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572A0Cu;
        // 0x572a10: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572a0c) {
            ctx->pc = 0x572A1Cu;
            goto label_572a1c;
        }
    }
    ctx->pc = 0x572A14u;
    // 0x572a14: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x572A14u;
    {
        const bool branch_taken_0x572a14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x572A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572A14u;
        // 0x572a18: 0x8f829238  lw          $v0, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572a14) {
            ctx->pc = 0x572A28u;
            goto label_572a28;
        }
    }
    ctx->pc = 0x572A1Cu;
label_572a1c:
    // 0x572a1c: 0xc1767f2  jal         func_5D9FC8
    ctx->pc = 0x572A1Cu;
    SET_GPR_U32(ctx, 31, 0x572A24u);
    ctx->pc = 0x5D9FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9FC8u, 0x572A1Cu, 0x572A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572A24u;
label_572a24:
    // 0x572a24: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x572a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
label_572a28:
    // 0x572a28: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x572a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x572a2c: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x572a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x572a30: 0x1464000c  bne         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x572A30u;
    {
        const bool branch_taken_0x572a30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x572A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572A30u;
        // 0x572a34: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572a30) {
            ctx->pc = 0x572A64u;
            goto label_572a64;
        }
    }
    ctx->pc = 0x572A38u;
    // 0x572a38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x572A38u;
    {
        const bool branch_taken_0x572a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x572A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572A38u;
        // 0x572a3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572a38) {
            ctx->pc = 0x572A4Cu;
            goto label_572a4c;
        }
    }
    ctx->pc = 0x572A40u;
    // 0x572a40: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x572a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x572a44: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x572a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x572a48: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x572a48u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_572a4c:
    // 0x572a4c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x572A4Cu;
    {
        const bool branch_taken_0x572a4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x572a4c) {
            ctx->pc = 0x572A64u;
            goto label_572a64;
        }
    }
    ctx->pc = 0x572A54u;
    // 0x572a54: 0xc1d1daa  jal         func_7476A8
    ctx->pc = 0x572A54u;
    SET_GPR_U32(ctx, 31, 0x572A5Cu);
    ctx->pc = 0x572A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572A54u;
    // 0x572a58: 0x8f84145c  lw          $a0, 0x145C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7476A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7476A8u, 0x572A54u, 0x572A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572A5Cu;
label_572a5c:
    // 0x572a5c: 0xc1d1750  jal         func_745D40
    ctx->pc = 0x572A5Cu;
    SET_GPR_U32(ctx, 31, 0x572A64u);
    ctx->pc = 0x572A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572A5Cu;
    // 0x572a60: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745D40u, 0x572A5Cu, 0x572A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572A64u;
label_572a64:
    // 0x572a64: 0xc1a0076  jal         func_6801D8
    ctx->pc = 0x572A64u;
    SET_GPR_U32(ctx, 31, 0x572A6Cu);
    ctx->pc = 0x572A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572A64u;
    // 0x572a68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x572A64u, 0x572A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572A6Cu;
label_572a6c:
    // 0x572a6c: 0xc1a3db2  jal         func_68F6C8
    ctx->pc = 0x572A6Cu;
    SET_GPR_U32(ctx, 31, 0x572A74u);
    ctx->pc = 0x68F6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F6C8u, 0x572A6Cu, 0x572A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572A74u;
label_572a74:
    // 0x572a74: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x572a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572a78: 0xa040010e  sb          $zero, 0x10E($v0)
    ctx->pc = 0x572a78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 270), (uint8_t)GPR_U32(ctx, 0));
    // 0x572a7c: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x572a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572a80: 0xa060010f  sb          $zero, 0x10F($v1)
    ctx->pc = 0x572a80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 271), (uint8_t)GPR_U32(ctx, 0));
    // 0x572a84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x572a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x572a88: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x572a88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x572a8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x572A8Cu;
    {
        const bool branch_taken_0x572a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x572A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572A8Cu;
        // 0x572a90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572a8c) {
            ctx->pc = 0x572AA4u;
            goto label_572aa4;
        }
    }
    ctx->pc = 0x572A94u;
    // 0x572a94: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x572A94u;
    SET_GPR_U32(ctx, 31, 0x572A9Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x572A94u, 0x572A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572A9Cu;
label_572a9c:
    // 0x572a9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x572A9Cu;
    {
        const bool branch_taken_0x572a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x572AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572A9Cu;
        // 0x572aa0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x572a9c) {
            ctx->pc = 0x572AA8u;
            goto label_572aa8;
        }
    }
    ctx->pc = 0x572AA4u;
label_572aa4:
    // 0x572aa4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x572aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_572aa8:
    // 0x572aa8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x572AA8u;
    {
        const bool branch_taken_0x572aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x572aa8) {
            ctx->pc = 0x572AC0u;
            goto label_572ac0;
        }
    }
    ctx->pc = 0x572AB0u;
    // 0x572ab0: 0xc104a2a  jal         func_4128A8
    ctx->pc = 0x572AB0u;
    SET_GPR_U32(ctx, 31, 0x572AB8u);
    ctx->pc = 0x4128A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4128A8u, 0x572AB0u, 0x572AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572AB8u;
label_572ab8:
    // 0x572ab8: 0xc1042fc  jal         func_410BF0
    ctx->pc = 0x572AB8u;
    SET_GPR_U32(ctx, 31, 0x572AC0u);
    ctx->pc = 0x572ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572AB8u;
    // 0x572abc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410BF0u, 0x572AB8u, 0x572AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572AC0u;
label_572ac0:
    // 0x572ac0: 0xc1bda68  jal         func_6F69A0
    ctx->pc = 0x572AC0u;
    SET_GPR_U32(ctx, 31, 0x572AC8u);
    ctx->pc = 0x6F69A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F69A0u, 0x572AC0u, 0x572AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572AC8u;
label_572ac8:
    // 0x572ac8: 0xc17853a  jal         func_5E14E8
    ctx->pc = 0x572AC8u;
    SET_GPR_U32(ctx, 31, 0x572AD0u);
    ctx->pc = 0x5E14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14E8u, 0x572AC8u, 0x572AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572AD0u;
label_572ad0:
    // 0x572ad0: 0xc15c7ee  jal         func_571FB8
    ctx->pc = 0x572AD0u;
    SET_GPR_U32(ctx, 31, 0x572AD8u);
    ctx->pc = 0x571FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571FB8u, 0x572AD0u, 0x572AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572AD8u;
label_572ad8:
    // 0x572ad8: 0xc155f60  jal         func_557D80
    ctx->pc = 0x572AD8u;
    SET_GPR_U32(ctx, 31, 0x572AE0u);
    ctx->pc = 0x572ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572AD8u;
    // 0x572adc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557D80u, 0x572AD8u, 0x572AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572AE0u;
label_572ae0:
    // 0x572ae0: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x572ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572ae4: 0x8c620104  lw          $v0, 0x104($v1)
    ctx->pc = 0x572ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x572ae8: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x572ae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x572aec: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x572AECu;
    {
        const bool branch_taken_0x572aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x572aec) {
            ctx->pc = 0x572B18u;
            goto label_572b18;
        }
    }
    ctx->pc = 0x572AF4u;
    // 0x572af4: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x572AF4u;
    SET_GPR_U32(ctx, 31, 0x572AFCu);
    ctx->pc = 0x572AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572AF4u;
    // 0x572af8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x572AF4u, 0x572AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572AFCu;
label_572afc:
    // 0x572afc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x572afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572b00: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x572B00u;
    SET_GPR_U32(ctx, 31, 0x572B08u);
    ctx->pc = 0x572B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572B00u;
    // 0x572b04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x572B00u, 0x572B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572B08u;
label_572b08:
    // 0x572b08: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x572B08u;
    {
        const bool branch_taken_0x572b08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x572b08) {
            ctx->pc = 0x572B18u;
            goto label_572b18;
        }
    }
    ctx->pc = 0x572B10u;
    // 0x572b10: 0xc1c53c6  jal         func_714F18
    ctx->pc = 0x572B10u;
    SET_GPR_U32(ctx, 31, 0x572B18u);
    ctx->pc = 0x714F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714F18u, 0x572B10u, 0x572B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572B18u;
label_572b18:
    // 0x572b18: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x572B18u;
    SET_GPR_U32(ctx, 31, 0x572B20u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x572B18u, 0x572B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572B20u;
label_572b20:
    // 0x572b20: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x572B20u;
    {
        const bool branch_taken_0x572b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x572b20) {
            ctx->pc = 0x572B30u;
            goto label_572b30;
        }
    }
    ctx->pc = 0x572B28u;
    // 0x572b28: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x572B28u;
    SET_GPR_U32(ctx, 31, 0x572B30u);
    ctx->pc = 0x572B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572B28u;
    // 0x572b2c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x572B28u, 0x572B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572B30u;
label_572b30:
    // 0x572b30: 0xc1a0cde  jal         func_683378
    ctx->pc = 0x572B30u;
    SET_GPR_U32(ctx, 31, 0x572B38u);
    ctx->pc = 0x572B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572B30u;
    // 0x572b34: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683378u, 0x572B30u, 0x572B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572B38u;
label_572b38:
    // 0x572b38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x572b38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x572b3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x572b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x572b40: 0x3e00008  jr          $ra
    ctx->pc = 0x572B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x572B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572B40u;
        // 0x572b44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x572B48u;
    // 0x572b48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x572b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x572b4c: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x572b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572b50: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x572b50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x572b54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x572b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x572b58: 0x8c620108  lw          $v0, 0x108($v1)
    ctx->pc = 0x572b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 264)));
    // 0x572b5c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x572B5Cu;
    {
        const bool branch_taken_0x572b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x572B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572B5Cu;
        // 0x572b60: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x572b5c) {
            ctx->pc = 0x572B6Cu;
            goto label_572b6c;
        }
    }
    ctx->pc = 0x572B64u;
    // 0x572b64: 0xc15c82e  jal         func_5720B8
    ctx->pc = 0x572B64u;
    SET_GPR_U32(ctx, 31, 0x572B6Cu);
    ctx->pc = 0x5720B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5720B8u, 0x572B64u, 0x572B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572B6Cu;
label_572b6c:
    // 0x572b6c: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x572b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572b70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x572b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x572b74: 0x8c430108  lw          $v1, 0x108($v0)
    ctx->pc = 0x572b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 264)));
    // 0x572b78: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x572B78u;
    {
        const bool branch_taken_0x572b78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x572B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572B78u;
        // 0x572b7c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572b78) {
            ctx->pc = 0x572B94u;
            goto label_572b94;
        }
    }
    ctx->pc = 0x572B80u;
    // 0x572b80: 0xc15c902  jal         func_572408
    ctx->pc = 0x572B80u;
    SET_GPR_U32(ctx, 31, 0x572B88u);
    ctx->pc = 0x572408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572408u, 0x572B80u, 0x572B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572B88u;
label_572b88:
    // 0x572b88: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x572b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572b8c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x572b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x572b90: 0x8c430108  lw          $v1, 0x108($v0)
    ctx->pc = 0x572b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 264)));
label_572b94:
    // 0x572b94: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x572B94u;
    {
        const bool branch_taken_0x572b94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x572B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572B94u;
        // 0x572b98: 0x8f829238  lw          $v0, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572b94) {
            ctx->pc = 0x572BA8u;
            goto label_572ba8;
        }
    }
    ctx->pc = 0x572B9Cu;
    // 0x572b9c: 0xc15c970  jal         func_5725C0
    ctx->pc = 0x572B9Cu;
    SET_GPR_U32(ctx, 31, 0x572BA4u);
    ctx->pc = 0x5725C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5725C0u, 0x572B9Cu, 0x572BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572BA4u;
label_572ba4:
    // 0x572ba4: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x572ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
label_572ba8:
    // 0x572ba8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x572ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x572bac: 0x8c430108  lw          $v1, 0x108($v0)
    ctx->pc = 0x572bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 264)));
    // 0x572bb0: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x572BB0u;
    {
        const bool branch_taken_0x572bb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x572BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572BB0u;
        // 0x572bb4: 0x8f829238  lw          $v0, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572bb0) {
            ctx->pc = 0x572BC4u;
            goto label_572bc4;
        }
    }
    ctx->pc = 0x572BB8u;
    // 0x572bb8: 0xc15c97c  jal         func_5725F0
    ctx->pc = 0x572BB8u;
    SET_GPR_U32(ctx, 31, 0x572BC0u);
    ctx->pc = 0x5725F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5725F0u, 0x572BB8u, 0x572BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572BC0u;
label_572bc0:
    // 0x572bc0: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x572bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
label_572bc4:
    // 0x572bc4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x572bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x572bc8: 0x8c430108  lw          $v1, 0x108($v0)
    ctx->pc = 0x572bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 264)));
    // 0x572bcc: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x572BCCu;
    {
        const bool branch_taken_0x572bcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x572BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572BCCu;
        // 0x572bd0: 0x8f829238  lw          $v0, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572bcc) {
            ctx->pc = 0x572BE0u;
            goto label_572be0;
        }
    }
    ctx->pc = 0x572BD4u;
    // 0x572bd4: 0xc15c9ae  jal         func_5726B8
    ctx->pc = 0x572BD4u;
    SET_GPR_U32(ctx, 31, 0x572BDCu);
    ctx->pc = 0x5726B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5726B8u, 0x572BD4u, 0x572BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572BDCu;
label_572bdc:
    // 0x572bdc: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x572bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
label_572be0:
    // 0x572be0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x572be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x572be4: 0x8c430108  lw          $v1, 0x108($v0)
    ctx->pc = 0x572be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 264)));
    // 0x572be8: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x572BE8u;
    {
        const bool branch_taken_0x572be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x572BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572BE8u;
        // 0x572bec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572be8) {
            ctx->pc = 0x572BFCu;
            goto label_572bfc;
        }
    }
    ctx->pc = 0x572BF0u;
    // 0x572bf0: 0xc15c9c2  jal         func_572708
    ctx->pc = 0x572BF0u;
    SET_GPR_U32(ctx, 31, 0x572BF8u);
    ctx->pc = 0x572BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572BF0u;
    // 0x572bf4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x572708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572708u, 0x572BF0u, 0x572BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572BF8u;
label_572bf8:
    // 0x572bf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x572bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_572bfc:
    // 0x572bfc: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x572bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x572c00: 0x3e00008  jr          $ra
    ctx->pc = 0x572C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x572C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572C00u;
        // 0x572c04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x572C08u;
    // 0x572c08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x572c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x572c0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x572c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x572c10: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x572C10u;
    SET_GPR_U32(ctx, 31, 0x572C18u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x572C10u, 0x572C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572C18u;
label_572c18:
    // 0x572c18: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x572c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572c1c: 0x9043010e  lbu         $v1, 0x10E($v0)
    ctx->pc = 0x572c1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 270)));
    // 0x572c20: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x572C20u;
    {
        const bool branch_taken_0x572c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x572c20) {
            ctx->pc = 0x572C58u;
            goto label_572c58;
        }
    }
    ctx->pc = 0x572C28u;
    // 0x572c28: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x572C28u;
    SET_GPR_U32(ctx, 31, 0x572C30u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x572C28u, 0x572C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572C30u;
label_572c30:
    // 0x572c30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x572c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572c34: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x572c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x572c38: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x572c38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x572c3c: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x572C3Cu;
    SET_GPR_U32(ctx, 31, 0x572C44u);
    ctx->pc = 0x572C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572C3Cu;
    // 0x572c40: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x572C3Cu, 0x572C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572C44u;
label_572c44:
    // 0x572c44: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x572c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572c48: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x572c48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x572c4c: 0x24841ec8  addiu       $a0, $a0, 0x1EC8
    ctx->pc = 0x572c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7880));
    // 0x572c50: 0xc15480a  jal         func_552028
    ctx->pc = 0x572C50u;
    SET_GPR_U32(ctx, 31, 0x572C58u);
    ctx->pc = 0x572C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572C50u;
    // 0x572c54: 0xa040010e  sb          $zero, 0x10E($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 270), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x572C50u, 0x572C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572C58u;
label_572c58:
    // 0x572c58: 0xc17853a  jal         func_5E14E8
    ctx->pc = 0x572C58u;
    SET_GPR_U32(ctx, 31, 0x572C60u);
    ctx->pc = 0x5E14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14E8u, 0x572C58u, 0x572C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572C60u;
label_572c60:
    // 0x572c60: 0xc16e9fc  jal         func_5BA7F0
    ctx->pc = 0x572C60u;
    SET_GPR_U32(ctx, 31, 0x572C68u);
    ctx->pc = 0x5BA7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA7F0u, 0x572C60u, 0x572C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572C68u;
label_572c68:
    // 0x572c68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x572c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x572c6c: 0xc178116  jal         func_5E0458
    ctx->pc = 0x572C6Cu;
    SET_GPR_U32(ctx, 31, 0x572C74u);
    ctx->pc = 0x572C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572C6Cu;
    // 0x572c70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0458u, 0x572C6Cu, 0x572C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572C74u;
label_572c74:
    // 0x572c74: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x572c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x572c78: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x572c78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x572c7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x572C7Cu;
    {
        const bool branch_taken_0x572c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x572C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572C7Cu;
        // 0x572c80: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572c7c) {
            ctx->pc = 0x572C90u;
            goto label_572c90;
        }
    }
    ctx->pc = 0x572C84u;
    // 0x572c84: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x572c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x572c88: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x572c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x572c8c: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x572c8cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_572c90:
    // 0x572c90: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x572C90u;
    {
        const bool branch_taken_0x572c90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x572C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572C90u;
        // 0x572c94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572c90) {
            ctx->pc = 0x572CA4u;
            goto label_572ca4;
        }
    }
    ctx->pc = 0x572C98u;
    // 0x572c98: 0xc1d0dc0  jal         func_743700
    ctx->pc = 0x572C98u;
    SET_GPR_U32(ctx, 31, 0x572CA0u);
    ctx->pc = 0x572C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572C98u;
    // 0x572c9c: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743700u, 0x572C98u, 0x572CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572CA0u;
label_572ca0:
    // 0x572ca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x572ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_572ca4:
    // 0x572ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x572CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x572CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572CA4u;
        // 0x572ca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x572CACu;
    // 0x572cac: 0x0  nop
    ctx->pc = 0x572cacu;
    // NOP
}
