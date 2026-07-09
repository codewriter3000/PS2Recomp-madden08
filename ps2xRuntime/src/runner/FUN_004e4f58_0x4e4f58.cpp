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

// Function: FUN_004e4f58
// Address: 0x4e4f58 - 0x4e5098
void FUN_004e4f58_0x4e4f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e4f58_0x4e4f58");
#endif

    switch (ctx->pc) {
        case 0x4e4f7cu: goto label_4e4f7c;
        case 0x4e4fc4u: goto label_4e4fc4;
        case 0x4e4fdcu: goto label_4e4fdc;
        case 0x4e5000u: goto label_4e5000;
        case 0x4e5014u: goto label_4e5014;
        case 0x4e5024u: goto label_4e5024;
        default: break;
    }

    ctx->pc = 0x4e4f58u;

    // 0x4e4f58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4e4f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4e4f5c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4e4f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e4f60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4e4f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4e4f64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e4f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4f68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4e4f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4e4f6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4e4f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4e4f70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4e4f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4e4f74: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4E4F74u;
    SET_GPR_U32(ctx, 31, 0x4E4F7Cu);
    ctx->pc = 0x4E4F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4F74u;
    // 0x4e4f78: 0x26120150  addiu       $s2, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4E4F74u, 0x4E4F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4F7Cu;
label_4e4f7c:
    // 0x4e4f7c: 0x92060009  lbu         $a2, 0x9($s0)
    ctx->pc = 0x4e4f7cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x4e4f80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e4f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e4f84: 0x10c20029  beq         $a2, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4E4F84u;
    {
        const bool branch_taken_0x4e4f84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E4F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4F84u;
        // 0x4e4f88: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4f84) {
            ctx->pc = 0x4E502Cu;
            goto label_4e502c;
        }
    }
    ctx->pc = 0x4E4F8Cu;
    // 0x4e4f8c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4e4f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e4f90: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x4e4f90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x4e4f94: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e4f94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e4f98: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x4e4f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4e4f9c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e4f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e4fa0: 0x10c40020  beq         $a2, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4E4FA0u;
    {
        const bool branch_taken_0x4e4fa0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        ctx->pc = 0x4E4FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4FA0u;
        // 0x4e4fa4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4fa0) {
            ctx->pc = 0x4E5024u;
            goto label_4e5024;
        }
    }
    ctx->pc = 0x4E4FA8u;
    // 0x4e4fa8: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x4e4fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x4e4fac: 0x2ca2000b  sltiu       $v0, $a1, 0xB
    ctx->pc = 0x4e4facu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4e4fb0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4E4FB0u;
    {
        const bool branch_taken_0x4e4fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4FB0u;
        // 0x4e4fb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4fb0) {
            ctx->pc = 0x4E501Cu;
            goto label_4e501c;
        }
    }
    ctx->pc = 0x4E4FB8u;
    // 0x4e4fb8: 0xc64c0004  lwc1        $f12, 0x4($s2)
    ctx->pc = 0x4e4fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e4fbc: 0xc1701fa  jal         func_5C07E8
    ctx->pc = 0x4E4FBCu;
    SET_GPR_U32(ctx, 31, 0x4E4FC4u);
    ctx->pc = 0x4E4FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4FBCu;
    // 0x4e4fc0: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C07E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C07E8u, 0x4E4FBCu, 0x4E4FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4FC4u;
label_4e4fc4:
    // 0x4e4fc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e4fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4fc8: 0x1232000f  beq         $s1, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x4E4FC8u;
    {
        const bool branch_taken_0x4e4fc8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x4E4FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4FC8u;
        // 0x4e4fcc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4fc8) {
            ctx->pc = 0x4E5008u;
            goto label_4e5008;
        }
    }
    ctx->pc = 0x4E4FD0u;
    // 0x4e4fd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e4fd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4fd4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E4FD4u;
    SET_GPR_U32(ctx, 31, 0x4E4FDCu);
    ctx->pc = 0x4E4FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4FD4u;
    // 0x4e4fd8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E4FD4u, 0x4E4FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4FDCu;
label_4e4fdc:
    // 0x4e4fdc: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4e4fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4e4fe0: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x4e4fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4e4fe4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4e4fe4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e4fe8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4e4fe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4fec: 0xa3b10001  sb          $s1, 0x1($sp)
    ctx->pc = 0x4e4fecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 17));
    // 0x4e4ff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e4ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4ff4: 0xa3b20002  sb          $s2, 0x2($sp)
    ctx->pc = 0x4e4ff4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 18));
    // 0x4e4ff8: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4E4FF8u;
    SET_GPR_U32(ctx, 31, 0x4E5000u);
    ctx->pc = 0x4E4FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4FF8u;
    // 0x4e4ffc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4E4FF8u, 0x4E5000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5000u;
label_4e5000:
    // 0x4e5000: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4E5000u;
    {
        const bool branch_taken_0x4e5000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5000u;
        // 0x4e5004: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5000) {
            ctx->pc = 0x4E507Cu;
            goto label_4e507c;
        }
    }
    ctx->pc = 0x4E5008u;
label_4e5008:
    // 0x4e5008: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e5008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e500c: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x4E500Cu;
    SET_GPR_U32(ctx, 31, 0x4E5014u);
    ctx->pc = 0x4E5010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E500Cu;
    // 0x4e5010: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x4E500Cu, 0x4E5014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5014u;
label_4e5014:
    // 0x4e5014: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4E5014u;
    {
        const bool branch_taken_0x4e5014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5014u;
        // 0x4e5018: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5014) {
            ctx->pc = 0x4E507Cu;
            goto label_4e507c;
        }
    }
    ctx->pc = 0x4E501Cu;
label_4e501c:
    // 0x4e501c: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x4E501Cu;
    SET_GPR_U32(ctx, 31, 0x4E5024u);
    ctx->pc = 0x4E5020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E501Cu;
    // 0x4e5020: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x4E501Cu, 0x4E5024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5024u;
label_4e5024:
    // 0x4e5024: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4E5024u;
    {
        const bool branch_taken_0x4e5024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5024u;
        // 0x4e5028: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5024) {
            ctx->pc = 0x4E507Cu;
            goto label_4e507c;
        }
    }
    ctx->pc = 0x4E502Cu;
label_4e502c:
    // 0x4e502c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4e502cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e5030: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4e5030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4e5034: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E5034u;
    {
        const bool branch_taken_0x4e5034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5034u;
        // 0x4e5038: 0x2404f7ff  addiu       $a0, $zero, -0x801 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5034) {
            ctx->pc = 0x4E507Cu;
            goto label_4e507c;
        }
    }
    ctx->pc = 0x4E503Cu;
    // 0x4e503c: 0x3c02ffef  lui         $v0, 0xFFEF
    ctx->pc = 0x4e503cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65519 << 16));
    // 0x4e5040: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4e5040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4e5044: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x4e5044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4e5048: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4e5048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4e504c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4e504cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4e5050: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4e5050u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4e5054: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e5054u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e5058: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4e5058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4e505c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4e505cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4e5060: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e5060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e5064: 0xa2060214  sb          $a2, 0x214($s0)
    ctx->pc = 0x4e5064u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 6));
    // 0x4e5068: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4e5068u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4e506c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4e506cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5070: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4e5070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4e5074: 0xae05020c  sw          $a1, 0x20C($s0)
    ctx->pc = 0x4e5074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 5));
    // 0x4e5078: 0xae050210  sw          $a1, 0x210($s0)
    ctx->pc = 0x4e5078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 5));
label_4e507c:
    // 0x4e507c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4e507cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5080: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4e5080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e5084: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4e5084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e5088: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4e5088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e508c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4e508cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e5090: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E5094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5090u;
        // 0x4e5094: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5098u;
}
