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

// Function: FUN_002cff08
// Address: 0x2cff08 - 0x2d0198
void FUN_002cff08_0x2cff08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002cff08_0x2cff08");
#endif

    switch (ctx->pc) {
        case 0x2cff90u: goto label_2cff90;
        case 0x2cffa0u: goto label_2cffa0;
        case 0x2cffacu: goto label_2cffac;
        case 0x2cffc8u: goto label_2cffc8;
        case 0x2cffe8u: goto label_2cffe8;
        case 0x2d0014u: goto label_2d0014;
        case 0x2d0050u: goto label_2d0050;
        case 0x2d0060u: goto label_2d0060;
        case 0x2d0070u: goto label_2d0070;
        case 0x2d00d4u: goto label_2d00d4;
        case 0x2d00e8u: goto label_2d00e8;
        case 0x2d00f0u: goto label_2d00f0;
        case 0x2d0104u: goto label_2d0104;
        case 0x2d010cu: goto label_2d010c;
        case 0x2d0118u: goto label_2d0118;
        case 0x2d0174u: goto label_2d0174;
        default: break;
    }

    ctx->pc = 0x2cff08u;

    // 0x2cff08: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2cff08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2cff0c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cff0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cff10: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cff10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cff14: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2cff14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2cff18: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2cff18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cff1c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2cff1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2cff20: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2cff20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2cff24: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2cff24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2cff28: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2cff28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cff2c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2cff2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2cff30: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2cff30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2cff34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cff34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cff38: 0x8c434338  lw          $v1, 0x4338($v0)
    ctx->pc = 0x2cff38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17208)));
    // 0x2cff3c: 0x8c54434c  lw          $s4, 0x434C($v0)
    ctx->pc = 0x2cff3cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17228)));
    // 0x2cff40: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2cff40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2cff44: 0x2e84000b  sltiu       $a0, $s4, 0xB
    ctx->pc = 0x2cff44u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2cff48: 0x10800070  beqz        $a0, . + 4 + (0x70 << 2)
    ctx->pc = 0x2CFF48u;
    {
        const bool branch_taken_0x2cff48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFF48u;
        // 0x2cff4c: 0xac43433c  sw          $v1, 0x433C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 17212), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cff48) {
            ctx->pc = 0x2D010Cu;
            goto label_2d010c;
        }
    }
    ctx->pc = 0x2CFF50u;
    // 0x2cff50: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2cff50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2cff54: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x2cff54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x2cff58: 0x24426980  addiu       $v0, $v0, 0x6980
    ctx->pc = 0x2cff58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27008));
    // 0x2cff5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2cff5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2cff60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2cff60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cff64: 0x800008  jr          $a0
    ctx->pc = 0x2CFF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2CFF6Cu: goto label_2cff6c;
            case 0x2D0008u: goto label_2d0008;
            case 0x2D0044u: goto label_2d0044;
            case 0x2D0058u: goto label_2d0058;
            case 0x2D0068u: goto label_2d0068;
            case 0x2D00C8u: goto label_2d00c8;
            case 0x2D00DCu: goto label_2d00dc;
            case 0x2D00F8u: goto label_2d00f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CFF64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2CFF6Cu;
label_2cff6c:
    // 0x2cff6c: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x2cff6cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x2cff70: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cff70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cff74: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x2cff74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x2cff78: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2cff78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2cff7c: 0x8e254338  lw          $a1, 0x4338($s1)
    ctx->pc = 0x2cff7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17208)));
    // 0x2cff80: 0x24080017  addiu       $t0, $zero, 0x17
    ctx->pc = 0x2cff80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2cff84: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2cff84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cff88: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2CFF88u;
    SET_GPR_U32(ctx, 31, 0x2CFF90u);
    ctx->pc = 0x2CFF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFF88u;
    // 0x2cff8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2CFF88u, 0x2CFF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFF90u;
label_2cff90:
    // 0x2cff90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cff90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cff94: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2cff94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2cff98: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CFF98u;
    SET_GPR_U32(ctx, 31, 0x2CFFA0u);
    ctx->pc = 0x2CFF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFF98u;
    // 0x2cff9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CFF98u, 0x2CFFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFFA0u;
label_2cffa0:
    // 0x2cffa0: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x2cffa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x2cffa4: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CFFA4u;
    SET_GPR_U32(ctx, 31, 0x2CFFACu);
    ctx->pc = 0x2CFFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFFA4u;
    // 0x2cffa8: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CFFA4u, 0x2CFFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFFACu;
label_2cffac:
    // 0x2cffac: 0x28103  sra         $s0, $v0, 4
    ctx->pc = 0x2cffacu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 4));
    // 0x2cffb0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2cffb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2cffb4: 0x2610ffb3  addiu       $s0, $s0, -0x4D
    ctx->pc = 0x2cffb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967219));
    // 0x2cffb8: 0x2484df80  addiu       $a0, $a0, -0x2080
    ctx->pc = 0x2cffb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958976));
    // 0x2cffbc: 0x108023  negu        $s0, $s0
    ctx->pc = 0x2cffbcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x2cffc0: 0xc0b22f0  jal         func_2C8BC0
    ctx->pc = 0x2CFFC0u;
    SET_GPR_U32(ctx, 31, 0x2CFFC8u);
    ctx->pc = 0x2CFFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFFC0u;
    // 0x2cffc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8BC0u, 0x2CFFC0u, 0x2CFFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFFC8u;
label_2cffc8:
    // 0x2cffc8: 0x8e224358  lw          $v0, 0x4358($s1)
    ctx->pc = 0x2cffc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17240)));
    // 0x2cffcc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cffccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cffd0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2cffd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cffd4: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x2cffd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x2cffd8: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2cffd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cffdc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2cffdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cffe0: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CFFE0u;
    SET_GPR_U32(ctx, 31, 0x2CFFE8u);
    ctx->pc = 0x2CFFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFFE0u;
    // 0x2cffe4: 0xae224358  sw          $v0, 0x4358($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 17240), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CFFE0u, 0x2CFFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFFE8u;
label_2cffe8:
    // 0x2cffe8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x2cffe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x2cffec: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2cffecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2cfff0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2cfff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2cfff4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2cfff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2cfff8: 0xac521750  sw          $s2, 0x1750($v0)
    ctx->pc = 0x2cfff8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5968), GPR_U32(ctx, 18));
    // 0x2cfffc: 0xae23434c  sw          $v1, 0x434C($s1)
    ctx->pc = 0x2cfffcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17228), GPR_U32(ctx, 3));
    // 0x2d0000: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2D0000u;
    {
        const bool branch_taken_0x2d0000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0000u;
        // 0x2d0004: 0xae244340  sw          $a0, 0x4340($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 17216), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0000) {
            ctx->pc = 0x2D010Cu;
            goto label_2d010c;
        }
    }
    ctx->pc = 0x2D0008u;
label_2d0008:
    // 0x2d0008: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d0008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d000c: 0xc0b3732  jal         func_2CDCC8
    ctx->pc = 0x2D000Cu;
    SET_GPR_U32(ctx, 31, 0x2D0014u);
    ctx->pc = 0x2D0010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D000Cu;
    // 0x2d0010: 0x24150007  addiu       $s5, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CDCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CDCC8u, 0x2D000Cu, 0x2D0014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0014u;
label_2d0014:
    // 0x2d0014: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2d0014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2d0018: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2d0018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d001c: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2d001cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2d0020: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2d0020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x2d0024: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D0024u;
    {
        const bool branch_taken_0x2d0024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0024u;
        // 0x2d0028: 0xac644340  sw          $a0, 0x4340($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 17216), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0024) {
            ctx->pc = 0x2D0038u;
            goto label_2d0038;
        }
    }
    ctx->pc = 0x2D002Cu;
    // 0x2d002c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d002cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d0030: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2D0030u;
    {
        const bool branch_taken_0x2d0030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0030u;
        // 0x2d0034: 0xac62434c  sw          $v0, 0x434C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 17228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0030) {
            ctx->pc = 0x2D010Cu;
            goto label_2d010c;
        }
    }
    ctx->pc = 0x2D0038u;
label_2d0038:
    // 0x2d0038: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2d0038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2d003c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2D003Cu;
    {
        const bool branch_taken_0x2d003c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D003Cu;
        // 0x2d0040: 0xac62434c  sw          $v0, 0x434C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 17228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d003c) {
            ctx->pc = 0x2D010Cu;
            goto label_2d010c;
        }
    }
    ctx->pc = 0x2D0044u;
label_2d0044:
    // 0x2d0044: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d0044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0048: 0xc0b349c  jal         func_2CD270
    ctx->pc = 0x2D0048u;
    SET_GPR_U32(ctx, 31, 0x2D0050u);
    ctx->pc = 0x2D004Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0048u;
    // 0x2d004c: 0x2415000b  addiu       $s5, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD270u, 0x2D0048u, 0x2D0050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0050u;
label_2d0050:
    // 0x2d0050: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2D0050u;
    {
        const bool branch_taken_0x2d0050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0050u;
        // 0x2d0054: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0050) {
            ctx->pc = 0x2D0110u;
            goto label_2d0110;
        }
    }
    ctx->pc = 0x2D0058u;
label_2d0058:
    // 0x2d0058: 0xc0b37fe  jal         func_2CDFF8
    ctx->pc = 0x2D0058u;
    SET_GPR_U32(ctx, 31, 0x2D0060u);
    ctx->pc = 0x2D005Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0058u;
    // 0x2d005c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CDFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CDFF8u, 0x2D0058u, 0x2D0060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0060u;
label_2d0060:
    // 0x2d0060: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D0060u;
    {
        const bool branch_taken_0x2d0060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0060u;
        // 0x2d0064: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0060) {
            ctx->pc = 0x2D0074u;
            goto label_2d0074;
        }
    }
    ctx->pc = 0x2D0068u;
label_2d0068:
    // 0x2d0068: 0xc0b3bf8  jal         func_2CEFE0
    ctx->pc = 0x2D0068u;
    SET_GPR_U32(ctx, 31, 0x2D0070u);
    ctx->pc = 0x2D006Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0068u;
    // 0x2d006c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CEFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CEFE0u, 0x2D0068u, 0x2D0070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0070u;
label_2d0070:
    // 0x2d0070: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2d0070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_2d0074:
    // 0x2d0074: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2d0074u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0078: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2d0078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2d007c: 0x8c62434c  lw          $v0, 0x434C($v1)
    ctx->pc = 0x2d007cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17228)));
    // 0x2d0080: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x2d0080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x2d0084: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2d0084u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0088: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2D0088u;
    {
        const bool branch_taken_0x2d0088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0088u;
        // 0x2d008c: 0x24064b94  addiu       $a2, $zero, 0x4B94 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0088) {
            ctx->pc = 0x2D010Cu;
            goto label_2d010c;
        }
    }
    ctx->pc = 0x2D0090u;
    // 0x2d0090: 0x8c64433c  lw          $a0, 0x433C($v1)
    ctx->pc = 0x2d0090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17212)));
    // 0x2d0094: 0x26650028  addiu       $a1, $s3, 0x28
    ctx->pc = 0x2d0094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x2d0098: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x2d0098u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2d009c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2d009cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2d00a0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2d00a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d00a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d00a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2d00a8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2d00a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x2d00ac: 0x8c634338  lw          $v1, 0x4338($v1)
    ctx->pc = 0x2d00acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17208)));
    // 0x2d00b0: 0x661018  mult        $v0, $v1, $a2
    ctx->pc = 0x2d00b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2d00b4: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x2d00b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2d00b8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2d00b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d00bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d00bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2d00c0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2D00C0u;
    {
        const bool branch_taken_0x2d00c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D00C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D00C0u;
        // 0x2d00c4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d00c0) {
            ctx->pc = 0x2D010Cu;
            goto label_2d010c;
        }
    }
    ctx->pc = 0x2D00C8u;
label_2d00c8:
    // 0x2d00c8: 0x24150006  addiu       $s5, $zero, 0x6
    ctx->pc = 0x2d00c8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2d00cc: 0xc0b3d02  jal         func_2CF408
    ctx->pc = 0x2D00CCu;
    SET_GPR_U32(ctx, 31, 0x2D00D4u);
    ctx->pc = 0x2D00D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D00CCu;
    // 0x2d00d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CF408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CF408u, 0x2D00CCu, 0x2D00D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D00D4u;
label_2d00d4:
    // 0x2d00d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2D00D4u;
    {
        const bool branch_taken_0x2d00d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D00D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D00D4u;
        // 0x2d00d8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d00d4) {
            ctx->pc = 0x2D0110u;
            goto label_2d0110;
        }
    }
    ctx->pc = 0x2D00DCu;
label_2d00dc:
    // 0x2d00dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d00dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d00e0: 0xc0b3c76  jal         func_2CF1D8
    ctx->pc = 0x2D00E0u;
    SET_GPR_U32(ctx, 31, 0x2D00E8u);
    ctx->pc = 0x2D00E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D00E0u;
    // 0x2d00e4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CF1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CF1D8u, 0x2D00E0u, 0x2D00E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D00E8u;
label_2d00e8:
    // 0x2d00e8: 0xc0b2b88  jal         func_2CAE20
    ctx->pc = 0x2D00E8u;
    SET_GPR_U32(ctx, 31, 0x2D00F0u);
    ctx->pc = 0x2D00ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D00E8u;
    // 0x2d00ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAE20u, 0x2D00E8u, 0x2D00F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D00F0u;
label_2d00f0:
    // 0x2d00f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2D00F0u;
    {
        const bool branch_taken_0x2d00f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D00F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D00F0u;
        // 0x2d00f4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d00f0) {
            ctx->pc = 0x2D0110u;
            goto label_2d0110;
        }
    }
    ctx->pc = 0x2D00F8u;
label_2d00f8:
    // 0x2d00f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d00f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d00fc: 0xc0b3cc8  jal         func_2CF320
    ctx->pc = 0x2D00FCu;
    SET_GPR_U32(ctx, 31, 0x2D0104u);
    ctx->pc = 0x2D0100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D00FCu;
    // 0x2d0100: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CF320u, 0x2D00FCu, 0x2D0104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0104u;
label_2d0104:
    // 0x2d0104: 0xc0b2b88  jal         func_2CAE20
    ctx->pc = 0x2D0104u;
    SET_GPR_U32(ctx, 31, 0x2D010Cu);
    ctx->pc = 0x2D0108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0104u;
    // 0x2d0108: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAE20u, 0x2D0104u, 0x2D010Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D010Cu;
label_2d010c:
    // 0x2d010c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2d010cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2d0110:
    // 0x2d0110: 0xc0b2a2a  jal         func_2CA8A8
    ctx->pc = 0x2D0110u;
    SET_GPR_U32(ctx, 31, 0x2D0118u);
    ctx->pc = 0x2D0114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0110u;
    // 0x2d0114: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA8A8u, 0x2D0110u, 0x2D0118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0118u;
label_2d0118:
    // 0x2d0118: 0x1280000c  beqz        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x2D0118u;
    {
        const bool branch_taken_0x2d0118 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0118u;
        // 0x2d011c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0118) {
            ctx->pc = 0x2D014Cu;
            goto label_2d014c;
        }
    }
    ctx->pc = 0x2D0120u;
    // 0x2d0120: 0x1282000a  beq         $s4, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D0120u;
    {
        const bool branch_taken_0x2d0120 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D0124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0120u;
        // 0x2d0124: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0120) {
            ctx->pc = 0x2D014Cu;
            goto label_2d014c;
        }
    }
    ctx->pc = 0x2D0128u;
    // 0x2d0128: 0x12830008  beq         $s4, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D0128u;
    {
        const bool branch_taken_0x2d0128 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        ctx->pc = 0x2D012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0128u;
        // 0x2d012c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0128) {
            ctx->pc = 0x2D014Cu;
            goto label_2d014c;
        }
    }
    ctx->pc = 0x2D0130u;
    // 0x2d0130: 0x12820006  beq         $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D0130u;
    {
        const bool branch_taken_0x2d0130 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D0134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0130u;
        // 0x2d0134: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0130) {
            ctx->pc = 0x2D014Cu;
            goto label_2d014c;
        }
    }
    ctx->pc = 0x2D0138u;
    // 0x2d0138: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D0138u;
    {
        const bool branch_taken_0x2d0138 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0138u;
        // 0x2d013c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0138) {
            ctx->pc = 0x2D0150u;
            goto label_2d0150;
        }
    }
    ctx->pc = 0x2D0140u;
    // 0x2d0140: 0x9262000c  lbu         $v0, 0xC($s3)
    ctx->pc = 0x2d0140u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x2d0144: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2D0144u;
    {
        const bool branch_taken_0x2d0144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D0148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0144u;
        // 0x2d0148: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0144) {
            ctx->pc = 0x2D016Cu;
            goto label_2d016c;
        }
    }
    ctx->pc = 0x2D014Cu;
label_2d014c:
    // 0x2d014c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2d014cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2d0150:
    // 0x2d0150: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2d0150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2d0154: 0x94434358  lhu         $v1, 0x4358($v0)
    ctx->pc = 0x2d0154u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 17240)));
    // 0x2d0158: 0xa260001a  sb          $zero, 0x1A($s3)
    ctx->pc = 0x2d0158u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d015c: 0x31823  negu        $v1, $v1
    ctx->pc = 0x2d015cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x2d0160: 0xae60001c  sw          $zero, 0x1C($s3)
    ctx->pc = 0x2d0160u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 0));
    // 0x2d0164: 0xa6630018  sh          $v1, 0x18($s3)
    ctx->pc = 0x2d0164u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x2d0168: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d0168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d016c:
    // 0x2d016c: 0xc0b237e  jal         func_2C8DF8
    ctx->pc = 0x2D016Cu;
    SET_GPR_U32(ctx, 31, 0x2D0174u);
    ctx->pc = 0x2D0170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D016Cu;
    // 0x2d0170: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8DF8u, 0x2D016Cu, 0x2D0174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0174u;
label_2d0174:
    // 0x2d0174: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2d0174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d0178: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2d0178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d017c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2d017cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d0180: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d0180u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d0184: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2d0184u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d0188: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2d0188u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d018c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d018cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d0190: 0x3e00008  jr          $ra
    ctx->pc = 0x2D0190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D0194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0190u;
        // 0x2d0194: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D0190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D0198u;
}
