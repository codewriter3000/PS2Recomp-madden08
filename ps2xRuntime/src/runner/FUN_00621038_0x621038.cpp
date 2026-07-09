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

// Function: FUN_00621038
// Address: 0x621038 - 0x6212d8
void FUN_00621038_0x621038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00621038_0x621038");
#endif

    switch (ctx->pc) {
        case 0x621078u: goto label_621078;
        case 0x621080u: goto label_621080;
        case 0x621090u: goto label_621090;
        case 0x621130u: goto label_621130;
        case 0x62116cu: goto label_62116c;
        case 0x621188u: goto label_621188;
        case 0x6211d8u: goto label_6211d8;
        case 0x621200u: goto label_621200;
        case 0x62122cu: goto label_62122c;
        case 0x621254u: goto label_621254;
        default: break;
    }

    ctx->pc = 0x621038u;

    // 0x621038: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x621038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x62103c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x62103cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x621040: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x621040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x621044: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x621044u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621048: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x621048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x62104c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x62104cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621050: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x621050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x621054: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x621054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621058: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x621058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x62105c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x62105cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x621060: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x621060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x621064: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x621064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x621068: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x621068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x62106c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x62106cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x621070: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x621070u;
    SET_GPR_U32(ctx, 31, 0x621078u);
    ctx->pc = 0x621074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621070u;
    // 0x621074: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x621070u, 0x621078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621078u;
label_621078:
    // 0x621078: 0xc18815e  jal         func_620578
    ctx->pc = 0x621078u;
    SET_GPR_U32(ctx, 31, 0x621080u);
    ctx->pc = 0x62107Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621078u;
    // 0x62107c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620578u, 0x621078u, 0x621080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621080u;
label_621080:
    // 0x621080: 0x13c00089  beqz        $fp, . + 4 + (0x89 << 2)
    ctx->pc = 0x621080u;
    {
        const bool branch_taken_0x621080 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x621084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621080u;
        // 0x621084: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621080) {
            ctx->pc = 0x6212A8u;
            goto label_6212a8;
        }
    }
    ctx->pc = 0x621088u;
    // 0x621088: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x621088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62108c: 0x0  nop
    ctx->pc = 0x62108cu;
    // NOP
label_621090:
    // 0x621090: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x621090u;
    {
        const bool branch_taken_0x621090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x621094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621090u;
        // 0x621094: 0x320300ff  andi        $v1, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x621090) {
            ctx->pc = 0x6210A8u;
            goto label_6210a8;
        }
    }
    ctx->pc = 0x621098u;
    // 0x621098: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x621098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x62109c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x62109cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x6210a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6210A0u;
    {
        const bool branch_taken_0x6210a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6210A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6210A0u;
        // 0x6210a4: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6210a0) {
            ctx->pc = 0x6210BCu;
            goto label_6210bc;
        }
    }
    ctx->pc = 0x6210A8u;
label_6210a8:
    // 0x6210a8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6210a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6210ac: 0x3c21823  subu        $v1, $fp, $v0
    ctx->pc = 0x6210acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x6210b0: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x6210b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x6210b4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x6210b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x6210b8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x6210b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_6210bc:
    // 0x6210bc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6210bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6210c0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6210c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6210c4: 0x622818  mult        $a1, $v1, $v0
    ctx->pc = 0x6210c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6210c8: 0xb62021  addu        $a0, $a1, $s6
    ctx->pc = 0x6210c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x6210cc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6210ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6210d0: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x6210d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x6210d4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6210d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6210d8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6210d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6210dc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6210dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6210e0: 0x5460006e  bnel        $v1, $zero, . + 4 + (0x6E << 2)
    ctx->pc = 0x6210E0u;
    {
        const bool branch_taken_0x6210e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6210e0) {
            ctx->pc = 0x6210E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6210E0u;
            // 0x6210e4: 0x8fb0001c  lw          $s0, 0x1C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62129Cu;
            goto label_62129c;
        }
    }
    ctx->pc = 0x6210E8u;
    // 0x6210e8: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x6210e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6210ec: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x6210ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6210f0: 0x5440006a  bnel        $v0, $zero, . + 4 + (0x6A << 2)
    ctx->pc = 0x6210F0u;
    {
        const bool branch_taken_0x6210f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6210f0) {
            ctx->pc = 0x6210F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6210F0u;
            // 0x6210f4: 0x8fb0001c  lw          $s0, 0x1C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62129Cu;
            goto label_62129c;
        }
    }
    ctx->pc = 0x6210F8u;
    // 0x6210f8: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x6210f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6210fc: 0x10620066  beq         $v1, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x6210FCu;
    {
        const bool branch_taken_0x6210fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x621100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6210FCu;
        // 0x621100: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6210fc) {
            ctx->pc = 0x621298u;
            goto label_621298;
        }
    }
    ctx->pc = 0x621104u;
    // 0x621104: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x621104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x621108: 0x2e100005  sltiu       $s0, $s0, 0x5
    ctx->pc = 0x621108u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x62110c: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x62110cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x621110: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x621110u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x621114: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x621114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x621118: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x621118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x62111c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x62111cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621120: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x621120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x621124: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x621124u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621128: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x621128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x62112c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x62112cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_621130:
    // 0x621130: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x621130u;
    {
        const bool branch_taken_0x621130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x621134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621130u;
        // 0x621134: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621130) {
            ctx->pc = 0x62117Cu;
            goto label_62117c;
        }
    }
    ctx->pc = 0x621138u;
    // 0x621138: 0x16600011  bnez        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x621138u;
    {
        const bool branch_taken_0x621138 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x62113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621138u;
        // 0x62113c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621138) {
            ctx->pc = 0x621180u;
            goto label_621180;
        }
    }
    ctx->pc = 0x621140u;
    // 0x621140: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x621140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x621144: 0x762021  addu        $a0, $v1, $s6
    ctx->pc = 0x621144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x621148: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x621148u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x62114c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x62114cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x621150: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x621150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x621154: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x621154u;
    {
        const bool branch_taken_0x621154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x621158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621154u;
        // 0x621158: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621154) {
            ctx->pc = 0x621178u;
            goto label_621178;
        }
    }
    ctx->pc = 0x62115Cu;
    // 0x62115c: 0x92f0018a  lbu         $s0, 0x18A($s7)
    ctx->pc = 0x62115cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 394)));
    // 0x621160: 0xa2e2018a  sb          $v0, 0x18A($s7)
    ctx->pc = 0x621160u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 394), (uint8_t)GPR_U32(ctx, 2));
    // 0x621164: 0xc189620  jal         func_625880
    ctx->pc = 0x621164u;
    SET_GPR_U32(ctx, 31, 0x62116Cu);
    ctx->pc = 0x621168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621164u;
    // 0x621168: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625880u, 0x621164u, 0x62116Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62116Cu;
label_62116c:
    // 0x62116c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x62116cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621170: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x621170u;
    {
        const bool branch_taken_0x621170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621170u;
        // 0x621174: 0xa2f0018a  sb          $s0, 0x18A($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 394), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621170) {
            ctx->pc = 0x62118Cu;
            goto label_62118c;
        }
    }
    ctx->pc = 0x621178u;
label_621178:
    // 0x621178: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x621178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_62117c:
    // 0x62117c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x62117cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_621180:
    // 0x621180: 0xc188356  jal         func_620D58
    ctx->pc = 0x621180u;
    SET_GPR_U32(ctx, 31, 0x621188u);
    ctx->pc = 0x621184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621180u;
    // 0x621184: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620D58u, 0x621180u, 0x621188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621188u;
label_621188:
    // 0x621188: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x621188u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_62118c:
    // 0x62118c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x62118cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x621190: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x621190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x621194: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x621194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x621198: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x621198u;
    {
        const bool branch_taken_0x621198 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x62119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621198u;
        // 0x62119c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621198) {
            ctx->pc = 0x6211ACu;
            goto label_6211ac;
        }
    }
    ctx->pc = 0x6211A0u;
    // 0x6211a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6211a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6211a4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6211A4u;
    {
        const bool branch_taken_0x6211a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6211A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6211A4u;
        // 0x6211a8: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6211a4) {
            ctx->pc = 0x621280u;
            goto label_621280;
        }
    }
    ctx->pc = 0x6211ACu;
label_6211ac:
    // 0x6211ac: 0x92a20008  lbu         $v0, 0x8($s5)
    ctx->pc = 0x6211acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x6211b0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x6211b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x6211b4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6211b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6211b8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6211B8u;
    {
        const bool branch_taken_0x6211b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6211BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6211B8u;
        // 0x6211bc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6211b8) {
            ctx->pc = 0x62120Cu;
            goto label_62120c;
        }
    }
    ctx->pc = 0x6211C0u;
    // 0x6211c0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x6211c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6211c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6211c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6211c8: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x6211c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6211cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6211CCu;
    {
        const bool branch_taken_0x6211cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6211D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6211CCu;
        // 0x6211d0: 0x769021  addu        $s2, $v1, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6211cc) {
            ctx->pc = 0x6211DCu;
            goto label_6211dc;
        }
    }
    ctx->pc = 0x6211D4u;
    // 0x6211d4: 0x0  nop
    ctx->pc = 0x6211d4u;
    // NOP
label_6211d8:
    // 0x6211d8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6211d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6211dc:
    // 0x6211dc: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x6211dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x6211e0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6211E0u;
    {
        const bool branch_taken_0x6211e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6211e0) {
            ctx->pc = 0x62120Cu;
            goto label_62120c;
        }
    }
    ctx->pc = 0x6211E8u;
    // 0x6211e8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6211e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6211ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x6211ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6211f0: 0x5082fff9  beql        $a0, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6211F0u;
    {
        const bool branch_taken_0x6211f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6211f0) {
            ctx->pc = 0x6211F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6211F0u;
            // 0x6211f4: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6211D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6211d8;
        }
    }
    ctx->pc = 0x6211F8u;
    // 0x6211f8: 0xc189620  jal         func_625880
    ctx->pc = 0x6211F8u;
    SET_GPR_U32(ctx, 31, 0x621200u);
    ctx->pc = 0x625880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625880u, 0x6211F8u, 0x621200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621200u;
label_621200:
    // 0x621200: 0x5453fff5  bnel        $v0, $s3, . + 4 + (-0xB << 2)
    ctx->pc = 0x621200u;
    {
        const bool branch_taken_0x621200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x621200) {
            ctx->pc = 0x621204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x621200u;
            // 0x621204: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6211D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6211d8;
        }
    }
    ctx->pc = 0x621208u;
    // 0x621208: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x621208u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_62120c:
    // 0x62120c: 0x1680001d  bnez        $s4, . + 4 + (0x1D << 2)
    ctx->pc = 0x62120Cu;
    {
        const bool branch_taken_0x62120c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x621210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62120Cu;
        // 0x621210: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62120c) {
            ctx->pc = 0x621284u;
            goto label_621284;
        }
    }
    ctx->pc = 0x621214u;
    // 0x621214: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x621214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x621218: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x621218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62121c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x62121cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621220: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x621220u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621224: 0xc18820a  jal         func_620828
    ctx->pc = 0x621224u;
    SET_GPR_U32(ctx, 31, 0x62122Cu);
    ctx->pc = 0x621228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621224u;
    // 0x621228: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620828u, 0x621224u, 0x62122Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62122Cu;
label_62122c:
    // 0x62122c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x62122Cu;
    {
        const bool branch_taken_0x62122c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x621230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62122Cu;
        // 0x621230: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62122c) {
            ctx->pc = 0x621280u;
            goto label_621280;
        }
    }
    ctx->pc = 0x621234u;
    // 0x621234: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x621234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x621238: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x621238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x62123c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x62123cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621240: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x621240u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x621244: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x621244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x621248: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x621248u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x62124c: 0xc189a64  jal         func_626990
    ctx->pc = 0x62124Cu;
    SET_GPR_U32(ctx, 31, 0x621254u);
    ctx->pc = 0x621250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62124Cu;
    // 0x621250: 0x108402  srl         $s0, $s0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x62124Cu, 0x621254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621254u;
label_621254:
    // 0x621254: 0x2f08021  addu        $s0, $s7, $s0
    ctx->pc = 0x621254u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x621258: 0xa202016c  sb          $v0, 0x16C($s0)
    ctx->pc = 0x621258u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 364), (uint8_t)GPR_U32(ctx, 2));
    // 0x62125c: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x62125cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x621260: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x621260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x621264: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x621264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x621268: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x621268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x62126c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x62126cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x621270: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x621270u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x621274: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x621274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x621278: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x621278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62127c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x62127cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_621280:
    // 0x621280: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x621280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_621284:
    // 0x621284: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x621284u;
    {
        const bool branch_taken_0x621284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x621288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621284u;
        // 0x621288: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621284) {
            ctx->pc = 0x621298u;
            goto label_621298;
        }
    }
    ctx->pc = 0x62128Cu;
    // 0x62128c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x62128cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x621290: 0x1440ffa7  bnez        $v0, . + 4 + (-0x59 << 2)
    ctx->pc = 0x621290u;
    {
        const bool branch_taken_0x621290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x621294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621290u;
        // 0x621294: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621290) {
            ctx->pc = 0x621130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_621130;
        }
    }
    ctx->pc = 0x621298u;
label_621298:
    // 0x621298: 0x8fb0001c  lw          $s0, 0x1C($sp)
    ctx->pc = 0x621298u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_62129c:
    // 0x62129c: 0x21e102b  sltu        $v0, $s0, $fp
    ctx->pc = 0x62129cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x6212a0: 0x1440ff7b  bnez        $v0, . + 4 + (-0x85 << 2)
    ctx->pc = 0x6212A0u;
    {
        const bool branch_taken_0x6212a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6212A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6212A0u;
        // 0x6212a4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6212a0) {
            ctx->pc = 0x621090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_621090;
        }
    }
    ctx->pc = 0x6212A8u;
label_6212a8:
    // 0x6212a8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6212a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6212ac: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6212acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6212b0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6212b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6212b4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6212b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6212b8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6212b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6212bc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6212bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6212c0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6212c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6212c4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x6212c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6212c8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x6212c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6212cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6212ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6212d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6212D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6212D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6212D0u;
        // 0x6212d4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6212D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6212D8u;
}
