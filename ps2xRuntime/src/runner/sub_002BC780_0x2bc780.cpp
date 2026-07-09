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

// Function: sub_002BC780
// Address: 0x2bc780 - 0x2bc958
void sub_002BC780_0x2bc780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BC780_0x2bc780");
#endif

    switch (ctx->pc) {
        case 0x2bc7e4u: goto label_2bc7e4;
        case 0x2bc7ecu: goto label_2bc7ec;
        case 0x2bc7f8u: goto label_2bc7f8;
        case 0x2bc80cu: goto label_2bc80c;
        case 0x2bc81cu: goto label_2bc81c;
        case 0x2bc868u: goto label_2bc868;
        case 0x2bc88cu: goto label_2bc88c;
        case 0x2bc8bcu: goto label_2bc8bc;
        case 0x2bc910u: goto label_2bc910;
        default: break;
    }

    ctx->pc = 0x2bc780u;

    // 0x2bc780: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2bc780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2bc784: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2bc784u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2bc788: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2bc788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2bc78c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2bc78cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc790: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2bc790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2bc794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bc794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bc798: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bc798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bc79c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2bc79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2bc7a0: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2BC7A0u;
    {
        const bool branch_taken_0x2bc7a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BC7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC7A0u;
        // 0x2bc7a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc7a0) {
            ctx->pc = 0x2BC804u;
            goto label_2bc804;
        }
    }
    ctx->pc = 0x2BC7A8u;
    // 0x2bc7a8: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x2bc7a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2bc7ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BC7ACu;
    {
        const bool branch_taken_0x2bc7ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC7ACu;
        // 0x2bc7b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc7ac) {
            ctx->pc = 0x2BC7C4u;
            goto label_2bc7c4;
        }
    }
    ctx->pc = 0x2BC7B4u;
    // 0x2bc7b4: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BC7B4u;
    {
        const bool branch_taken_0x2bc7b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC7B4u;
        // 0x2bc7b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc7b4) {
            ctx->pc = 0x2BC7DCu;
            goto label_2bc7dc;
        }
    }
    ctx->pc = 0x2BC7BCu;
    // 0x2bc7bc: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x2BC7BCu;
    {
        const bool branch_taken_0x2bc7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC7BCu;
        // 0x2bc7c0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc7bc) {
            ctx->pc = 0x2BC93Cu;
            goto label_2bc93c;
        }
    }
    ctx->pc = 0x2BC7C4u;
label_2bc7c4:
    // 0x2bc7c4: 0x1082001b  beq         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2BC7C4u;
    {
        const bool branch_taken_0x2bc7c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BC7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC7C4u;
        // 0x2bc7c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc7c4) {
            ctx->pc = 0x2BC834u;
            goto label_2bc834;
        }
    }
    ctx->pc = 0x2BC7CCu;
    // 0x2bc7cc: 0x10820049  beq         $a0, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x2BC7CCu;
    {
        const bool branch_taken_0x2bc7cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BC7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC7CCu;
        // 0x2bc7d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc7cc) {
            ctx->pc = 0x2BC8F4u;
            goto label_2bc8f4;
        }
    }
    ctx->pc = 0x2BC7D4u;
    // 0x2bc7d4: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x2BC7D4u;
    {
        const bool branch_taken_0x2bc7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC7D4u;
        // 0x2bc7d8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc7d4) {
            ctx->pc = 0x2BC93Cu;
            goto label_2bc93c;
        }
    }
    ctx->pc = 0x2BC7DCu;
label_2bc7dc:
    // 0x2bc7dc: 0xc0aeeba  jal         func_2BBAE8
    ctx->pc = 0x2BC7DCu;
    SET_GPR_U32(ctx, 31, 0x2BC7E4u);
    ctx->pc = 0x2BBAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAE8u, 0x2BC7DCu, 0x2BC7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC7E4u;
label_2bc7e4:
    // 0x2bc7e4: 0xc0aeec4  jal         func_2BBB10
    ctx->pc = 0x2BC7E4u;
    SET_GPR_U32(ctx, 31, 0x2BC7ECu);
    ctx->pc = 0x2BC7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC7E4u;
    // 0x2bc7e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BBB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBB10u, 0x2BC7E4u, 0x2BC7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC7ECu;
label_2bc7ec:
    // 0x2bc7ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bc7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc7f0: 0xc1bcb8a  jal         func_6F2E28
    ctx->pc = 0x2BC7F0u;
    SET_GPR_U32(ctx, 31, 0x2BC7F8u);
    ctx->pc = 0x2BC7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC7F0u;
    // 0x2bc7f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2E28u, 0x2BC7F0u, 0x2BC7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC7F8u;
label_2bc7f8:
    // 0x2bc7f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2bc7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2bc7fc: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x2BC7FCu;
    {
        const bool branch_taken_0x2bc7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC7FCu;
        // 0x2bc800: 0x3043ffff  andi        $v1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc7fc) {
            ctx->pc = 0x2BC934u;
            goto label_2bc934;
        }
    }
    ctx->pc = 0x2BC804u;
label_2bc804:
    // 0x2bc804: 0xc0aeeba  jal         func_2BBAE8
    ctx->pc = 0x2BC804u;
    SET_GPR_U32(ctx, 31, 0x2BC80Cu);
    ctx->pc = 0x2BBAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAE8u, 0x2BC804u, 0x2BC80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC80Cu;
label_2bc80c:
    // 0x2bc80c: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bc80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc810: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bc810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc814: 0xc1bcc02  jal         func_6F3008
    ctx->pc = 0x2BC814u;
    SET_GPR_U32(ctx, 31, 0x2BC81Cu);
    ctx->pc = 0x2BC818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC814u;
    // 0x2bc818: 0x8c651588  lw          $a1, 0x1588($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3008u, 0x2BC814u, 0x2BC81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC81Cu;
label_2bc81c:
    // 0x2bc81c: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bc81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc820: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2bc820u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x2bc824: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2bc824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2bc828: 0xa4627be2  sh          $v0, 0x7BE2($v1)
    ctx->pc = 0x2bc828u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 31714), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bc82c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2BC82Cu;
    {
        const bool branch_taken_0x2bc82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC82Cu;
        // 0x2bc830: 0x3043ffff  andi        $v1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc82c) {
            ctx->pc = 0x2BC934u;
            goto label_2bc934;
        }
    }
    ctx->pc = 0x2BC834u;
label_2bc834:
    // 0x2bc834: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bc834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc838: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2bc838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2bc83c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bc83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bc840: 0x90447d2c  lbu         $a0, 0x7D2C($v0)
    ctx->pc = 0x2bc840u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32044)));
    // 0x2bc844: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BC844u;
    {
        const bool branch_taken_0x2bc844 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC844u;
        // 0x2bc848: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc844) {
            ctx->pc = 0x2BC854u;
            goto label_2bc854;
        }
    }
    ctx->pc = 0x2BC84Cu;
    // 0x2bc84c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x2BC84Cu;
    {
        const bool branch_taken_0x2bc84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC84Cu;
        // 0x2bc850: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc84c) {
            ctx->pc = 0x2BC934u;
            goto label_2bc934;
        }
    }
    ctx->pc = 0x2BC854u;
label_2bc854:
    // 0x2bc854: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2bc854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc858: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x2bc858u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x2bc85c: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x2bc85cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bc860: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bc860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc864: 0x0  nop
    ctx->pc = 0x2bc864u;
    // NOP
label_2bc868:
    // 0x2bc868: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2bc868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2bc86c: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x2bc86cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x2bc870: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2BC870u;
    {
        const bool branch_taken_0x2bc870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC870u;
        // 0x2bc874: 0x211001b  divu        $zero, $s0, $s1 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc870) {
            ctx->pc = 0x2BC8A8u;
            goto label_2bc8a8;
        }
    }
    ctx->pc = 0x2BC878u;
    // 0x2bc878: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC878u;
    {
        const bool branch_taken_0x2bc878 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc878) {
            ctx->pc = 0x2BC87Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC878u;
            // 0x2bc87c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC880u;
            goto label_2bc880;
        }
    }
    ctx->pc = 0x2BC880u;
label_2bc880:
    // 0x2bc880: 0x2012  mflo        $a0
    ctx->pc = 0x2bc880u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2bc884: 0xc0aeea8  jal         func_2BBAA0
    ctx->pc = 0x2BC884u;
    SET_GPR_U32(ctx, 31, 0x2BC88Cu);
    ctx->pc = 0x2BBAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAA0u, 0x2BC884u, 0x2BC88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC88Cu;
label_2bc88c:
    // 0x2bc88c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2BC88Cu;
    {
        const bool branch_taken_0x2bc88c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC88Cu;
        // 0x2bc890: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc88c) {
            ctx->pc = 0x2BC8DCu;
            goto label_2bc8dc;
        }
    }
    ctx->pc = 0x2BC894u;
    // 0x2bc894: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2bc894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2bc898: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x2bc898u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x2bc89c: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BC89Cu;
    {
        const bool branch_taken_0x2bc89c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC89Cu;
        // 0x2bc8a0: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc89c) {
            ctx->pc = 0x2BC8C4u;
            goto label_2bc8c4;
        }
    }
    ctx->pc = 0x2BC8A4u;
    // 0x2bc8a4: 0x211001b  divu        $zero, $s0, $s1
    ctx->pc = 0x2bc8a4u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
label_2bc8a8:
    // 0x2bc8a8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC8A8u;
    {
        const bool branch_taken_0x2bc8a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc8a8) {
            ctx->pc = 0x2BC8ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC8A8u;
            // 0x2bc8ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC8B0u;
            goto label_2bc8b0;
        }
    }
    ctx->pc = 0x2BC8B0u;
label_2bc8b0:
    // 0x2bc8b0: 0x2012  mflo        $a0
    ctx->pc = 0x2bc8b0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2bc8b4: 0xc0aeeb2  jal         func_2BBAC8
    ctx->pc = 0x2BC8B4u;
    SET_GPR_U32(ctx, 31, 0x2BC8BCu);
    ctx->pc = 0x2BBAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAC8u, 0x2BC8B4u, 0x2BC8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC8BCu;
label_2bc8bc:
    // 0x2bc8bc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BC8BCu;
    {
        const bool branch_taken_0x2bc8bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC8BCu;
        // 0x2bc8c0: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc8bc) {
            ctx->pc = 0x2BC8DCu;
            goto label_2bc8dc;
        }
    }
    ctx->pc = 0x2BC8C4u;
label_2bc8c4:
    // 0x2bc8c4: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x2bc8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2bc8c8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2bc8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2bc8cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2bc8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2bc8d0: 0x90437c8f  lbu         $v1, 0x7C8F($v0)
    ctx->pc = 0x2bc8d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 31887)));
    // 0x2bc8d4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2bc8d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2bc8d8: 0x83900a  movz        $s2, $a0, $v1
    ctx->pc = 0x2bc8d8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
label_2bc8dc:
    // 0x2bc8dc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2bc8dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2bc8e0: 0x2e02009c  sltiu       $v0, $s0, 0x9C
    ctx->pc = 0x2bc8e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)156) ? 1 : 0);
    // 0x2bc8e4: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2BC8E4u;
    {
        const bool branch_taken_0x2bc8e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC8E4u;
        // 0x2bc8e8: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc8e4) {
            ctx->pc = 0x2BC868u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bc868;
        }
    }
    ctx->pc = 0x2BC8ECu;
    // 0x2bc8ec: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2BC8ECu;
    {
        const bool branch_taken_0x2bc8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC8ECu;
        // 0x2bc8f0: 0x3243ffff  andi        $v1, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc8ec) {
            ctx->pc = 0x2BC934u;
            goto label_2bc934;
        }
    }
    ctx->pc = 0x2BC8F4u;
label_2bc8f4:
    // 0x2bc8f4: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bc8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc8f8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2bc8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2bc8fc: 0x34427bf3  ori         $v0, $v0, 0x7BF3
    ctx->pc = 0x2bc8fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31731);
    // 0x2bc900: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2bc900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc904: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x2bc904u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bc908: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bc908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc90c: 0x0  nop
    ctx->pc = 0x2bc90cu;
    // NOP
label_2bc910:
    // 0x2bc910: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x2bc910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2bc914: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x2bc914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2bc918: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2bc918u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bc91c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2bc91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2bc920: 0x2ca3009c  sltiu       $v1, $a1, 0x9C
    ctx->pc = 0x2bc920u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)156) ? 1 : 0);
    // 0x2bc924: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2bc924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2bc928: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2BC928u;
    {
        const bool branch_taken_0x2bc928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC928u;
        // 0x2bc92c: 0x82300a  movz        $a2, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc928) {
            ctx->pc = 0x2BC910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bc910;
        }
    }
    ctx->pc = 0x2BC930u;
    // 0x2bc930: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x2bc930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_2bc934:
    // 0x2bc934: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2bc934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bc938: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2bc938u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2bc93c:
    // 0x2bc93c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2bc93cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bc940: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bc940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bc944: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2bc944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bc948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bc948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bc94c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BC94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BC950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC94Cu;
        // 0x2bc950: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC954u;
    // 0x2bc954: 0x0  nop
    ctx->pc = 0x2bc954u;
    // NOP
}
