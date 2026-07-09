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

// Function: FUN_007b6518
// Address: 0x7b6518 - 0x7b6670
void FUN_007b6518_0x7b6518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b6518_0x7b6518");
#endif

    switch (ctx->pc) {
        case 0x7b6538u: goto label_7b6538;
        case 0x7b6588u: goto label_7b6588;
        case 0x7b664cu: goto label_7b664c;
        case 0x7b6654u: goto label_7b6654;
        default: break;
    }

    ctx->pc = 0x7b6518u;

    // 0x7b6518: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b6518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7b651c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b651cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b6520: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b6520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b6524: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b6524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6528: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b6528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b652c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b652cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b6530: 0xc1ed8ae  jal         func_7B62B8
    ctx->pc = 0x7B6530u;
    SET_GPR_U32(ctx, 31, 0x7B6538u);
    ctx->pc = 0x7B6534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6530u;
    // 0x7b6534: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B62B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B62B8u, 0x7B6530u, 0x7B6538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6538u;
label_7b6538:
    // 0x7b6538: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7b6538u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b653c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7b653cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b6540: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7b6540u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7b6544: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7b6544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7b6548: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x7b6548u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x7b654c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7b654cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7b6550: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x7b6550u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x7b6554: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7b6554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7b6558: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x7b6558u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x7b655c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7b655cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7b6560: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x7b6560u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x7b6564: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7b6564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7b6568: 0xae430018  sw          $v1, 0x18($s2)
    ctx->pc = 0x7b6568u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
    // 0x7b656c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x7b656cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7b6570: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x7b6570u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    // 0x7b6574: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x7b6574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7b6578: 0xae430014  sw          $v1, 0x14($s2)
    ctx->pc = 0x7b6578u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
    // 0x7b657c: 0x92020028  lbu         $v0, 0x28($s0)
    ctx->pc = 0x7b657cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x7b6580: 0xc1ed8dc  jal         func_7B6370
    ctx->pc = 0x7B6580u;
    SET_GPR_U32(ctx, 31, 0x7B6588u);
    ctx->pc = 0x7B6584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6580u;
    // 0x7b6584: 0xa2420028  sb          $v0, 0x28($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6370u, 0x7B6580u, 0x7B6588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6588u;
label_7b6588:
    // 0x7b6588: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7b6588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b658c: 0x8f871af0  lw          $a3, 0x1AF0($gp)
    ctx->pc = 0x7b658cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b6590: 0x3c02007b  lui         $v0, 0x7B
    ctx->pc = 0x7b6590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)123 << 16));
    // 0x7b6594: 0xae460020  sw          $a2, 0x20($s2)
    ctx->pc = 0x7b6594u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 6));
    // 0x7b6598: 0x244263e0  addiu       $v0, $v0, 0x63E0
    ctx->pc = 0x7b6598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25568));
    // 0x7b659c: 0xacd10000  sw          $s1, 0x0($a2)
    ctx->pc = 0x7b659cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 17));
    // 0x7b65a0: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x7b65a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x7b65a4: 0x2408002c  addiu       $t0, $zero, 0x2C
    ctx->pc = 0x7b65a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7b65a8: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x7b65a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
    // 0x7b65ac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7b65acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7b65b0: 0xacd2000c  sw          $s2, 0xC($a2)
    ctx->pc = 0x7b65b0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 18));
    // 0x7b65b4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7b65b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7b65b8: 0xacc30010  sw          $v1, 0x10($a2)
    ctx->pc = 0x7b65b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 3));
    // 0x7b65bc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7b65bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7b65c0: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x7b65c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b65c4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x7b65c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7b65c8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x7b65c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x7b65cc: 0xacc30014  sw          $v1, 0x14($a2)
    ctx->pc = 0x7b65ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 3));
    // 0x7b65d0: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x7b65d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7b65d4: 0xacc40018  sw          $a0, 0x18($a2)
    ctx->pc = 0x7b65d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 4));
    // 0x7b65d8: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x7b65d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7b65dc: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x7b65dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7b65e0: 0x82182a  slt         $v1, $a0, $v0
    ctx->pc = 0x7b65e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b65e4: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x7b65e4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x7b65e8: 0xacc2001c  sw          $v0, 0x1C($a2)
    ctx->pc = 0x7b65e8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 2));
    // 0x7b65ec: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x7b65ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7b65f0: 0xacc30020  sw          $v1, 0x20($a2)
    ctx->pc = 0x7b65f0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
    // 0x7b65f4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7b65f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7b65f8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x7b65f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7b65fc: 0x881018  mult        $v0, $a0, $t0
    ctx->pc = 0x7b65fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b6600: 0x472021  addu        $a0, $v0, $a3
    ctx->pc = 0x7b6600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7b6604: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x7b6604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7b6608: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b6608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b660c: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x7b660cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x7b6610: 0x8cc3001c  lw          $v1, 0x1C($a2)
    ctx->pc = 0x7b6610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x7b6614: 0xae430024  sw          $v1, 0x24($s2)
    ctx->pc = 0x7b6614u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
    // 0x7b6618: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7b6618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7b661c: 0x14450009  bne         $v0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7B661Cu;
    {
        const bool branch_taken_0x7b661c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7b661c) {
            ctx->pc = 0x7B6644u;
            goto label_7b6644;
        }
    }
    ctx->pc = 0x7B6624u;
    // 0x7b6624: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7b6624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7b6628: 0x482018  mult        $a0, $v0, $t0
    ctx->pc = 0x7b6628u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7b662c: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x7b662cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x7b6630: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x7b6630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x7b6634: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7b6634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7b6638: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x7b6638u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7b663c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7B663Cu;
    {
        const bool branch_taken_0x7b663c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b663c) {
            ctx->pc = 0x7B6640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B663Cu;
            // 0x7b6640: 0xac640008  sw          $a0, 0x8($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B6644u;
            goto label_7b6644;
        }
    }
    ctx->pc = 0x7B6644u;
label_7b6644:
    // 0x7b6644: 0xc1edf9c  jal         func_7B7E70
    ctx->pc = 0x7B6644u;
    SET_GPR_U32(ctx, 31, 0x7B664Cu);
    ctx->pc = 0x7B6648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6644u;
    // 0x7b6648: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7E70u, 0x7B6644u, 0x7B664Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B664Cu;
label_7b664c:
    // 0x7b664c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B664Cu;
    SET_GPR_U32(ctx, 31, 0x7B6654u);
    ctx->pc = 0x7B6650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B664Cu;
    // 0x7b6650: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B664Cu, 0x7B6654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6654u;
label_7b6654:
    // 0x7b6654: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7b6654u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6658: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b6658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b665c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b665cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b6660: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b6660u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b6664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b6664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b6668: 0x3e00008  jr          $ra
    ctx->pc = 0x7B6668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6668u;
        // 0x7b666c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B6668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B6670u;
}
