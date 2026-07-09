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

// Function: FUN_0067bff0
// Address: 0x67bff0 - 0x67c3d0
void FUN_0067bff0_0x67bff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067bff0_0x67bff0");
#endif

    switch (ctx->pc) {
        case 0x67c040u: goto label_67c040;
        case 0x67c04cu: goto label_67c04c;
        case 0x67c054u: goto label_67c054;
        case 0x67c074u: goto label_67c074;
        case 0x67c08cu: goto label_67c08c;
        case 0x67c0a0u: goto label_67c0a0;
        case 0x67c0e0u: goto label_67c0e0;
        case 0x67c100u: goto label_67c100;
        case 0x67c140u: goto label_67c140;
        case 0x67c19cu: goto label_67c19c;
        case 0x67c1acu: goto label_67c1ac;
        case 0x67c1ecu: goto label_67c1ec;
        case 0x67c294u: goto label_67c294;
        case 0x67c29cu: goto label_67c29c;
        case 0x67c2b0u: goto label_67c2b0;
        case 0x67c2c8u: goto label_67c2c8;
        case 0x67c300u: goto label_67c300;
        case 0x67c318u: goto label_67c318;
        case 0x67c33cu: goto label_67c33c;
        case 0x67c370u: goto label_67c370;
        default: break;
    }

    ctx->pc = 0x67bff0u;

    // 0x67bff0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x67bff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x67bff4: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x67bff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x67bff8: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x67bff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x67bffc: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x67bffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x67c000: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x67c000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x67c004: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x67c004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x67c008: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x67c008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x67c00c: 0x27a40034  addiu       $a0, $sp, 0x34
    ctx->pc = 0x67c00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x67c010: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x67c010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
    // 0x67c014: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x67c014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x67c018: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x67c018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x67c01c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67c01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c020: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x67c020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x67c024: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x67c024u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c028: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x67c028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x67c02c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x67c02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x67c030: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x67c030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x67c034: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x67c034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x67c038: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x67C038u;
    SET_GPR_U32(ctx, 31, 0x67C040u);
    ctx->pc = 0x67C03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C038u;
    // 0x67c03c: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x67C038u, 0x67C040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C040u;
label_67c040:
    // 0x67c040: 0x2784a5c4  addiu       $a0, $gp, -0x5A3C
    ctx->pc = 0x67c040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944196));
    // 0x67c044: 0xc19e884  jal         func_67A210
    ctx->pc = 0x67C044u;
    SET_GPR_U32(ctx, 31, 0x67C04Cu);
    ctx->pc = 0x67C048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C044u;
    // 0x67c048: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A210u, 0x67C044u, 0x67C04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C04Cu;
label_67c04c:
    // 0x67c04c: 0xc19ed12  jal         func_67B448
    ctx->pc = 0x67C04Cu;
    SET_GPR_U32(ctx, 31, 0x67C054u);
    ctx->pc = 0x67C050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C04Cu;
    // 0x67c050: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67B448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67B448u, 0x67C04Cu, 0x67C054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C054u;
label_67c054:
    // 0x67c054: 0x8f83a5c4  lw          $v1, -0x5A3C($gp)
    ctx->pc = 0x67c054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944196)));
    // 0x67c058: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x67c058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x67c05c: 0x106200d3  beq         $v1, $v0, . + 4 + (0xD3 << 2)
    ctx->pc = 0x67C05Cu;
    {
        const bool branch_taken_0x67c05c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x67C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C05Cu;
        // 0x67c060: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c05c) {
            ctx->pc = 0x67C3ACu;
            goto label_67c3ac;
        }
    }
    ctx->pc = 0x67C064u;
    // 0x67c064: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x67c064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x67c068: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67c068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c06c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x67C06Cu;
    SET_GPR_U32(ctx, 31, 0x67C074u);
    ctx->pc = 0x67C070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C06Cu;
    // 0x67c070: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x67C06Cu, 0x67C074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C074u;
label_67c074:
    // 0x67c074: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67C074u;
    {
        const bool branch_taken_0x67c074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C074u;
        // 0x67c078: 0x3c054953  lui         $a1, 0x4953 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c074) {
            ctx->pc = 0x67C08Cu;
            goto label_67c08c;
        }
    }
    ctx->pc = 0x67C07Cu;
    // 0x67c07c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67c07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c080: 0x34a54750  ori         $a1, $a1, 0x4750
    ctx->pc = 0x67c080u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    // 0x67c084: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x67C084u;
    SET_GPR_U32(ctx, 31, 0x67C08Cu);
    ctx->pc = 0x67C088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C084u;
    // 0x67c088: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x67C084u, 0x67C08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C08Cu;
label_67c08c:
    // 0x67c08c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67c08cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67c090: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67c090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c094: 0x24a58e90  addiu       $a1, $a1, -0x7170
    ctx->pc = 0x67c094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938256));
    // 0x67c098: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67C098u;
    SET_GPR_U32(ctx, 31, 0x67C0A0u);
    ctx->pc = 0x67C09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C098u;
    // 0x67c09c: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67C098u, 0x67C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C0A0u;
label_67c0a0:
    // 0x67c0a0: 0x8f83a5a8  lw          $v1, -0x5A58($gp)
    ctx->pc = 0x67c0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944168)));
    // 0x67c0a4: 0x18600002  blez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x67C0A4u;
    {
        const bool branch_taken_0x67c0a4 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x67C0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C0A4u;
        // 0x67c0a8: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c0a4) {
            ctx->pc = 0x67C0B0u;
            goto label_67c0b0;
        }
    }
    ctx->pc = 0x67C0ACu;
    // 0x67c0ac: 0xaf82a5a8  sw          $v0, -0x5A58($gp)
    ctx->pc = 0x67c0acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944168), GPR_U32(ctx, 2));
label_67c0b0:
    // 0x67c0b0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x67c0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x67c0b4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67c0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67c0b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x67c0b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x67c0bc: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x67c0bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x67c0c0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x67c0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x67c0c4: 0x24a58eb8  addiu       $a1, $a1, -0x7148
    ctx->pc = 0x67c0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938296));
    // 0x67c0c8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x67c0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x67c0cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67c0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c0d0: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x67c0d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x67c0d4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x67c0d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x67c0d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67C0D8u;
    SET_GPR_U32(ctx, 31, 0x67C0E0u);
    ctx->pc = 0x67C0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C0D8u;
    // 0x67c0dc: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67C0D8u, 0x67C0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C0E0u;
label_67c0e0:
    // 0x67c0e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67c0e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c0e4: 0x1600005a  bnez        $s0, . + 4 + (0x5A << 2)
    ctx->pc = 0x67C0E4u;
    {
        const bool branch_taken_0x67c0e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C0E4u;
        // 0x67c0e8: 0x27b40064  addiu       $s4, $sp, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c0e4) {
            ctx->pc = 0x67C250u;
            goto label_67c250;
        }
    }
    ctx->pc = 0x67C0ECu;
    // 0x67c0ec: 0x3c13008e  lui         $s3, 0x8E
    ctx->pc = 0x67c0ecu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)142 << 16));
    // 0x67c0f0: 0x3c12008e  lui         $s2, 0x8E
    ctx->pc = 0x67c0f0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)142 << 16));
    // 0x67c0f4: 0x3c11008e  lui         $s1, 0x8E
    ctx->pc = 0x67c0f4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)142 << 16));
    // 0x67c0f8: 0x27a50058  addiu       $a1, $sp, 0x58
    ctx->pc = 0x67c0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x67c0fc: 0x0  nop
    ctx->pc = 0x67c0fcu;
    // NOP
label_67c100:
    // 0x67c100: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x67c100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x67c104: 0x27a30054  addiu       $v1, $sp, 0x54
    ctx->pc = 0x67c104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x67c108: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x67c108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x67c10c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x67c10cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x67c110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67c110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c114: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x67c114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x67c118: 0x26658ef8  addiu       $a1, $s3, -0x7108
    ctx->pc = 0x67c118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294938360));
    // 0x67c11c: 0xa3a00030  sb          $zero, 0x30($sp)
    ctx->pc = 0x67c11cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x67c120: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x67c120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x67c124: 0xa3a00031  sb          $zero, 0x31($sp)
    ctx->pc = 0x67c124u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x67c128: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x67c128u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x67c12c: 0x27a80048  addiu       $t0, $sp, 0x48
    ctx->pc = 0x67c12cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x67c130: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x67c130u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x67c134: 0x27aa0031  addiu       $t2, $sp, 0x31
    ctx->pc = 0x67c134u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 49));
    // 0x67c138: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67C138u;
    SET_GPR_U32(ctx, 31, 0x67C140u);
    ctx->pc = 0x67C13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C138u;
    // 0x67c13c: 0x27ab004c  addiu       $t3, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67C138u, 0x67C140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C140u;
label_67c140:
    // 0x67c140: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67c140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c144: 0x16000042  bnez        $s0, . + 4 + (0x42 << 2)
    ctx->pc = 0x67C144u;
    {
        const bool branch_taken_0x67c144 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C144u;
        // 0x67c148: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c144) {
            ctx->pc = 0x67C250u;
            goto label_67c250;
        }
    }
    ctx->pc = 0x67C14Cu;
    // 0x67c14c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67C14Cu;
    {
        const bool branch_taken_0x67c14c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C14Cu;
        // 0x67c150: 0xafa0005c  sw          $zero, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c14c) {
            ctx->pc = 0x67C16Cu;
            goto label_67c16c;
        }
    }
    ctx->pc = 0x67C154u;
    // 0x67c154: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x67c154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x67c158: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67c158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c15c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x67c15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x67c160: 0x26458f98  addiu       $a1, $s2, -0x7068
    ctx->pc = 0x67c160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294938520));
    // 0x67c164: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x67C164u;
    {
        const bool branch_taken_0x67c164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C164u;
        // 0x67c168: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c164) {
            ctx->pc = 0x67C1CCu;
            goto label_67c1cc;
        }
    }
    ctx->pc = 0x67C16Cu;
label_67c16c:
    // 0x67c16c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x67c16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x67c170: 0x93a30031  lbu         $v1, 0x31($sp)
    ctx->pc = 0x67c170u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
    // 0x67c174: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x67C174u;
    {
        const bool branch_taken_0x67c174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C174u;
        // 0x67c178: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c174) {
            ctx->pc = 0x67C188u;
            goto label_67c188;
        }
    }
    ctx->pc = 0x67C17Cu;
    // 0x67c17c: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x67c17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x67c180: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x67C180u;
    {
        const bool branch_taken_0x67c180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C180u;
        // 0x67c184: 0xafa20060  sw          $v0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c180) {
            ctx->pc = 0x67C1B0u;
            goto label_67c1b0;
        }
    }
    ctx->pc = 0x67C188u;
label_67c188:
    // 0x67c188: 0x8f82a5c4  lw          $v0, -0x5A3C($gp)
    ctx->pc = 0x67c188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944196)));
    // 0x67c18c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67C18Cu;
    {
        const bool branch_taken_0x67c18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67c18c) {
            ctx->pc = 0x67C1A4u;
            goto label_67c1a4;
        }
    }
    ctx->pc = 0x67C194u;
    // 0x67c194: 0xc193648  jal         func_64D920
    ctx->pc = 0x67C194u;
    SET_GPR_U32(ctx, 31, 0x67C19Cu);
    ctx->pc = 0x67C198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C194u;
    // 0x67c198: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D920u, 0x67C194u, 0x67C19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C19Cu;
label_67c19c:
    // 0x67c19c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x67C19Cu;
    {
        const bool branch_taken_0x67c19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C19Cu;
        // 0x67c1a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c19c) {
            ctx->pc = 0x67C1B0u;
            goto label_67c1b0;
        }
    }
    ctx->pc = 0x67C1A4u;
label_67c1a4:
    // 0x67c1a4: 0xc19363c  jal         func_64D8F0
    ctx->pc = 0x67C1A4u;
    SET_GPR_U32(ctx, 31, 0x67C1ACu);
    ctx->pc = 0x67C1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C1A4u;
    // 0x67c1a8: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D8F0u, 0x67C1A4u, 0x67C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C1ACu;
label_67c1ac:
    // 0x67c1ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67c1acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67c1b0:
    // 0x67c1b0: 0x16000024  bnez        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x67C1B0u;
    {
        const bool branch_taken_0x67c1b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C1B0u;
        // 0x67c1b4: 0x3a020017  xori        $v0, $s0, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c1b0) {
            ctx->pc = 0x67C244u;
            goto label_67c244;
        }
    }
    ctx->pc = 0x67C1B8u;
    // 0x67c1b8: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x67c1b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x67c1bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67c1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c1c0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x67c1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x67c1c4: 0x26258fd8  addiu       $a1, $s1, -0x7028
    ctx->pc = 0x67c1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294938584));
    // 0x67c1c8: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x67c1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_67c1cc:
    // 0x67c1cc: 0x27a7005c  addiu       $a3, $sp, 0x5C
    ctx->pc = 0x67c1ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x67c1d0: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x67c1d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x67c1d4: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x67c1d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c1d8: 0x8faa004c  lw          $t2, 0x4C($sp)
    ctx->pc = 0x67c1d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x67c1dc: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x67c1dcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c1e0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x67c1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x67c1e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67C1E4u;
    SET_GPR_U32(ctx, 31, 0x67C1ECu);
    ctx->pc = 0x67C1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C1E4u;
    // 0x67c1e8: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67C1E4u, 0x67C1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C1ECu;
label_67c1ec:
    // 0x67c1ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67c1ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c1f0: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x67C1F0u;
    {
        const bool branch_taken_0x67c1f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C1F0u;
        // 0x67c1f4: 0x3a020017  xori        $v0, $s0, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c1f0) {
            ctx->pc = 0x67C244u;
            goto label_67c244;
        }
    }
    ctx->pc = 0x67C1F8u;
    // 0x67c1f8: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x67c1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x67c1fc: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x67c1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x67c200: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x67C200u;
    {
        const bool branch_taken_0x67c200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67c200) {
            ctx->pc = 0x67C204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C200u;
            // 0x67c204: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C208u;
            goto label_67c208;
        }
    }
    ctx->pc = 0x67C208u;
label_67c208:
    // 0x67c208: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x67c208u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x67c20c: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x67c20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x67c210: 0xc781a5c8  lwc1        $f1, -0x5A38($gp)
    ctx->pc = 0x67c210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294944200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x67c214: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x67c214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67c218: 0x2012  mflo        $a0
    ctx->pc = 0x67c218u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x67c21c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x67c21cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x67c220: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x67c220u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x67c224: 0x0  nop
    ctx->pc = 0x67c224u;
    // NOP
    // 0x67c228: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x67c228u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x67c22c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x67c22cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x67c230: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x67c230u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x67c234: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x67c234u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x67c238: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x67c238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x67c23c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x67C23Cu;
    {
        const bool branch_taken_0x67c23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C23Cu;
        // 0x67c240: 0xafa50040  sw          $a1, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c23c) {
            ctx->pc = 0x67C248u;
            goto label_67c248;
        }
    }
    ctx->pc = 0x67C244u;
label_67c244:
    // 0x67c244: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x67c244u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_67c248:
    // 0x67c248: 0x1200ffad  beqz        $s0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x67C248u;
    {
        const bool branch_taken_0x67c248 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C248u;
        // 0x67c24c: 0x27a50058  addiu       $a1, $sp, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c248) {
            ctx->pc = 0x67C100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67c100;
        }
    }
    ctx->pc = 0x67C250u;
label_67c250:
    // 0x67c250: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x67C250u;
    {
        const bool branch_taken_0x67c250 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C250u;
        // 0x67c254: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c250) {
            ctx->pc = 0x67C274u;
            goto label_67c274;
        }
    }
    ctx->pc = 0x67C258u;
    // 0x67c258: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x67c258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x67c25c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67C25Cu;
    {
        const bool branch_taken_0x67c25c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67C260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C25Cu;
        // 0x67c260: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c25c) {
            ctx->pc = 0x67C274u;
            goto label_67c274;
        }
    }
    ctx->pc = 0x67C264u;
    // 0x67c264: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67C264u;
    {
        const bool branch_taken_0x67c264 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67C268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C264u;
        // 0x67c268: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c264) {
            ctx->pc = 0x67C274u;
            goto label_67c274;
        }
    }
    ctx->pc = 0x67C26Cu;
    // 0x67c26c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67C26Cu;
    {
        const bool branch_taken_0x67c26c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x67C270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C26Cu;
        // 0x67c270: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c26c) {
            ctx->pc = 0x67C27Cu;
            goto label_67c27c;
        }
    }
    ctx->pc = 0x67C274u;
label_67c274:
    // 0x67c274: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x67c274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67c278: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67c278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_67c27c:
    // 0x67c27c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x67C27Cu;
    {
        const bool branch_taken_0x67c27c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C27Cu;
        // 0x67c280: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c27c) {
            ctx->pc = 0x67C2B8u;
            goto label_67c2b8;
        }
    }
    ctx->pc = 0x67C284u;
    // 0x67c284: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x67C284u;
    {
        const bool branch_taken_0x67c284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C284u;
        // 0x67c288: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c284) {
            ctx->pc = 0x67C2CCu;
            goto label_67c2cc;
        }
    }
    ctx->pc = 0x67C28Cu;
    // 0x67c28c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x67C28Cu;
    SET_GPR_U32(ctx, 31, 0x67C294u);
    ctx->pc = 0x67C290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C28Cu;
    // 0x67c290: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x67C28Cu, 0x67C294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C294u;
label_67c294:
    // 0x67c294: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x67C294u;
    {
        const bool branch_taken_0x67c294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C294u;
        // 0x67c298: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c294) {
            ctx->pc = 0x67C2CCu;
            goto label_67c2cc;
        }
    }
    ctx->pc = 0x67C29Cu;
label_67c29c:
    // 0x67c29c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67c29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67c2a0: 0xa0820008  sb          $v0, 0x8($a0)
    ctx->pc = 0x67c2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x67c2a4: 0x27a50068  addiu       $a1, $sp, 0x68
    ctx->pc = 0x67c2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x67c2a8: 0xc197a10  jal         func_65E840
    ctx->pc = 0x67C2A8u;
    SET_GPR_U32(ctx, 31, 0x67C2B0u);
    ctx->pc = 0x67C2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C2A8u;
    // 0x67c2ac: 0x24040051  addiu       $a0, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x67C2A8u, 0x67C2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C2B0u;
label_67c2b0:
    // 0x67c2b0: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x67C2B0u;
    {
        const bool branch_taken_0x67c2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C2B0u;
        // 0x67c2b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c2b0) {
            ctx->pc = 0x67C3ACu;
            goto label_67c3ac;
        }
    }
    ctx->pc = 0x67C2B8u;
label_67c2b8:
    // 0x67c2b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67C2B8u;
    {
        const bool branch_taken_0x67c2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C2B8u;
        // 0x67c2bc: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c2b8) {
            ctx->pc = 0x67C2CCu;
            goto label_67c2cc;
        }
    }
    ctx->pc = 0x67C2C0u;
    // 0x67c2c0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x67C2C0u;
    SET_GPR_U32(ctx, 31, 0x67C2C8u);
    ctx->pc = 0x67C2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C2C0u;
    // 0x67c2c4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x67C2C0u, 0x67C2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C2C8u;
label_67c2c8:
    // 0x67c2c8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x67c2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_67c2cc:
    // 0x67c2cc: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x67C2CCu;
    {
        const bool branch_taken_0x67c2cc = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x67c2cc) {
            ctx->pc = 0x67C2D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C2CCu;
            // 0x67c2d0: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C2D4u;
            goto label_67c2d4;
        }
    }
    ctx->pc = 0x67C2D4u;
label_67c2d4:
    // 0x67c2d4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x67c2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67c2d8: 0x28422711  slti        $v0, $v0, 0x2711
    ctx->pc = 0x67c2d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10001) ? 1 : 0);
    // 0x67c2dc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67C2DCu;
    {
        const bool branch_taken_0x67c2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C2DCu;
        // 0x67c2e0: 0x8fa60040  lw          $a2, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c2dc) {
            ctx->pc = 0x67C2F0u;
            goto label_67c2f0;
        }
    }
    ctx->pc = 0x67C2E4u;
    // 0x67c2e4: 0x24022710  addiu       $v0, $zero, 0x2710
    ctx->pc = 0x67c2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x67c2e8: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x67c2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x67c2ec: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x67c2ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_67c2f0:
    // 0x67c2f0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67c2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67c2f4: 0x24a58e48  addiu       $a1, $a1, -0x71B8
    ctx->pc = 0x67c2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938184));
    // 0x67c2f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67C2F8u;
    SET_GPR_U32(ctx, 31, 0x67C300u);
    ctx->pc = 0x67C2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C2F8u;
    // 0x67c2fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67C2F8u, 0x67C300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C300u;
label_67c300:
    // 0x67c300: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x67C300u;
    {
        const bool branch_taken_0x67c300 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C300u;
        // 0x67c304: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c300) {
            ctx->pc = 0x67C31Cu;
            goto label_67c31c;
        }
    }
    ctx->pc = 0x67C308u;
    // 0x67c308: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x67c308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x67c30c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67c30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c310: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x67C310u;
    SET_GPR_U32(ctx, 31, 0x67C318u);
    ctx->pc = 0x67C314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C310u;
    // 0x67c314: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x67C310u, 0x67C318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C318u;
label_67c318:
    // 0x67c318: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67c318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67c31c:
    // 0x67c31c: 0x8f83a5a8  lw          $v1, -0x5A58($gp)
    ctx->pc = 0x67c31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944168)));
    // 0x67c320: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x67c320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c324: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x67c324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67c328: 0x24040052  addiu       $a0, $zero, 0x52
    ctx->pc = 0x67c328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x67c32c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x67c32cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x67c330: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x67c330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x67c334: 0xc197a10  jal         func_65E840
    ctx->pc = 0x67C334u;
    SET_GPR_U32(ctx, 31, 0x67C33Cu);
    ctx->pc = 0x67C338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67C334u;
    // 0x67c338: 0xaf82a5ac  sw          $v0, -0x5A54($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944172), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x67C334u, 0x67C33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67C33Cu;
label_67c33c:
    // 0x67c33c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x67c33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67c340: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x67c340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x67c344: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x67C344u;
    {
        const bool branch_taken_0x67c344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67c344) {
            ctx->pc = 0x67C348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C344u;
            // 0x67c348: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C34Cu;
            goto label_67c34c;
        }
    }
    ctx->pc = 0x67C34Cu;
label_67c34c:
    // 0x67c34c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x67c34cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x67c350: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x67c350u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x67c354: 0x2484aa80  addiu       $a0, $a0, -0x5580
    ctx->pc = 0x67c354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945408));
    // 0x67c358: 0x24860060  addiu       $a2, $a0, 0x60
    ctx->pc = 0x67c358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    // 0x67c35c: 0x1812  mflo        $v1
    ctx->pc = 0x67c35cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x67c360: 0xaf83a5b0  sw          $v1, -0x5A50($gp)
    ctx->pc = 0x67c360u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944176), GPR_U32(ctx, 3));
    // 0x67c364: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x67c364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67c368: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x67c368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x67c36c: 0x0  nop
    ctx->pc = 0x67c36cu;
    // NOP
label_67c370:
    // 0x67c370: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x67c370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x67c374: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x67C374u;
    {
        const bool branch_taken_0x67c374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67c374) {
            ctx->pc = 0x67C378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C374u;
            // 0x67c378: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C39Cu;
            goto label_67c39c;
        }
    }
    ctx->pc = 0x67C37Cu;
    // 0x67c37c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x67c37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x67c380: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x67c380u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x67c384: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x67C384u;
    {
        const bool branch_taken_0x67c384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67c384) {
            ctx->pc = 0x67C388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C384u;
            // 0x67c388: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C39Cu;
            goto label_67c39c;
        }
    }
    ctx->pc = 0x67C38Cu;
    // 0x67c38c: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x67c38cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x67c390: 0x5040ffc2  beql        $v0, $zero, . + 4 + (-0x3E << 2)
    ctx->pc = 0x67C390u;
    {
        const bool branch_taken_0x67c390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67c390) {
            ctx->pc = 0x67C394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C390u;
            // 0x67c394: 0xafa50068  sw          $a1, 0x68($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C29Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67c29c;
        }
    }
    ctx->pc = 0x67C398u;
    // 0x67c398: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x67c398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_67c39c:
    // 0x67c39c: 0x86102a  slt         $v0, $a0, $a2
    ctx->pc = 0x67c39cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x67c3a0: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x67C3A0u;
    {
        const bool branch_taken_0x67c3a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67c3a0) {
            ctx->pc = 0x67C3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67C3A0u;
            // 0x67c3a4: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67C370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67c370;
        }
    }
    ctx->pc = 0x67C3A8u;
    // 0x67c3a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x67c3a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_67c3ac:
    // 0x67c3ac: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x67c3acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x67c3b0: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x67c3b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x67c3b4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x67c3b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x67c3b8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x67c3b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x67c3bc: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x67c3bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x67c3c0: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x67c3c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x67c3c4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x67c3c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x67c3c8: 0x3e00008  jr          $ra
    ctx->pc = 0x67C3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67C3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C3C8u;
        // 0x67c3cc: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67C3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67C3D0u;
}
