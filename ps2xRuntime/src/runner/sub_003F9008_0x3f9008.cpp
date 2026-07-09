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

// Function: sub_003F9008
// Address: 0x3f9008 - 0x3f9190
void sub_003F9008_0x3f9008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F9008_0x3f9008");
#endif

    switch (ctx->pc) {
        case 0x3f9080u: goto label_3f9080;
        case 0x3f90acu: goto label_3f90ac;
        case 0x3f90e0u: goto label_3f90e0;
        case 0x3f9164u: goto label_3f9164;
        default: break;
    }

    ctx->pc = 0x3f9008u;

    // 0x3f9008: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3f9008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3f900c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3f900cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3f9010: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3f9010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3f9014: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f9014u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9018: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3f9018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3f901c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3f901cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9020: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3f9020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3f9024: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3f9024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3f9028: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x3f9028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3f902c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3f902cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3f9030: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x3F9030u;
    {
        const bool branch_taken_0x3f9030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f9030) {
            ctx->pc = 0x3F90ECu;
            goto label_3f90ec;
        }
    }
    ctx->pc = 0x3F9038u;
    // 0x3f9038: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3f9038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3f903c: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x3F903Cu;
    {
        const bool branch_taken_0x3f903c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f903c) {
            ctx->pc = 0x3F90E0u;
            goto label_3f90e0;
        }
    }
    ctx->pc = 0x3F9044u;
    // 0x3f9044: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3f9044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3f9048: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x3f9048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3f904c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3f904cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3f9050: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x3F9050u;
    {
        const bool branch_taken_0x3f9050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F9054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9050u;
        // 0x3f9054: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f9050) {
            ctx->pc = 0x3F90E0u;
            goto label_3f90e0;
        }
    }
    ctx->pc = 0x3F9058u;
    // 0x3f9058: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x3f9058u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x3f905c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x3f905cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3f9060: 0x1860000b  blez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x3F9060u;
    {
        const bool branch_taken_0x3f9060 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x3F9064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9060u;
        // 0x3f9064: 0x3c100098  lui         $s0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f9060) {
            ctx->pc = 0x3F9090u;
            goto label_3f9090;
        }
    }
    ctx->pc = 0x3F9068u;
    // 0x3f9068: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x3f9068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3f906c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3f906cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3f9070: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3f9070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9074: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x3f9074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3f9078: 0xc208032  jal         func_8200C8
    ctx->pc = 0x3F9078u;
    SET_GPR_U32(ctx, 31, 0x3F9080u);
    ctx->pc = 0x3F907Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9078u;
    // 0x3f907c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8200C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8200C8u, 0x3F9078u, 0x3F9080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9080u;
label_3f9080:
    // 0x3f9080: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x3f9080u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x3f9084: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x3f9084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3f9088: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x3f9088u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x3f908c: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3f908cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
label_3f9090:
    // 0x3f9090: 0x3c056874  lui         $a1, 0x6874
    ctx->pc = 0x3f9090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26740 << 16));
    // 0x3f9094: 0x2610f358  addiu       $s0, $s0, -0xCA8
    ctx->pc = 0x3f9094u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964056));
    // 0x3f9098: 0x3c067265  lui         $a2, 0x7265
    ctx->pc = 0x3f9098u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29285 << 16));
    // 0x3f909c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f909cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f90a0: 0x34a57470  ori         $a1, $a1, 0x7470
    ctx->pc = 0x3f90a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29808);
    // 0x3f90a4: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F90A4u;
    SET_GPR_U32(ctx, 31, 0x3F90ACu);
    ctx->pc = 0x3F90A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F90A4u;
    // 0x3f90a8: 0x34c66376  ori         $a2, $a2, 0x6376 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25462);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F90A4u, 0x3F90ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F90ACu;
label_3f90ac:
    // 0x3f90ac: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x3f90acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x3f90b0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x3f90b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3f90b4: 0x8e2a0020  lw          $t2, 0x20($s1)
    ctx->pc = 0x3f90b4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3f90b8: 0x24638dc0  addiu       $v1, $v1, -0x7240
    ctx->pc = 0x3f90b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938048));
    // 0x3f90bc: 0x8e2b0018  lw          $t3, 0x18($s1)
    ctx->pc = 0x3f90bcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3f90c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f90c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f90c4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3f90c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3f90c8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f90c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f90cc: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x3f90ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x3f90d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f90d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f90d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f90d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f90d8: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F90D8u;
    SET_GPR_U32(ctx, 31, 0x3F90E0u);
    ctx->pc = 0x3F90DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F90D8u;
    // 0x3f90dc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F90D8u, 0x3F90E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F90E0u;
label_3f90e0:
    // 0x3f90e0: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x3f90e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3f90e4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x3F90E4u;
    {
        const bool branch_taken_0x3f90e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F90E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F90E4u;
        // 0x3f90e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f90e4) {
            ctx->pc = 0x3F9178u;
            goto label_3f9178;
        }
    }
    ctx->pc = 0x3F90ECu;
label_3f90ec:
    // 0x3f90ec: 0x18e00021  blez        $a3, . + 4 + (0x21 << 2)
    ctx->pc = 0x3F90ECu;
    {
        const bool branch_taken_0x3f90ec = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x3F90F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F90ECu;
        // 0x3f90f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f90ec) {
            ctx->pc = 0x3F9174u;
            goto label_3f9174;
        }
    }
    ctx->pc = 0x3F90F4u;
    // 0x3f90f4: 0x12102a  slt         $v0, $zero, $s2
    ctx->pc = 0x3f90f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x3f90f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3f90f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f90fc: 0x82900a  movz        $s2, $a0, $v0
    ctx->pc = 0x3f90fcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
    // 0x3f9100: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x3f9100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3f9104: 0xf2102a  slt         $v0, $a3, $s2
    ctx->pc = 0x3f9104u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x3f9108: 0x72182a  slt         $v1, $v1, $s2
    ctx->pc = 0x3f9108u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x3f910c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F910Cu;
    {
        const bool branch_taken_0x3f910c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F9110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F910Cu;
        // 0x3f9110: 0x242380b  movn        $a3, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f910c) {
            ctx->pc = 0x3F9118u;
            goto label_3f9118;
        }
    }
    ctx->pc = 0x3F9114u;
    // 0x3f9114: 0x8e320018  lw          $s2, 0x18($s1)
    ctx->pc = 0x3f9114u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3f9118:
    // 0x3f9118: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3f9118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3f911c: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x3f911cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x3f9120: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F9120u;
    {
        const bool branch_taken_0x3f9120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f9120) {
            ctx->pc = 0x3F9124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F9120u;
            // 0x3f9124: 0x8e270018  lw          $a3, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F9128u;
            goto label_3f9128;
        }
    }
    ctx->pc = 0x3F9128u;
label_3f9128:
    // 0x3f9128: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x3f9128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3f912c: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x3f912cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3f9130: 0x438023  subu        $s0, $v0, $v1
    ctx->pc = 0x3f9130u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3f9134: 0x212202a  slt         $a0, $s0, $s2
    ctx->pc = 0x3f9134u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x3f9138: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x3F9138u;
    {
        const bool branch_taken_0x3f9138 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9138u;
        // 0x3f913c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f9138) {
            ctx->pc = 0x3F9174u;
            goto label_3f9174;
        }
    }
    ctx->pc = 0x3F9140u;
    // 0x3f9140: 0xf0102a  slt         $v0, $a3, $s0
    ctx->pc = 0x3f9140u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x3f9144: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F9144u;
    {
        const bool branch_taken_0x3f9144 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F9148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9144u;
        // 0x3f9148: 0xe2800b  movn        $s0, $a3, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f9144) {
            ctx->pc = 0x3F9164u;
            goto label_3f9164;
        }
    }
    ctx->pc = 0x3F914Cu;
    // 0x3f914c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3f914cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9150: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x3f9150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3f9154: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x3f9154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3f9158: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3f9158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f915c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3F915Cu;
    SET_GPR_U32(ctx, 31, 0x3F9164u);
    ctx->pc = 0x3F9160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F915Cu;
    // 0x3f9160: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3F915Cu, 0x3F9164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9164u;
label_3f9164:
    // 0x3f9164: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x3f9164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3f9168: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3f9168u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f916c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x3f916cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x3f9170: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x3f9170u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
label_3f9174:
    // 0x3f9174: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3f9174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3f9178:
    // 0x3f9178: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3f9178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f917c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3f917cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f9180: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3f9180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f9184: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9184u;
        // 0x3f9188: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F918Cu;
    // 0x3f918c: 0x0  nop
    ctx->pc = 0x3f918cu;
    // NOP
}
