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

// Function: FUN_004fd740
// Address: 0x4fd740 - 0x4fd870
void FUN_004fd740_0x4fd740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fd740_0x4fd740");
#endif

    switch (ctx->pc) {
        case 0x4fd768u: goto label_4fd768;
        case 0x4fd774u: goto label_4fd774;
        case 0x4fd7a0u: goto label_4fd7a0;
        case 0x4fd7b0u: goto label_4fd7b0;
        case 0x4fd7dcu: goto label_4fd7dc;
        case 0x4fd7e4u: goto label_4fd7e4;
        case 0x4fd830u: goto label_4fd830;
        case 0x4fd84cu: goto label_4fd84c;
        case 0x4fd854u: goto label_4fd854;
        default: break;
    }

    ctx->pc = 0x4fd740u;

    // 0x4fd740: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4fd740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4fd744: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4fd744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4fd748: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4fd748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4fd74c: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x4fd74cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x4fd750: 0x8e107574  lw          $s0, 0x7574($s0)
    ctx->pc = 0x4fd750u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x907574u));
    // 0x4fd754: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4fd754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4fd758: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4fd758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4fd75c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fd75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fd760: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FD760u;
    SET_GPR_U32(ctx, 31, 0x4FD768u);
    ctx->pc = 0x4FD764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD760u;
    // 0x4fd764: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FD760u, 0x4FD768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD768u;
label_4fd768:
    // 0x4fd768: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4fd768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd76c: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x4FD76Cu;
    SET_GPR_U32(ctx, 31, 0x4FD774u);
    ctx->pc = 0x4FD770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD76Cu;
    // 0x4fd770: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x4FD76Cu, 0x4FD774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD774u;
label_4fd774:
    // 0x4fd774: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4FD774u;
    {
        const bool branch_taken_0x4fd774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD774u;
        // 0x4fd778: 0x8f829e04  lw          $v0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd774) {
            ctx->pc = 0x4FD854u;
            goto label_4fd854;
        }
    }
    ctx->pc = 0x4FD77Cu;
    // 0x4fd77c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4fd77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fd780: 0x90520034  lbu         $s2, 0x34($v0)
    ctx->pc = 0x4fd780u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x4fd784: 0x12430008  beq         $s2, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FD784u;
    {
        const bool branch_taken_0x4fd784 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x4fd784) {
            ctx->pc = 0x4FD7A8u;
            goto label_4fd7a8;
        }
    }
    ctx->pc = 0x4FD78Cu;
    // 0x4fd78c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x4fd78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x4fd790: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x4FD790u;
    {
        const bool branch_taken_0x4fd790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD790u;
        // 0x4fd794: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd790) {
            ctx->pc = 0x4FD858u;
            goto label_4fd858;
        }
    }
    ctx->pc = 0x4FD798u;
    // 0x4fd798: 0xc13f5c2  jal         func_4FD708
    ctx->pc = 0x4FD798u;
    SET_GPR_U32(ctx, 31, 0x4FD7A0u);
    ctx->pc = 0x4FD79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD798u;
    // 0x4fd79c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD708u, 0x4FD798u, 0x4FD7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD7A0u;
label_4fd7a0:
    // 0x4fd7a0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x4FD7A0u;
    {
        const bool branch_taken_0x4fd7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD7A0u;
        // 0x4fd7a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd7a0) {
            ctx->pc = 0x4FD858u;
            goto label_4fd858;
        }
    }
    ctx->pc = 0x4FD7A8u;
label_4fd7a8:
    // 0x4fd7a8: 0xc167acc  jal         func_59EB30
    ctx->pc = 0x4FD7A8u;
    SET_GPR_U32(ctx, 31, 0x4FD7B0u);
    ctx->pc = 0x59EB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59EB30u, 0x4FD7A8u, 0x4FD7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD7B0u;
label_4fd7b0:
    // 0x4fd7b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4fd7b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd7b4: 0x52000028  beql        $s0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x4FD7B4u;
    {
        const bool branch_taken_0x4fd7b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fd7b4) {
            ctx->pc = 0x4FD7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD7B4u;
            // 0x4fd7b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD858u;
            goto label_4fd858;
        }
    }
    ctx->pc = 0x4FD7BCu;
    // 0x4fd7bc: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x4fd7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x4fd7c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FD7C0u;
    {
        const bool branch_taken_0x4fd7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD7C0u;
        // 0x4fd7c4: 0x92130001  lbu         $s3, 0x1($s0) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd7c0) {
            ctx->pc = 0x4FD7DCu;
            goto label_4fd7dc;
        }
    }
    ctx->pc = 0x4FD7C8u;
    // 0x4fd7c8: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x4fd7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
    // 0x4fd7cc: 0x1050001f  beq         $v0, $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4FD7CCu;
    {
        const bool branch_taken_0x4fd7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x4fd7cc) {
            ctx->pc = 0x4FD84Cu;
            goto label_4fd84c;
        }
    }
    ctx->pc = 0x4FD7D4u;
    // 0x4fd7d4: 0xc13f5c2  jal         func_4FD708
    ctx->pc = 0x4FD7D4u;
    SET_GPR_U32(ctx, 31, 0x4FD7DCu);
    ctx->pc = 0x4FD7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD7D4u;
    // 0x4fd7d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD708u, 0x4FD7D4u, 0x4FD7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD7DCu;
label_4fd7dc:
    // 0x4fd7dc: 0xc164b72  jal         func_592DC8
    ctx->pc = 0x4FD7DCu;
    SET_GPR_U32(ctx, 31, 0x4FD7E4u);
    ctx->pc = 0x592DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DC8u, 0x4FD7DCu, 0x4FD7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD7E4u;
label_4fd7e4:
    // 0x4fd7e4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4FD7E4u;
    {
        const bool branch_taken_0x4fd7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD7E4u;
        // 0x4fd7e8: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd7e4) {
            ctx->pc = 0x4FD84Cu;
            goto label_4fd84c;
        }
    }
    ctx->pc = 0x4FD7ECu;
    // 0x4fd7ec: 0xac5000c4  sw          $s0, 0xC4($v0)
    ctx->pc = 0x4fd7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 196), GPR_U32(ctx, 16));
    // 0x4fd7f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4fd7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd7f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4fd7f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4fd7f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fd7f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fd7fc: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x4fd7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x4fd800: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4fd800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4fd804: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fd804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fd808: 0x8ca20028  lw          $v0, 0x28($a1)
    ctx->pc = 0x4fd808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x4fd80c: 0x34420302  ori         $v0, $v0, 0x302
    ctx->pc = 0x4fd80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)770);
    // 0x4fd810: 0xaca20028  sw          $v0, 0x28($a1)
    ctx->pc = 0x4fd810u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 2));
    // 0x4fd814: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x4fd814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x4fd818: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x4fd818u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x4fd81c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x4fd81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x4fd820: 0xe4410020  swc1        $f1, 0x20($v0)
    ctx->pc = 0x4fd820u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x4fd824: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x4fd824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x4fd828: 0xc164ca8  jal         func_5932A0
    ctx->pc = 0x4FD828u;
    SET_GPR_U32(ctx, 31, 0x4FD830u);
    ctx->pc = 0x4FD82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD828u;
    // 0x4fd82c: 0xa0720032  sb          $s2, 0x32($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 50), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5932A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5932A0u, 0x4FD828u, 0x4FD830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD830u;
label_4fd830:
    // 0x4fd830: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x4fd830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x4fd834: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4fd834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4fd838: 0xa0620030  sb          $v0, 0x30($v1)
    ctx->pc = 0x4fd838u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fd83c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x4fd83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x4fd840: 0xa0520033  sb          $s2, 0x33($v0)
    ctx->pc = 0x4fd840u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 51), (uint8_t)GPR_U32(ctx, 18));
    // 0x4fd844: 0xc164bb4  jal         func_592ED0
    ctx->pc = 0x4FD844u;
    SET_GPR_U32(ctx, 31, 0x4FD84Cu);
    ctx->pc = 0x4FD848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD844u;
    // 0x4fd848: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592ED0u, 0x4FD844u, 0x4FD84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD84Cu;
label_4fd84c:
    // 0x4fd84c: 0xc167b1e  jal         func_59EC78
    ctx->pc = 0x4FD84Cu;
    SET_GPR_U32(ctx, 31, 0x4FD854u);
    ctx->pc = 0x4FD850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD84Cu;
    // 0x4fd850: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59EC78u, 0x4FD84Cu, 0x4FD854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD854u;
label_4fd854:
    // 0x4fd854: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4fd854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4fd858:
    // 0x4fd858: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4fd858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fd85c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4fd85cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fd860: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4fd860u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fd864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fd864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fd868: 0x3e00008  jr          $ra
    ctx->pc = 0x4FD868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FD86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD868u;
        // 0x4fd86c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FD868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FD870u;
}
