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

// Function: FUN_002bb130
// Address: 0x2bb130 - 0x2bb328
void FUN_002bb130_0x2bb130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bb130_0x2bb130");
#endif

    switch (ctx->pc) {
        case 0x2bb17cu: goto label_2bb17c;
        case 0x2bb18cu: goto label_2bb18c;
        case 0x2bb19cu: goto label_2bb19c;
        case 0x2bb1acu: goto label_2bb1ac;
        case 0x2bb1d4u: goto label_2bb1d4;
        case 0x2bb228u: goto label_2bb228;
        case 0x2bb250u: goto label_2bb250;
        case 0x2bb264u: goto label_2bb264;
        case 0x2bb278u: goto label_2bb278;
        case 0x2bb28cu: goto label_2bb28c;
        case 0x2bb29cu: goto label_2bb29c;
        case 0x2bb2b0u: goto label_2bb2b0;
        case 0x2bb2c4u: goto label_2bb2c4;
        case 0x2bb2dcu: goto label_2bb2dc;
        case 0x2bb2f0u: goto label_2bb2f0;
        case 0x2bb304u: goto label_2bb304;
        default: break;
    }

    ctx->pc = 0x2bb130u;

    // 0x2bb130: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2bb130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2bb134: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2bb134u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2bb138: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2bb138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2bb13c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2bb13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2bb140: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2bb140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2bb144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bb144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bb148: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x2bb148u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb14c: 0x2c830015  sltiu       $v1, $a0, 0x15
    ctx->pc = 0x2bb14cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x2bb150: 0x1060006e  beqz        $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x2BB150u;
    {
        const bool branch_taken_0x2bb150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB150u;
        // 0x2bb154: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb150) {
            ctx->pc = 0x2BB30Cu;
            goto label_2bb30c;
        }
    }
    ctx->pc = 0x2BB158u;
    // 0x2bb158: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2bb158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2bb15c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2bb15cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2bb160: 0x244248c0  addiu       $v0, $v0, 0x48C0
    ctx->pc = 0x2bb160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18624));
    // 0x2bb164: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bb164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bb168: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2bb168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bb16c: 0x800008  jr          $a0
    ctx->pc = 0x2BB16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BB174u: goto label_2bb174;
            case 0x2BB184u: goto label_2bb184;
            case 0x2BB194u: goto label_2bb194;
            case 0x2BB1A4u: goto label_2bb1a4;
            case 0x2BB1B4u: goto label_2bb1b4;
            case 0x2BB1DCu: goto label_2bb1dc;
            case 0x2BB230u: goto label_2bb230;
            case 0x2BB258u: goto label_2bb258;
            case 0x2BB26Cu: goto label_2bb26c;
            case 0x2BB280u: goto label_2bb280;
            case 0x2BB294u: goto label_2bb294;
            case 0x2BB2A4u: goto label_2bb2a4;
            case 0x2BB2B8u: goto label_2bb2b8;
            case 0x2BB2CCu: goto label_2bb2cc;
            case 0x2BB2E4u: goto label_2bb2e4;
            case 0x2BB2F8u: goto label_2bb2f8;
            case 0x2BB30Cu: goto label_2bb30c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB16Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BB174u;
label_2bb174:
    // 0x2bb174: 0xc0ae908  jal         func_2BA420
    ctx->pc = 0x2BB174u;
    SET_GPR_U32(ctx, 31, 0x2BB17Cu);
    ctx->pc = 0x2BA420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA420u, 0x2BB174u, 0x2BB17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB17Cu;
label_2bb17c:
    // 0x2bb17c: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x2BB17Cu;
    {
        const bool branch_taken_0x2bb17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB17Cu;
        // 0x2bb180: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb17c) {
            ctx->pc = 0x2BB318u;
            goto label_2bb318;
        }
    }
    ctx->pc = 0x2BB184u;
label_2bb184:
    // 0x2bb184: 0xc0ae91e  jal         func_2BA478
    ctx->pc = 0x2BB184u;
    SET_GPR_U32(ctx, 31, 0x2BB18Cu);
    ctx->pc = 0x2BA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA478u, 0x2BB184u, 0x2BB18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB18Cu;
label_2bb18c:
    // 0x2bb18c: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x2BB18Cu;
    {
        const bool branch_taken_0x2bb18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB18Cu;
        // 0x2bb190: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb18c) {
            ctx->pc = 0x2BB318u;
            goto label_2bb318;
        }
    }
    ctx->pc = 0x2BB194u;
label_2bb194:
    // 0x2bb194: 0xc0ae920  jal         func_2BA480
    ctx->pc = 0x2BB194u;
    SET_GPR_U32(ctx, 31, 0x2BB19Cu);
    ctx->pc = 0x2BA480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA480u, 0x2BB194u, 0x2BB19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB19Cu;
label_2bb19c:
    // 0x2bb19c: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x2BB19Cu;
    {
        const bool branch_taken_0x2bb19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB19Cu;
        // 0x2bb1a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb19c) {
            ctx->pc = 0x2BB314u;
            goto label_2bb314;
        }
    }
    ctx->pc = 0x2BB1A4u;
label_2bb1a4:
    // 0x2bb1a4: 0xc0ae922  jal         func_2BA488
    ctx->pc = 0x2BB1A4u;
    SET_GPR_U32(ctx, 31, 0x2BB1ACu);
    ctx->pc = 0x2BA488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA488u, 0x2BB1A4u, 0x2BB1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB1ACu;
label_2bb1ac:
    // 0x2bb1ac: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x2BB1ACu;
    {
        const bool branch_taken_0x2bb1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB1ACu;
        // 0x2bb1b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb1ac) {
            ctx->pc = 0x2BB314u;
            goto label_2bb314;
        }
    }
    ctx->pc = 0x2BB1B4u;
label_2bb1b4:
    // 0x2bb1b4: 0x8d820008  lw          $v0, 0x8($t4)
    ctx->pc = 0x2bb1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x2bb1b8: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x2bb1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2bb1bc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2bb1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bb1c0: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x2bb1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2bb1c4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2bb1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2bb1c8: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2bb1c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2bb1cc: 0xc0ae930  jal         func_2BA4C0
    ctx->pc = 0x2BB1CCu;
    SET_GPR_U32(ctx, 31, 0x2BB1D4u);
    ctx->pc = 0x2BB1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB1CCu;
    // 0x2bb1d0: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA4C0u, 0x2BB1CCu, 0x2BB1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB1D4u;
label_2bb1d4:
    // 0x2bb1d4: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x2BB1D4u;
    {
        const bool branch_taken_0x2bb1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB1D4u;
        // 0x2bb1d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb1d4) {
            ctx->pc = 0x2BB318u;
            goto label_2bb318;
        }
    }
    ctx->pc = 0x2BB1DCu;
label_2bb1dc:
    // 0x2bb1dc: 0x8d840014  lw          $a0, 0x14($t4)
    ctx->pc = 0x2bb1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x2bb1e0: 0x8d820010  lw          $v0, 0x10($t4)
    ctx->pc = 0x2bb1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x2bb1e4: 0x8c8b0000  lw          $t3, 0x0($a0)
    ctx->pc = 0x2bb1e4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2bb1e8: 0x8d880008  lw          $t0, 0x8($t4)
    ctx->pc = 0x2bb1e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x2bb1ec: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x2bb1ecu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bb1f0: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x2bb1f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x2bb1f4: 0x8d83000c  lw          $v1, 0xC($t4)
    ctx->pc = 0x2bb1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x2bb1f8: 0xb5880  sll         $t3, $t3, 2
    ctx->pc = 0x2bb1f8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x2bb1fc: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x2bb1fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x2bb200: 0x8d070004  lw          $a3, 0x4($t0)
    ctx->pc = 0x2bb200u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2bb204: 0x8b5821  addu        $t3, $a0, $t3
    ctx->pc = 0x2bb204u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x2bb208: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x2bb208u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2bb20c: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x2bb20cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x2bb210: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x2bb210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2bb214: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x2bb214u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2bb218: 0x4a5021  addu        $t2, $v0, $t2
    ctx->pc = 0x2bb218u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x2bb21c: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x2bb21cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2bb220: 0xc0ae95c  jal         func_2BA570
    ctx->pc = 0x2BB220u;
    SET_GPR_U32(ctx, 31, 0x2BB228u);
    ctx->pc = 0x2BB224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB220u;
    // 0x2bb224: 0x8c680008  lw          $t0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA570u, 0x2BB220u, 0x2BB228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB228u;
label_2bb228:
    // 0x2bb228: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2BB228u;
    {
        const bool branch_taken_0x2bb228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB228u;
        // 0x2bb22c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb228) {
            ctx->pc = 0x2BB318u;
            goto label_2bb318;
        }
    }
    ctx->pc = 0x2BB230u;
label_2bb230:
    // 0x2bb230: 0x8d820008  lw          $v0, 0x8($t4)
    ctx->pc = 0x2bb230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x2bb234: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x2bb234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2bb238: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2bb238u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bb23c: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x2bb23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2bb240: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2bb240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2bb244: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2bb244u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2bb248: 0xc0ae9ce  jal         func_2BA738
    ctx->pc = 0x2BB248u;
    SET_GPR_U32(ctx, 31, 0x2BB250u);
    ctx->pc = 0x2BB24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB248u;
    // 0x2bb24c: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA738u, 0x2BB248u, 0x2BB250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB250u;
label_2bb250:
    // 0x2bb250: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2BB250u;
    {
        const bool branch_taken_0x2bb250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB250u;
        // 0x2bb254: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb250) {
            ctx->pc = 0x2BB318u;
            goto label_2bb318;
        }
    }
    ctx->pc = 0x2BB258u;
label_2bb258:
    // 0x2bb258: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x2bb258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2bb25c: 0xc0ae9ee  jal         func_2BA7B8
    ctx->pc = 0x2BB25Cu;
    SET_GPR_U32(ctx, 31, 0x2BB264u);
    ctx->pc = 0x2BB260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB25Cu;
    // 0x2bb260: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA7B8u, 0x2BB25Cu, 0x2BB264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB264u;
label_2bb264:
    // 0x2bb264: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2BB264u;
    {
        const bool branch_taken_0x2bb264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB264u;
        // 0x2bb268: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb264) {
            ctx->pc = 0x2BB314u;
            goto label_2bb314;
        }
    }
    ctx->pc = 0x2BB26Cu;
label_2bb26c:
    // 0x2bb26c: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x2bb26cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2bb270: 0xc0aea06  jal         func_2BA818
    ctx->pc = 0x2BB270u;
    SET_GPR_U32(ctx, 31, 0x2BB278u);
    ctx->pc = 0x2BB274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB270u;
    // 0x2bb274: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA818u, 0x2BB270u, 0x2BB278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB278u;
label_2bb278:
    // 0x2bb278: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2BB278u;
    {
        const bool branch_taken_0x2bb278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB278u;
        // 0x2bb27c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb278) {
            ctx->pc = 0x2BB314u;
            goto label_2bb314;
        }
    }
    ctx->pc = 0x2BB280u;
label_2bb280:
    // 0x2bb280: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x2bb280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2bb284: 0xc0aea1a  jal         func_2BA868
    ctx->pc = 0x2BB284u;
    SET_GPR_U32(ctx, 31, 0x2BB28Cu);
    ctx->pc = 0x2BB288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB284u;
    // 0x2bb288: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA868u, 0x2BB284u, 0x2BB28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB28Cu;
label_2bb28c:
    // 0x2bb28c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2BB28Cu;
    {
        const bool branch_taken_0x2bb28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB28Cu;
        // 0x2bb290: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb28c) {
            ctx->pc = 0x2BB314u;
            goto label_2bb314;
        }
    }
    ctx->pc = 0x2BB294u;
label_2bb294:
    // 0x2bb294: 0xc0aea2a  jal         func_2BA8A8
    ctx->pc = 0x2BB294u;
    SET_GPR_U32(ctx, 31, 0x2BB29Cu);
    ctx->pc = 0x2BA8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA8A8u, 0x2BB294u, 0x2BB29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB29Cu;
label_2bb29c:
    // 0x2bb29c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2BB29Cu;
    {
        const bool branch_taken_0x2bb29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB29Cu;
        // 0x2bb2a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb29c) {
            ctx->pc = 0x2BB314u;
            goto label_2bb314;
        }
    }
    ctx->pc = 0x2BB2A4u;
label_2bb2a4:
    // 0x2bb2a4: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x2bb2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2bb2a8: 0xc0aea68  jal         func_2BA9A0
    ctx->pc = 0x2BB2A8u;
    SET_GPR_U32(ctx, 31, 0x2BB2B0u);
    ctx->pc = 0x2BB2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB2A8u;
    // 0x2bb2ac: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA9A0u, 0x2BB2A8u, 0x2BB2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB2B0u;
label_2bb2b0:
    // 0x2bb2b0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2BB2B0u;
    {
        const bool branch_taken_0x2bb2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB2B0u;
        // 0x2bb2b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb2b0) {
            ctx->pc = 0x2BB314u;
            goto label_2bb314;
        }
    }
    ctx->pc = 0x2BB2B8u;
label_2bb2b8:
    // 0x2bb2b8: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x2bb2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2bb2bc: 0xc0aea44  jal         func_2BA910
    ctx->pc = 0x2BB2BCu;
    SET_GPR_U32(ctx, 31, 0x2BB2C4u);
    ctx->pc = 0x2BB2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB2BCu;
    // 0x2bb2c0: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA910u, 0x2BB2BCu, 0x2BB2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB2C4u;
label_2bb2c4:
    // 0x2bb2c4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2BB2C4u;
    {
        const bool branch_taken_0x2bb2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB2C4u;
        // 0x2bb2c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb2c4) {
            ctx->pc = 0x2BB314u;
            goto label_2bb314;
        }
    }
    ctx->pc = 0x2BB2CCu;
label_2bb2cc:
    // 0x2bb2cc: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x2bb2ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x2bb2d0: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x2bb2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2bb2d4: 0xc0aea8c  jal         func_2BAA30
    ctx->pc = 0x2BB2D4u;
    SET_GPR_U32(ctx, 31, 0x2BB2DCu);
    ctx->pc = 0x2BB2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB2D4u;
    // 0x2bb2d8: 0x8d850004  lw          $a1, 0x4($t4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BAA30u, 0x2BB2D4u, 0x2BB2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB2DCu;
label_2bb2dc:
    // 0x2bb2dc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2BB2DCu;
    {
        const bool branch_taken_0x2bb2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB2DCu;
        // 0x2bb2e0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb2dc) {
            ctx->pc = 0x2BB314u;
            goto label_2bb314;
        }
    }
    ctx->pc = 0x2BB2E4u;
label_2bb2e4:
    // 0x2bb2e4: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x2bb2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2bb2e8: 0xc0aec1a  jal         func_2BB068
    ctx->pc = 0x2BB2E8u;
    SET_GPR_U32(ctx, 31, 0x2BB2F0u);
    ctx->pc = 0x2BB2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB2E8u;
    // 0x2bb2ec: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB068u, 0x2BB2E8u, 0x2BB2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB2F0u;
label_2bb2f0:
    // 0x2bb2f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2BB2F0u;
    {
        const bool branch_taken_0x2bb2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB2F0u;
        // 0x2bb2f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb2f0) {
            ctx->pc = 0x2BB314u;
            goto label_2bb314;
        }
    }
    ctx->pc = 0x2BB2F8u;
label_2bb2f8:
    // 0x2bb2f8: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x2bb2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2bb2fc: 0xc0aec34  jal         func_2BB0D0
    ctx->pc = 0x2BB2FCu;
    SET_GPR_U32(ctx, 31, 0x2BB304u);
    ctx->pc = 0x2BB300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB2FCu;
    // 0x2bb300: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB0D0u, 0x2BB2FCu, 0x2BB304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB304u;
label_2bb304:
    // 0x2bb304: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BB304u;
    {
        const bool branch_taken_0x2bb304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB304u;
        // 0x2bb308: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb304) {
            ctx->pc = 0x2BB318u;
            goto label_2bb318;
        }
    }
    ctx->pc = 0x2BB30Cu;
label_2bb30c:
    // 0x2bb30c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BB30Cu;
    {
        const bool branch_taken_0x2bb30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB30Cu;
        // 0x2bb310: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb30c) {
            ctx->pc = 0x2BB318u;
            goto label_2bb318;
        }
    }
    ctx->pc = 0x2BB314u;
label_2bb314:
    // 0x2bb314: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bb314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2bb318:
    // 0x2bb318: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2bb318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb31c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bb31cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb320: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB320u;
        // 0x2bb324: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB328u;
}
