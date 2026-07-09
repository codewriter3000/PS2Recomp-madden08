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

// Function: FUN_006e70d8
// Address: 0x6e70d8 - 0x6e7280
void FUN_006e70d8_0x6e70d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e70d8_0x6e70d8");
#endif

    switch (ctx->pc) {
        case 0x6e712cu: goto label_6e712c;
        case 0x6e7154u: goto label_6e7154;
        case 0x6e7164u: goto label_6e7164;
        case 0x6e7178u: goto label_6e7178;
        case 0x6e7198u: goto label_6e7198;
        case 0x6e71acu: goto label_6e71ac;
        case 0x6e71c4u: goto label_6e71c4;
        case 0x6e71d8u: goto label_6e71d8;
        case 0x6e71e0u: goto label_6e71e0;
        case 0x6e71e8u: goto label_6e71e8;
        case 0x6e71fcu: goto label_6e71fc;
        case 0x6e7208u: goto label_6e7208;
        case 0x6e721cu: goto label_6e721c;
        case 0x6e7224u: goto label_6e7224;
        case 0x6e7234u: goto label_6e7234;
        case 0x6e7244u: goto label_6e7244;
        case 0x6e7254u: goto label_6e7254;
        default: break;
    }

    ctx->pc = 0x6e70d8u;

    // 0x6e70d8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6e70d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6e70dc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6e70dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6e70e0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x6e70e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x6e70e4: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x6e70e4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
    // 0x6e70e8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6e70e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6e70ec: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x6e70ecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e70f0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6e70f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6e70f4: 0x2631d6c0  addiu       $s1, $s1, -0x2940
    ctx->pc = 0x6e70f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956736));
    // 0x6e70f8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6e70f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6e70fc: 0x178100  sll         $s0, $s7, 4
    ctx->pc = 0x6e70fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x6e7100: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6e7100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6e7104: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x6e7104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x6e7108: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6e7108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6e710c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6e710cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e7110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e7114: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x6e7114u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7118: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6e7118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6e711c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e711cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e7120: 0x8c540004  lw          $s4, 0x4($v0)
    ctx->pc = 0x6e7120u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6e7124: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x6E7124u;
    SET_GPR_U32(ctx, 31, 0x6E712Cu);
    ctx->pc = 0x6E7128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7124u;
    // 0x6e7128: 0x26550001  addiu       $s5, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x6E7124u, 0x6E712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E712Cu;
label_6e712c:
    // 0x6e712c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6e712cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7130: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x6e7130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6e7134: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x6e7134u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6e7138: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6e7138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e713c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6e713cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6e7140: 0x2c21023  subu        $v0, $s6, $v0
    ctx->pc = 0x6e7140u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x6e7144: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x6e7144u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x6e7148: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x6e7148u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e714c: 0xc1b136a  jal         func_6C4DA8
    ctx->pc = 0x6E714Cu;
    SET_GPR_U32(ctx, 31, 0x6E7154u);
    ctx->pc = 0x6E7150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E714Cu;
    // 0x6e7150: 0xae120008  sw          $s2, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4DA8u, 0x6E714Cu, 0x6E7154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7154u;
label_6e7154:
    // 0x6e7154: 0xa202000e  sb          $v0, 0xE($s0)
    ctx->pc = 0x6e7154u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 2));
    // 0x6e7158: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6e7158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e715c: 0xc1fafe6  jal         func_7EBF98
    ctx->pc = 0x6E715Cu;
    SET_GPR_U32(ctx, 31, 0x6E7164u);
    ctx->pc = 0x6E7160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E715Cu;
    // 0x6e7160: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBF98u, 0x6E715Cu, 0x6E7164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7164u;
label_6e7164:
    // 0x6e7164: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x6e7164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x6e7168: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6E7168u;
    {
        const bool branch_taken_0x6e7168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7168u;
        // 0x6e716c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7168) {
            ctx->pc = 0x6E71F0u;
            goto label_6e71f0;
        }
    }
    ctx->pc = 0x6E7170u;
    // 0x6e7170: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x6E7170u;
    SET_GPR_U32(ctx, 31, 0x6E7178u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x6E7170u, 0x6E7178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7178u;
label_6e7178:
    // 0x6e7178: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6E7178u;
    {
        const bool branch_taken_0x6e7178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7178u;
        // 0x6e717c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7178) {
            ctx->pc = 0x6E71F0u;
            goto label_6e71f0;
        }
    }
    ctx->pc = 0x6E7180u;
    // 0x6e7180: 0x8606000c  lh          $a2, 0xC($s0)
    ctx->pc = 0x6e7180u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6e7184: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6e7184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e7188: 0x50c20010  beql        $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6E7188u;
    {
        const bool branch_taken_0x6e7188 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x6e7188) {
            ctx->pc = 0x6E718Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E7188u;
            // 0x6e718c: 0xa615000c  sh          $s5, 0xC($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E71CCu;
            goto label_6e71cc;
        }
    }
    ctx->pc = 0x6E7190u;
    // 0x6e7190: 0xc1fb166  jal         func_7EC598
    ctx->pc = 0x6E7190u;
    SET_GPR_U32(ctx, 31, 0x6E7198u);
    ctx->pc = 0x6E7194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7190u;
    // 0x6e7194: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC598u, 0x6E7190u, 0x6E7198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7198u;
label_6e7198:
    // 0x6e7198: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E7198u;
    {
        const bool branch_taken_0x6e7198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7198u;
        // 0x6e719c: 0x8606000c  lh          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7198) {
            ctx->pc = 0x6E71B8u;
            goto label_6e71b8;
        }
    }
    ctx->pc = 0x6E71A0u;
    // 0x6e71a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6e71a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e71a4: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x6E71A4u;
    SET_GPR_U32(ctx, 31, 0x6E71ACu);
    ctx->pc = 0x6E71A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E71A4u;
    // 0x6e71a8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x6E71A4u, 0x6E71ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E71ACu;
label_6e71ac:
    // 0x6e71ac: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E71ACu;
    {
        const bool branch_taken_0x6e71ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e71ac) {
            ctx->pc = 0x6E71B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E71ACu;
            // 0x6e71b0: 0xa615000c  sh          $s5, 0xC($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E71C8u;
            goto label_6e71c8;
        }
    }
    ctx->pc = 0x6E71B4u;
    // 0x6e71b4: 0x8606000c  lh          $a2, 0xC($s0)
    ctx->pc = 0x6e71b4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_6e71b8:
    // 0x6e71b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6e71b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e71bc: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x6E71BCu;
    SET_GPR_U32(ctx, 31, 0x6E71C4u);
    ctx->pc = 0x6E71C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E71BCu;
    // 0x6e71c0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x6E71BCu, 0x6E71C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E71C4u;
label_6e71c4:
    // 0x6e71c4: 0xa615000c  sh          $s5, 0xC($s0)
    ctx->pc = 0x6e71c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 21));
label_6e71c8:
    // 0x6e71c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6e71c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6e71cc:
    // 0x6e71cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6e71ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e71d0: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x6E71D0u;
    SET_GPR_U32(ctx, 31, 0x6E71D8u);
    ctx->pc = 0x6E71D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E71D0u;
    // 0x6e71d4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x6E71D0u, 0x6E71D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E71D8u;
label_6e71d8:
    // 0x6e71d8: 0xc1b9b08  jal         func_6E6C20
    ctx->pc = 0x6E71D8u;
    SET_GPR_U32(ctx, 31, 0x6E71E0u);
    ctx->pc = 0x6E71DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E71D8u;
    // 0x6e71dc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6C20u, 0x6E71D8u, 0x6E71E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E71E0u;
label_6e71e0:
    // 0x6e71e0: 0xc1b9ca0  jal         func_6E7280
    ctx->pc = 0x6E71E0u;
    SET_GPR_U32(ctx, 31, 0x6E71E8u);
    ctx->pc = 0x6E7280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7280u, 0x6E71E0u, 0x6E71E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E71E8u;
label_6e71e8:
    // 0x6e71e8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6E71E8u;
    {
        const bool branch_taken_0x6e71e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E71ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E71E8u;
        // 0x6e71ec: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e71e8) {
            ctx->pc = 0x6E7258u;
            goto label_6e7258;
        }
    }
    ctx->pc = 0x6E71F0u;
label_6e71f0:
    // 0x6e71f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6e71f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e71f4: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x6E71F4u;
    SET_GPR_U32(ctx, 31, 0x6E71FCu);
    ctx->pc = 0x6E71F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E71F4u;
    // 0x6e71f8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x6E71F4u, 0x6E71FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E71FCu;
label_6e71fc:
    // 0x6e71fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6e71fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7200: 0xc1fafe6  jal         func_7EBF98
    ctx->pc = 0x6E7200u;
    SET_GPR_U32(ctx, 31, 0x6E7208u);
    ctx->pc = 0x6E7204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7200u;
    // 0x6e7204: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBF98u, 0x6E7200u, 0x6E7208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7208u;
label_6e7208:
    // 0x6e7208: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x6e7208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x6e720c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6E720Cu;
    {
        const bool branch_taken_0x6e720c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E720Cu;
        // 0x6e7210: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e720c) {
            ctx->pc = 0x6E7238u;
            goto label_6e7238;
        }
    }
    ctx->pc = 0x6E7214u;
    // 0x6e7214: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x6E7214u;
    SET_GPR_U32(ctx, 31, 0x6E721Cu);
    ctx->pc = 0x6E7218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7214u;
    // 0x6e7218: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x6E7214u, 0x6E721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E721Cu;
label_6e721c:
    // 0x6e721c: 0xc1fb108  jal         func_7EC420
    ctx->pc = 0x6E721Cu;
    SET_GPR_U32(ctx, 31, 0x6E7224u);
    ctx->pc = 0x6E7220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E721Cu;
    // 0x6e7220: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC420u, 0x6E721Cu, 0x6E7224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7224u;
label_6e7224:
    // 0x6e7224: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6e7224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7228: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6e7228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e722c: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x6E722Cu;
    SET_GPR_U32(ctx, 31, 0x6E7234u);
    ctx->pc = 0x6E7230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E722Cu;
    // 0x6e7230: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x6E722Cu, 0x6E7234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7234u;
label_6e7234:
    // 0x6e7234: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6e7234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_6e7238:
    // 0x6e7238: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x6e7238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e723c: 0xc1b9aa0  jal         func_6E6A80
    ctx->pc = 0x6E723Cu;
    SET_GPR_U32(ctx, 31, 0x6E7244u);
    ctx->pc = 0x6E7240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E723Cu;
    // 0x6e7240: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6A80u, 0x6E723Cu, 0x6E7244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7244u;
label_6e7244:
    // 0x6e7244: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6e7244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7248: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6e7248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e724c: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x6E724Cu;
    SET_GPR_U32(ctx, 31, 0x6E7254u);
    ctx->pc = 0x6E7250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E724Cu;
    // 0x6e7250: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x6E724Cu, 0x6E7254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7254u;
label_6e7254:
    // 0x6e7254: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6e7254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_6e7258:
    // 0x6e7258: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6e7258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6e725c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6e725cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e7260: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6e7260u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e7264: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6e7264u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e7268: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6e7268u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e726c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6e726cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e7270: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x6e7270u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e7274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e7274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e7278: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7278u;
        // 0x6e727c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7280u;
}
