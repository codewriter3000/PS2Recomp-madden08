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

// Function: sub_0028C020
// Address: 0x28c020 - 0x28c160
void sub_0028C020_0x28c020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028C020_0x28c020");
#endif

    switch (ctx->pc) {
        case 0x28c090u: goto label_28c090;
        case 0x28c0a0u: goto label_28c0a0;
        case 0x28c0d0u: goto label_28c0d0;
        case 0x28c104u: goto label_28c104;
        case 0x28c11cu: goto label_28c11c;
        case 0x28c138u: goto label_28c138;
        default: break;
    }

    ctx->pc = 0x28c020u;

    // 0x28c020: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x28c020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x28c024: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x28c024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x28c028: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x28c028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x28c02c: 0x24635af0  addiu       $v1, $v1, 0x5AF0
    ctx->pc = 0x28c02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23280));
    // 0x28c030: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x28c030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x28c034: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x28c034u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x28c038: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x28c038u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28c03c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x28c03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x28c040: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x28c040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x28c044: 0x260572b0  addiu       $a1, $s0, 0x72B0
    ctx->pc = 0x28c044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 29360));
    // 0x28c048: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x28c048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x28c04c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x28c04cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x28c050: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28c050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28c054: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x28c054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x28c058: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x28c058u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x28c05c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x28c05cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c060: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x28c060u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c064: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28c064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28c068: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x28c068u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28c06c: 0x24a56140  addiu       $a1, $a1, 0x6140
    ctx->pc = 0x28c06cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24896));
    // 0x28c070: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x28c070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c074: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28c074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c078: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x28c078u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c07c: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x28c07cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x28c080: 0x37a90008  ori         $t1, $sp, 0x8
    ctx->pc = 0x28c080u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x28c084: 0x37ab000c  ori         $t3, $sp, 0xC
    ctx->pc = 0x28c084u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x28c088: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28C088u;
    SET_GPR_U32(ctx, 31, 0x28C090u);
    ctx->pc = 0x28C08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C088u;
    // 0x28c08c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28C088u, 0x28C090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C090u;
label_28c090:
    // 0x28c090: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28C090u;
    {
        const bool branch_taken_0x28c090 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x28C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C090u;
        // 0x28c094: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c090) {
            ctx->pc = 0x28C0A8u;
            goto label_28c0a8;
        }
    }
    ctx->pc = 0x28C098u;
    // 0x28c098: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x28C098u;
    SET_GPR_U32(ctx, 31, 0x28C0A0u);
    ctx->pc = 0x28C09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C098u;
    // 0x28c09c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x28C098u, 0x28C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C0A0u;
label_28c0a0:
    // 0x28c0a0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x28C0A0u;
    {
        const bool branch_taken_0x28c0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C0A0u;
        // 0x28c0a4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c0a0) {
            ctx->pc = 0x28C13Cu;
            goto label_28c13c;
        }
    }
    ctx->pc = 0x28C0A8u;
label_28c0a8:
    // 0x28c0a8: 0x620000b  bltz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x28C0A8u;
    {
        const bool branch_taken_0x28c0a8 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x28C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C0A8u;
        // 0x28c0ac: 0x2a220005  slti        $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c0a8) {
            ctx->pc = 0x28C0D8u;
            goto label_28c0d8;
        }
    }
    ctx->pc = 0x28C0B0u;
    // 0x28c0b0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28C0B0u;
    {
        const bool branch_taken_0x28c0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C0B0u;
        // 0x28c0b4: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c0b0) {
            ctx->pc = 0x28C0D8u;
            goto label_28c0d8;
        }
    }
    ctx->pc = 0x28C0B8u;
    // 0x28c0b8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28C0B8u;
    {
        const bool branch_taken_0x28c0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28C0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C0B8u;
        // 0x28c0bc: 0x2622fff9  addiu       $v0, $s1, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c0b8) {
            ctx->pc = 0x28C0DCu;
            goto label_28c0dc;
        }
    }
    ctx->pc = 0x28C0C0u;
    // 0x28c0c0: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x28c0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x28c0c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x28c0c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c0c8: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x28C0C8u;
    SET_GPR_U32(ctx, 31, 0x28C0D0u);
    ctx->pc = 0x28C0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C0C8u;
    // 0x28c0cc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x28C0C8u, 0x28C0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C0D0u;
label_28c0d0:
    // 0x28c0d0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x28C0D0u;
    {
        const bool branch_taken_0x28c0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C0D0u;
        // 0x28c0d4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c0d0) {
            ctx->pc = 0x28C13Cu;
            goto label_28c13c;
        }
    }
    ctx->pc = 0x28C0D8u;
label_28c0d8:
    // 0x28c0d8: 0x2622fff9  addiu       $v0, $s1, -0x7
    ctx->pc = 0x28c0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967289));
label_28c0dc:
    // 0x28c0dc: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x28c0dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x28c0e0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x28C0E0u;
    {
        const bool branch_taken_0x28c0e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C0E0u;
        // 0x28c0e4: 0x260272b0  addiu       $v0, $s0, 0x72B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 29360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c0e0) {
            ctx->pc = 0x28C124u;
            goto label_28c124;
        }
    }
    ctx->pc = 0x28C0E8u;
    // 0x28c0e8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x28c0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28c0ec: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x28c0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x28c0f0: 0x8fb1000c  lw          $s1, 0xC($sp)
    ctx->pc = 0x28c0f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x28c0f4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x28c0f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x28c0f8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x28c0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28c0fc: 0xc150678  jal         func_5419E0
    ctx->pc = 0x28C0FCu;
    SET_GPR_U32(ctx, 31, 0x28C104u);
    ctx->pc = 0x28C100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C0FCu;
    // 0x28c100: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5419E0u, 0x28C0FCu, 0x28C104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C104u;
label_28c104:
    // 0x28c104: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x28c104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x28c108: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x28c108u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c10c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x28c10cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x28c110: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x28c110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28c114: 0xc15069c  jal         func_541A70
    ctx->pc = 0x28C114u;
    SET_GPR_U32(ctx, 31, 0x28C11Cu);
    ctx->pc = 0x28C118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C114u;
    // 0x28c118: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541A70u, 0x28C114u, 0x28C11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C11Cu;
label_28c11c:
    // 0x28c11c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x28c11cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x28c120: 0x51a023  subu        $s4, $v0, $s1
    ctx->pc = 0x28c120u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_28c124:
    // 0x28c124: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28c124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x28c128: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x28c128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x28c12c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28c12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c130: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28C130u;
    SET_GPR_U32(ctx, 31, 0x28C138u);
    ctx->pc = 0x28C134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C130u;
    // 0x28c134: 0x24a5cf28  addiu       $a1, $a1, -0x30D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28C130u, 0x28C138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C138u;
label_28c138:
    // 0x28c138: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x28c138u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_28c13c:
    // 0x28c13c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x28c13cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28c140: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x28c140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28c144: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x28c144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28c148: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x28c148u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28c14c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x28c14cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28c150: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28c150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28c154: 0x3e00008  jr          $ra
    ctx->pc = 0x28C154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C154u;
        // 0x28c158: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C15Cu;
    // 0x28c15c: 0x0  nop
    ctx->pc = 0x28c15cu;
    // NOP
}
