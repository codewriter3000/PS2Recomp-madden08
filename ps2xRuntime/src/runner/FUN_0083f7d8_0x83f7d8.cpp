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

// Function: FUN_0083f7d8
// Address: 0x83f7d8 - 0x83fb54
void FUN_0083f7d8_0x83f7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083f7d8_0x83f7d8");
#endif

    switch (ctx->pc) {
        case 0x83f86cu: goto label_83f86c;
        case 0x83f890u: goto label_83f890;
        case 0x83f900u: goto label_83f900;
        case 0x83f938u: goto label_83f938;
        case 0x83f958u: goto label_83f958;
        case 0x83f9b4u: goto label_83f9b4;
        case 0x83f9d0u: goto label_83f9d0;
        case 0x83fa08u: goto label_83fa08;
        case 0x83fa28u: goto label_83fa28;
        case 0x83fa68u: goto label_83fa68;
        case 0x83fa90u: goto label_83fa90;
        case 0x83faa0u: goto label_83faa0;
        case 0x83fac4u: goto label_83fac4;
        case 0x83fae0u: goto label_83fae0;
        case 0x83faf0u: goto label_83faf0;
        case 0x83fb14u: goto label_83fb14;
        default: break;
    }

    ctx->pc = 0x83f7d8u;

    // 0x83f7d8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x83f7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x83f7dc: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x83f7dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x83f7e0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x83f7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x83f7e4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x83f7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x83f7e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x83f7e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f7ec: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x83f7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x83f7f0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x83f7f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83f7f4: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x83f7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x83f7f8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x83f7f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f7fc: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x83f7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x83f800: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x83f800u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f804: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x83f804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x83f808: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x83f808u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x83f80c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x83f80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x83f810: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x83f810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x83f814: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x83f814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x83f818: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x83f818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x83f81c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x83f81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x83f820: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x83f820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x83f824: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x83f824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x83f828: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x83f828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x83f82c: 0x8c960000  lw          $s6, 0x0($a0)
    ctx->pc = 0x83f82cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83f830: 0x8cb50000  lw          $s5, 0x0($a1)
    ctx->pc = 0x83f830u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x83f834: 0xaf824ddc  sw          $v0, 0x4DDC($gp)
    ctx->pc = 0x83f834u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19932), GPR_U32(ctx, 2));
    // 0x83f838: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x83f838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x83f83c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x83f83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83f840: 0xaf835ad8  sw          $v1, 0x5AD8($gp)
    ctx->pc = 0x83f840u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23256), GPR_U32(ctx, 3));
    // 0x83f844: 0xa2202b  sltu        $a0, $a1, $v0
    ctx->pc = 0x83f844u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x83f848: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x83f848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83f84c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x83f84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x83f850: 0xaf804dd8  sw          $zero, 0x4DD8($gp)
    ctx->pc = 0x83f850u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19928), GPR_U32(ctx, 0));
    // 0x83f854: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x83f854u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x83f858: 0xa2a00000  sb          $zero, 0x0($s5)
    ctx->pc = 0x83f858u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x83f85c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83f85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83f860: 0xaf825ad0  sw          $v0, 0x5AD0($gp)
    ctx->pc = 0x83f860u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23248), GPR_U32(ctx, 2));
    // 0x83f864: 0xc20f8b4  jal         func_83E2D0
    ctx->pc = 0x83F864u;
    SET_GPR_U32(ctx, 31, 0x83F86Cu);
    ctx->pc = 0x83F868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83F864u;
    // 0x83f868: 0xafa40014  sw          $a0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83E2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83E2D0u, 0x83F864u, 0x83F86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83F86Cu;
label_83f86c:
    // 0x83f86c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x83f86cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x83f870: 0x8f825ad0  lw          $v0, 0x5AD0($gp)
    ctx->pc = 0x83f870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23248)));
    // 0x83f874: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x83f874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x83f878: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x83f878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x83f87c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x83f87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x83f880: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x83F880u;
    {
        const bool branch_taken_0x83f880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83F884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F880u;
        // 0x83f884: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f880) {
            ctx->pc = 0x83FA44u;
            goto label_83fa44;
        }
    }
    ctx->pc = 0x83F888u;
    // 0x83f888: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x83f888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x83f88c: 0x0  nop
    ctx->pc = 0x83f88cu;
    // NOP
label_83f890:
    // 0x83f890: 0x2451023  subu        $v0, $s2, $a1
    ctx->pc = 0x83f890u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x83f894: 0x2c420401  sltiu       $v0, $v0, 0x401
    ctx->pc = 0x83f894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
    // 0x83f898: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x83F898u;
    {
        const bool branch_taken_0x83f898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F898u;
        // 0x83f89c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f898) {
            ctx->pc = 0x83F8C0u;
            goto label_83f8c0;
        }
    }
    ctx->pc = 0x83F8A0u;
    // 0x83f8a0: 0x93834dd4  lbu         $v1, 0x4DD4($gp)
    ctx->pc = 0x83f8a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 19924)));
    // 0x83f8a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83f8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83f8a8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x83F8A8u;
    {
        const bool branch_taken_0x83f8a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x83F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F8A8u;
        // 0x83f8ac: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f8a8) {
            ctx->pc = 0x83F8C4u;
            goto label_83f8c4;
        }
    }
    ctx->pc = 0x83F8B0u;
    // 0x83f8b0: 0x324203ff  andi        $v0, $s2, 0x3FF
    ctx->pc = 0x83f8b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1023);
    // 0x83f8b4: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x83f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x83f8b8: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x83f8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x83f8bc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x83f8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_83f8c0:
    // 0x83f8c0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x83f8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_83f8c4:
    // 0x83f8c4: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x83f8c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x83f8c8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x83F8C8u;
    {
        const bool branch_taken_0x83f8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F8C8u;
        // 0x83f8cc: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f8c8) {
            ctx->pc = 0x83F910u;
            goto label_83f910;
        }
    }
    ctx->pc = 0x83F8D0u;
    // 0x83f8d0: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x83f8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x83f8d4: 0x254280a  movz        $a1, $s2, $s4
    ctx->pc = 0x83f8d4u;
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 18));
    // 0x83f8d8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x83f8d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x83f8dc: 0x1682000a  bne         $s4, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x83F8DCu;
    {
        const bool branch_taken_0x83f8dc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x83F8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F8DCu;
        // 0x83f8e0: 0xafa50018  sw          $a1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f8dc) {
            ctx->pc = 0x83F908u;
            goto label_83f908;
        }
    }
    ctx->pc = 0x83F8E4u;
    // 0x83f8e4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x83f8e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f8e8: 0x2b32021  addu        $a0, $s5, $s3
    ctx->pc = 0x83f8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x83f8ec: 0x2c52821  addu        $a1, $s6, $a1
    ctx->pc = 0x83f8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x83f8f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83f8f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f8f4: 0x24081000  addiu       $t0, $zero, 0x1000
    ctx->pc = 0x83f8f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x83f8f8: 0xc20fbb2  jal         func_83EEC8
    ctx->pc = 0x83F8F8u;
    SET_GPR_U32(ctx, 31, 0x83F900u);
    ctx->pc = 0x83F8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83F8F8u;
    // 0x83f8fc: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EEC8u, 0x83F8F8u, 0x83F900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83F900u;
label_83f900:
    // 0x83f900: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x83f900u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f904: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x83f904u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_83f908:
    // 0x83f908: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x83F908u;
    {
        const bool branch_taken_0x83f908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F908u;
        // 0x83f90c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f908) {
            ctx->pc = 0x83F9BCu;
            goto label_83f9bc;
        }
    }
    ctx->pc = 0x83F910u;
label_83f910:
    // 0x83f910: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x83F910u;
    {
        const bool branch_taken_0x83f910 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x83F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F910u;
        // 0x83f914: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f910) {
            ctx->pc = 0x83F93Cu;
            goto label_83f93c;
        }
    }
    ctx->pc = 0x83F918u;
    // 0x83f918: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x83f918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f91c: 0x2b32021  addu        $a0, $s5, $s3
    ctx->pc = 0x83f91cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x83f920: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83f920u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f924: 0x2c32821  addu        $a1, $s6, $v1
    ctx->pc = 0x83f924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x83f928: 0x24081000  addiu       $t0, $zero, 0x1000
    ctx->pc = 0x83f928u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x83f92c: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x83f92cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f930: 0xc20fbb2  jal         func_83EEC8
    ctx->pc = 0x83F930u;
    SET_GPR_U32(ctx, 31, 0x83F938u);
    ctx->pc = 0x83F934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83F930u;
    // 0x83f934: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EEC8u, 0x83F930u, 0x83F938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83F938u;
label_83f938:
    // 0x83f938: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x83f938u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_83f93c:
    // 0x83f93c: 0x25e102b  sltu        $v0, $s2, $fp
    ctx->pc = 0x83f93cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x83f940: 0x32e7ffff  andi        $a3, $s7, 0xFFFF
    ctx->pc = 0x83f940u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x83f944: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x83F944u;
    {
        const bool branch_taken_0x83f944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F944u;
        // 0x83f948: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f944) {
            ctx->pc = 0x83F978u;
            goto label_83f978;
        }
    }
    ctx->pc = 0x83F94Cu;
    // 0x83f94c: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x83f94cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x83f950: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x83f950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x83f954: 0x0  nop
    ctx->pc = 0x83f954u;
    // NOP
label_83f958:
    // 0x83f958: 0xbe202b  sltu        $a0, $a1, $fp
    ctx->pc = 0x83f958u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x83f95c: 0x1ef040  sll         $fp, $fp, 1
    ctx->pc = 0x83f95cu;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 30), 1));
    // 0x83f960: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x83f960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83f964: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x83f964u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x83f968: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x83f968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x83f96c: 0x25e102b  sltu        $v0, $s2, $fp
    ctx->pc = 0x83f96cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x83f970: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x83F970u;
    {
        const bool branch_taken_0x83f970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83F974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83F970u;
        // 0x83f974: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83f970) {
            ctx->pc = 0x83F958u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83f958;
        }
    }
    ctx->pc = 0x83F978u;
label_83f978:
    // 0x83f978: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x83f978u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x83f97c: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x83f97cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83f980: 0x34a50001  ori         $a1, $a1, 0x1
    ctx->pc = 0x83f980u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    // 0x83f984: 0x8fab0014  lw          $t3, 0x14($sp)
    ctx->pc = 0x83f984u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x83f988: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x83f988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x83f98c: 0x2b32021  addu        $a0, $s5, $s3
    ctx->pc = 0x83f98cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x83f990: 0x1052823  subu        $a1, $t0, $a1
    ctx->pc = 0x83f990u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x83f994: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83f994u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f998: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x83f998u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x83f99c: 0x24081000  addiu       $t0, $zero, 0x1000
    ctx->pc = 0x83f99cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x83f9a0: 0xb72821  addu        $a1, $a1, $s7
    ctx->pc = 0x83f9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    // 0x83f9a4: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x83f9a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f9a8: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x83f9a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f9ac: 0xc20fcf6  jal         func_83F3D8
    ctx->pc = 0x83F9ACu;
    SET_GPR_U32(ctx, 31, 0x83F9B4u);
    ctx->pc = 0x83F9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83F9ACu;
    // 0x83f9b0: 0x2452823  subu        $a1, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83F3D8u, 0x83F9ACu, 0x83F9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83F9B4u;
label_83f9b4:
    // 0x83f9b4: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x83f9b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x83f9b8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x83f9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_83f9bc:
    // 0x83f9bc: 0x5840001f  blezl       $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x83F9BCu;
    {
        const bool branch_taken_0x83f9bc = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x83f9bc) {
            ctx->pc = 0x83F9C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83F9BCu;
            // 0x83f9c0: 0x8f825ad0  lw          $v0, 0x5AD0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23248)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83FA3Cu;
            goto label_83fa3c;
        }
    }
    ctx->pc = 0x83F9C4u;
    // 0x83f9c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x83f9c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83f9c8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x83f9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83f9cc: 0x0  nop
    ctx->pc = 0x83f9ccu;
    // NOP
label_83f9d0:
    // 0x83f9d0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x83f9d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x83f9d4: 0x8f855ad0  lw          $a1, 0x5AD0($gp)
    ctx->pc = 0x83f9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23248)));
    // 0x83f9d8: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x83f9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x83f9dc: 0x722023  subu        $a0, $v1, $s2
    ctx->pc = 0x83f9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x83f9e0: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x83f9e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83f9e4: 0x85182b  sltu        $v1, $a0, $a1
    ctx->pc = 0x83f9e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x83f9e8: 0x83280b  movn        $a1, $a0, $v1
    ctx->pc = 0x83f9e8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
    // 0x83f9ec: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x83f9ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x83f9f0: 0xaf855ad0  sw          $a1, 0x5AD0($gp)
    ctx->pc = 0x83f9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23248), GPR_U32(ctx, 5));
    // 0x83f9f4: 0x92102b  sltu        $v0, $a0, $s2
    ctx->pc = 0x83f9f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x83f9f8: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x83f9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x83f9fc: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x83f9fcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x83fa00: 0xc20f952  jal         func_83E548
    ctx->pc = 0x83FA00u;
    SET_GPR_U32(ctx, 31, 0x83FA08u);
    ctx->pc = 0x83FA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83FA00u;
    // 0x83fa04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83E548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83E548u, 0x83FA00u, 0x83FA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83FA08u;
label_83fa08:
    // 0x83fa08: 0x8f825ad0  lw          $v0, 0x5AD0($gp)
    ctx->pc = 0x83fa08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23248)));
    // 0x83fa0c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x83FA0Cu;
    {
        const bool branch_taken_0x83fa0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FA0Cu;
        // 0x83fa10: 0x8fa5000c  lw          $a1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fa0c) {
            ctx->pc = 0x83FA2Cu;
            goto label_83fa2c;
        }
    }
    ctx->pc = 0x83FA14u;
    // 0x83fa14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83fa14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fa18: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x83fa18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fa1c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x83fa1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fa20: 0xc20fa1e  jal         func_83E878
    ctx->pc = 0x83FA20u;
    SET_GPR_U32(ctx, 31, 0x83FA28u);
    ctx->pc = 0x83FA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83FA20u;
    // 0x83fa24: 0x27a80004  addiu       $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83E878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83E878u, 0x83FA20u, 0x83FA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83FA28u;
label_83fa28:
    // 0x83fa28: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x83fa28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_83fa2c:
    // 0x83fa2c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x83fa2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x83fa30: 0x1620ffe7  bnez        $s1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x83FA30u;
    {
        const bool branch_taken_0x83fa30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x83FA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FA30u;
        // 0x83fa34: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fa30) {
            ctx->pc = 0x83F9D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83f9d0;
        }
    }
    ctx->pc = 0x83FA38u;
    // 0x83fa38: 0x8f825ad0  lw          $v0, 0x5AD0($gp)
    ctx->pc = 0x83fa38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23248)));
label_83fa3c:
    // 0x83fa3c: 0x1440ff94  bnez        $v0, . + 4 + (-0x6C << 2)
    ctx->pc = 0x83FA3Cu;
    {
        const bool branch_taken_0x83fa3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83FA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FA3Cu;
        // 0x83fa40: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fa3c) {
            ctx->pc = 0x83F890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83f890;
        }
    }
    ctx->pc = 0x83FA44u;
label_83fa44:
    // 0x83fa44: 0x12800009  beqz        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x83FA44u;
    {
        const bool branch_taken_0x83fa44 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FA44u;
        // 0x83fa48: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fa44) {
            ctx->pc = 0x83FA6Cu;
            goto label_83fa6c;
        }
    }
    ctx->pc = 0x83FA4Cu;
    // 0x83fa4c: 0x2b32021  addu        $a0, $s5, $s3
    ctx->pc = 0x83fa4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x83fa50: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x83fa50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fa54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83fa54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fa58: 0x2c22821  addu        $a1, $s6, $v0
    ctx->pc = 0x83fa58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x83fa5c: 0x24081000  addiu       $t0, $zero, 0x1000
    ctx->pc = 0x83fa5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x83fa60: 0xc20fbb2  jal         func_83EEC8
    ctx->pc = 0x83FA60u;
    SET_GPR_U32(ctx, 31, 0x83FA68u);
    ctx->pc = 0x83FA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83FA60u;
    // 0x83fa64: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EEC8u, 0x83FA60u, 0x83FA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83FA68u;
label_83fa68:
    // 0x83fa68: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x83fa68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_83fa6c:
    // 0x83fa6c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x83fa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x83fa70: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x83fa70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fa74: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x83FA74u;
    {
        const bool branch_taken_0x83fa74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x83FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FA74u;
        // 0x83fa78: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fa74) {
            ctx->pc = 0x83FAA8u;
            goto label_83faa8;
        }
    }
    ctx->pc = 0x83FA7Cu;
    // 0x83fa7c: 0x2b33021  addu        $a2, $s5, $s3
    ctx->pc = 0x83fa7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x83fa80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x83fa80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fa84: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83fa84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83fa88: 0xc20fae8  jal         func_83EBA0
    ctx->pc = 0x83FA88u;
    SET_GPR_U32(ctx, 31, 0x83FA90u);
    ctx->pc = 0x83FA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83FA88u;
    // 0x83fa8c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EBA0u, 0x83FA88u, 0x83FA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83FA90u;
label_83fa90:
    // 0x83fa90: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x83fa90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x83fa94: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x83fa94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fa98: 0xc20fb1e  jal         func_83EC78
    ctx->pc = 0x83FA98u;
    SET_GPR_U32(ctx, 31, 0x83FAA0u);
    ctx->pc = 0x83FA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83FA98u;
    // 0x83fa9c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EC78u, 0x83FA98u, 0x83FAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83FAA0u;
label_83faa0:
    // 0x83faa0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x83FAA0u;
    {
        const bool branch_taken_0x83faa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FAA0u;
        // 0x83faa4: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83faa0) {
            ctx->pc = 0x83FB0Cu;
            goto label_83fb0c;
        }
    }
    ctx->pc = 0x83FAA8u;
label_83faa8:
    // 0x83faa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x83faa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83faac: 0x14820015  bne         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x83FAACu;
    {
        const bool branch_taken_0x83faac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x83FAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FAACu;
        // 0x83fab0: 0x2b31021  addu        $v0, $s5, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83faac) {
            ctx->pc = 0x83FB04u;
            goto label_83fb04;
        }
    }
    ctx->pc = 0x83FAB4u;
    // 0x83fab4: 0x2b33021  addu        $a2, $s5, $s3
    ctx->pc = 0x83fab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x83fab8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83fab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83fabc: 0xc20fae8  jal         func_83EBA0
    ctx->pc = 0x83FABCu;
    SET_GPR_U32(ctx, 31, 0x83FAC4u);
    ctx->pc = 0x83FAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83FABCu;
    // 0x83fac0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EBA0u, 0x83FABCu, 0x83FAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83FAC4u;
label_83fac4:
    // 0x83fac4: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x83fac4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x83fac8: 0x8f834ddc  lw          $v1, 0x4DDC($gp)
    ctx->pc = 0x83fac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19932)));
    // 0x83facc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x83faccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x83fad0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x83FAD0u;
    {
        const bool branch_taken_0x83fad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x83FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FAD0u;
        // 0x83fad4: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fad0) {
            ctx->pc = 0x83FB0Cu;
            goto label_83fb0c;
        }
    }
    ctx->pc = 0x83FAD8u;
    // 0x83fad8: 0x2b33021  addu        $a2, $s5, $s3
    ctx->pc = 0x83fad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x83fadc: 0x0  nop
    ctx->pc = 0x83fadcu;
    // NOP
label_83fae0:
    // 0x83fae0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x83fae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x83fae4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83fae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83fae8: 0xc20fae8  jal         func_83EBA0
    ctx->pc = 0x83FAE8u;
    SET_GPR_U32(ctx, 31, 0x83FAF0u);
    ctx->pc = 0x83FAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83FAE8u;
    // 0x83faec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EBA0u, 0x83FAE8u, 0x83FAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83FAF0u;
label_83faf0:
    // 0x83faf0: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x83faf0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x83faf4: 0x1233fffa  beq         $s1, $s3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83FAF4u;
    {
        const bool branch_taken_0x83faf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x83FAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FAF4u;
        // 0x83faf8: 0x2b33021  addu        $a2, $s5, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83faf4) {
            ctx->pc = 0x83FAE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83fae0;
        }
    }
    ctx->pc = 0x83FAFCu;
    // 0x83fafc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x83FAFCu;
    {
        const bool branch_taken_0x83fafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x83fafc) {
            ctx->pc = 0x83FB0Cu;
            goto label_83fb0c;
        }
    }
    ctx->pc = 0x83FB04u;
label_83fb04:
    // 0x83fb04: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x83fb04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x83fb08: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x83fb08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_83fb0c:
    // 0x83fb0c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x83FB0Cu;
    SET_GPR_U32(ctx, 31, 0x83FB14u);
    ctx->pc = 0x83FB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83FB0Cu;
    // 0x83fb10: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x83FB0Cu, 0x83FB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83FB14u;
label_83fb14:
    // 0x83fb14: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x83fb14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x83fb18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83fb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83fb1c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x83fb1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x83fb20: 0xacb30008  sw          $s3, 0x8($a1)
    ctx->pc = 0x83fb20u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 19));
    // 0x83fb24: 0xacb30004  sw          $s3, 0x4($a1)
    ctx->pc = 0x83fb24u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 19));
    // 0x83fb28: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x83fb28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x83fb2c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x83fb2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x83fb30: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x83fb30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x83fb34: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x83fb34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x83fb38: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x83fb38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x83fb3c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x83fb3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x83fb40: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x83fb40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83fb44: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x83fb44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83fb48: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x83fb48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83fb4c: 0x3e00008  jr          $ra
    ctx->pc = 0x83FB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83FB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FB4Cu;
        // 0x83fb50: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83FB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83FB54u;
}
