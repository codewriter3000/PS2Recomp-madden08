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

// Function: FUN_00721760
// Address: 0x721760 - 0x721858
void FUN_00721760_0x721760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00721760_0x721760");
#endif

    switch (ctx->pc) {
        case 0x721784u: goto label_721784;
        case 0x721790u: goto label_721790;
        case 0x7217ecu: goto label_7217ec;
        case 0x721800u: goto label_721800;
        case 0x72181cu: goto label_72181c;
        default: break;
    }

    ctx->pc = 0x721760u;

    // 0x721760: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x721760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x721764: 0x9382cc4a  lbu         $v0, -0x33B6($gp)
    ctx->pc = 0x721764u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954058)));
    // 0x721768: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x721768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x72176c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x72176cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x721770: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x721770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721774: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x721774u;
    {
        const bool branch_taken_0x721774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x721778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721774u;
        // 0x721778: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721774) {
            ctx->pc = 0x721788u;
            goto label_721788;
        }
    }
    ctx->pc = 0x72177Cu;
    // 0x72177c: 0xc1c425e  jal         func_710978
    ctx->pc = 0x72177Cu;
    SET_GPR_U32(ctx, 31, 0x721784u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x72177Cu, 0x721784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721784u;
label_721784:
    // 0x721784: 0xa380cc4a  sb          $zero, -0x33B6($gp)
    ctx->pc = 0x721784u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954058), (uint8_t)GPR_U32(ctx, 0));
label_721788:
    // 0x721788: 0xc1c85cc  jal         func_721730
    ctx->pc = 0x721788u;
    SET_GPR_U32(ctx, 31, 0x721790u);
    ctx->pc = 0x72178Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721788u;
    // 0x72178c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721730u, 0x721788u, 0x721790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721790u;
label_721790:
    // 0x721790: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x721790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x721794: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x721794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x721798: 0x24468c00  addiu       $a2, $v0, -0x7400
    ctx->pc = 0x721798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937600));
    // 0x72179c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x72179cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7217a0: 0x8ca52c64  lw          $a1, 0x2C64($a1)
    ctx->pc = 0x7217a0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912C64u));
    // 0x7217a4: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x7217a4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938C08u));
    // 0x7217a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7217a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7217ac: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x7217acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7217b0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7217B0u;
    {
        const bool branch_taken_0x7217b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7217B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7217B0u;
        // 0x7217b4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7217b0) {
            ctx->pc = 0x7217D8u;
            goto label_7217d8;
        }
    }
    ctx->pc = 0x7217B8u;
    // 0x7217b8: 0x851023  subu        $v0, $a0, $a1
    ctx->pc = 0x7217b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7217bc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x7217bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x7217c0: 0x24638c40  addiu       $v1, $v1, -0x73C0
    ctx->pc = 0x7217c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937664));
    // 0x7217c4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x7217c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x7217c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7217c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7217cc: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x7217ccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7217d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7217D0u;
    {
        const bool branch_taken_0x7217d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7217D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7217D0u;
        // 0x7217d4: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7217d0) {
            ctx->pc = 0x7217E4u;
            goto label_7217e4;
        }
    }
    ctx->pc = 0x7217D8u;
label_7217d8:
    // 0x7217d8: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x7217d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x7217dc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7217dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7217e0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7217e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_7217e4:
    // 0x7217e4: 0xc1c83ee  jal         func_720FB8
    ctx->pc = 0x7217E4u;
    SET_GPR_U32(ctx, 31, 0x7217ECu);
    ctx->pc = 0x7217E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7217E4u;
    // 0x7217e8: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x720FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x720FB8u, 0x7217E4u, 0x7217ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7217ECu;
label_7217ec:
    // 0x7217ec: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x7217ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7217f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7217f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7217f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7217f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7217f8: 0xc1f7236  jal         func_7DC8D8
    ctx->pc = 0x7217F8u;
    SET_GPR_U32(ctx, 31, 0x721800u);
    ctx->pc = 0x7217FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7217F8u;
    // 0x7217fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC8D8u, 0x7217F8u, 0x721800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721800u;
label_721800:
    // 0x721800: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x721800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x721804: 0x26248c00  addiu       $a0, $s1, -0x7400
    ctx->pc = 0x721804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937600));
    // 0x721808: 0x2491002c  addiu       $s1, $a0, 0x2C
    ctx->pc = 0x721808u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x72180c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x72180cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x721810: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x721810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x721814: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x721814u;
    SET_GPR_U32(ctx, 31, 0x72181Cu);
    ctx->pc = 0x721818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721814u;
    // 0x721818: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x721814u, 0x72181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72181Cu;
label_72181c:
    // 0x72181c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x72181Cu;
    {
        const bool branch_taken_0x72181c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72181c) {
            ctx->pc = 0x721820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72181Cu;
            // 0x721820: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x721838u;
            goto label_721838;
        }
    }
    ctx->pc = 0x721824u;
    // 0x721824: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x721824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x721828: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x721828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x72182c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x72182cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x721830: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x721830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x721834: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x721834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_721838:
    // 0x721838: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x721838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72183c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x72183cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x721840: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x721840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x721844: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x721844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x721848: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x721848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72184c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x72184cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x721850: 0x3e00008  jr          $ra
    ctx->pc = 0x721850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x721854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721850u;
        // 0x721854: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x721850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x721858u;
}
