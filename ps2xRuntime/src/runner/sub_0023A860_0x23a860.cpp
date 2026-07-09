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

// Function: sub_0023A860
// Address: 0x23a860 - 0x23aca0
void sub_0023A860_0x23a860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A860_0x23a860");
#endif

    switch (ctx->pc) {
        case 0x23a8b0u: goto label_23a8b0;
        case 0x23a8c0u: goto label_23a8c0;
        case 0x23a8d0u: goto label_23a8d0;
        case 0x23a8e0u: goto label_23a8e0;
        case 0x23a8f0u: goto label_23a8f0;
        case 0x23a900u: goto label_23a900;
        case 0x23a910u: goto label_23a910;
        case 0x23a934u: goto label_23a934;
        case 0x23a93cu: goto label_23a93c;
        case 0x23a950u: goto label_23a950;
        case 0x23a960u: goto label_23a960;
        case 0x23a998u: goto label_23a998;
        case 0x23a9bcu: goto label_23a9bc;
        case 0x23a9e8u: goto label_23a9e8;
        case 0x23a9f0u: goto label_23a9f0;
        case 0x23aa0cu: goto label_23aa0c;
        case 0x23aa44u: goto label_23aa44;
        case 0x23aa4cu: goto label_23aa4c;
        case 0x23aa54u: goto label_23aa54;
        case 0x23aab8u: goto label_23aab8;
        case 0x23aadcu: goto label_23aadc;
        case 0x23aaecu: goto label_23aaec;
        case 0x23aaf4u: goto label_23aaf4;
        case 0x23aafcu: goto label_23aafc;
        case 0x23ab0cu: goto label_23ab0c;
        case 0x23ab1cu: goto label_23ab1c;
        case 0x23ab30u: goto label_23ab30;
        case 0x23ab44u: goto label_23ab44;
        case 0x23ab4cu: goto label_23ab4c;
        case 0x23ab54u: goto label_23ab54;
        case 0x23ab60u: goto label_23ab60;
        case 0x23ab70u: goto label_23ab70;
        case 0x23ab78u: goto label_23ab78;
        case 0x23ab80u: goto label_23ab80;
        case 0x23ab88u: goto label_23ab88;
        case 0x23ab98u: goto label_23ab98;
        case 0x23abacu: goto label_23abac;
        case 0x23abb4u: goto label_23abb4;
        case 0x23abecu: goto label_23abec;
        case 0x23abfcu: goto label_23abfc;
        case 0x23ac20u: goto label_23ac20;
        case 0x23ac30u: goto label_23ac30;
        case 0x23ac40u: goto label_23ac40;
        case 0x23ac50u: goto label_23ac50;
        case 0x23ac6cu: goto label_23ac6c;
        default: break;
    }

    ctx->pc = 0x23a860u;

    // 0x23a860: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x23a860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x23a864: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23a864u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23a868: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x23a868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x23a86c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23a86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23a870: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23a870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23a874: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23a874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23a878: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23a878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23a87c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x23a87cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a880: 0x2c830034  sltiu       $v1, $a0, 0x34
    ctx->pc = 0x23a880u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)52) ? 1 : 0);
    // 0x23a884: 0x106000fd  beqz        $v1, . + 4 + (0xFD << 2)
    ctx->pc = 0x23A884u;
    {
        const bool branch_taken_0x23a884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A884u;
        // 0x23a888: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a884) {
            ctx->pc = 0x23AC7Cu;
            goto label_23ac7c;
        }
    }
    ctx->pc = 0x23A88Cu;
    // 0x23a88c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23a88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23a890: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23a890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23a894: 0x2442a600  addiu       $v0, $v0, -0x5A00
    ctx->pc = 0x23a894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x23a898: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23a898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23a89c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x23a89cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23a8a0: 0x800008  jr          $a0
    ctx->pc = 0x23A8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23A8A8u: goto label_23a8a8;
            case 0x23A8B8u: goto label_23a8b8;
            case 0x23A8C8u: goto label_23a8c8;
            case 0x23A8D8u: goto label_23a8d8;
            case 0x23A8E8u: goto label_23a8e8;
            case 0x23A8F8u: goto label_23a8f8;
            case 0x23A908u: goto label_23a908;
            case 0x23A918u: goto label_23a918;
            case 0x23A944u: goto label_23a944;
            case 0x23A9C8u: goto label_23a9c8;
            case 0x23A9F8u: goto label_23a9f8;
            case 0x23AA14u: goto label_23aa14;
            case 0x23AA24u: goto label_23aa24;
            case 0x23AA30u: goto label_23aa30;
            case 0x23AA3Cu: goto label_23aa3c;
            case 0x23AA5Cu: goto label_23aa5c;
            case 0x23AAE4u: goto label_23aae4;
            case 0x23AB04u: goto label_23ab04;
            case 0x23AB14u: goto label_23ab14;
            case 0x23AB28u: goto label_23ab28;
            case 0x23AB38u: goto label_23ab38;
            case 0x23AB68u: goto label_23ab68;
            case 0x23ABBCu: goto label_23abbc;
            case 0x23ABC8u: goto label_23abc8;
            case 0x23ABD8u: goto label_23abd8;
            case 0x23ABE4u: goto label_23abe4;
            case 0x23ABF4u: goto label_23abf4;
            case 0x23AC04u: goto label_23ac04;
            case 0x23AC28u: goto label_23ac28;
            case 0x23AC38u: goto label_23ac38;
            case 0x23AC48u: goto label_23ac48;
            case 0x23AC64u: goto label_23ac64;
            case 0x23AC74u: goto label_23ac74;
            case 0x23AC7Cu: goto label_23ac7c;
            case 0x23AC84u: goto label_23ac84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A8A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23A8A8u;
label_23a8a8:
    // 0x23a8a8: 0xc08e87a  jal         func_23A1E8
    ctx->pc = 0x23A8A8u;
    SET_GPR_U32(ctx, 31, 0x23A8B0u);
    ctx->pc = 0x23A8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A8A8u;
    // 0x23a8ac: 0xa380dea2  sb          $zero, -0x215E($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958754), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A1E8u, 0x23A8A8u, 0x23A8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A8B0u;
label_23a8b0:
    // 0x23a8b0: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x23A8B0u;
    {
        const bool branch_taken_0x23a8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A8B0u;
        // 0x23a8b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a8b0) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23A8B8u;
label_23a8b8:
    // 0x23a8b8: 0xc08e888  jal         func_23A220
    ctx->pc = 0x23A8B8u;
    SET_GPR_U32(ctx, 31, 0x23A8C0u);
    ctx->pc = 0x23A8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A8B8u;
    // 0x23a8bc: 0xa380dea2  sb          $zero, -0x215E($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958754), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A220u, 0x23A8B8u, 0x23A8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A8C0u;
label_23a8c0:
    // 0x23a8c0: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x23A8C0u;
    {
        const bool branch_taken_0x23a8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A8C0u;
        // 0x23a8c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a8c0) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23A8C8u;
label_23a8c8:
    // 0x23a8c8: 0xc08e88a  jal         func_23A228
    ctx->pc = 0x23A8C8u;
    SET_GPR_U32(ctx, 31, 0x23A8D0u);
    ctx->pc = 0x23A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A228u, 0x23A8C8u, 0x23A8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A8D0u;
label_23a8d0:
    // 0x23a8d0: 0x100000ec  b           . + 4 + (0xEC << 2)
    ctx->pc = 0x23A8D0u;
    {
        const bool branch_taken_0x23a8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A8D0u;
        // 0x23a8d4: 0xa380de39  sb          $zero, -0x21C7($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958649), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a8d0) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23A8D8u;
label_23a8d8:
    // 0x23a8d8: 0xc08e912  jal         func_23A448
    ctx->pc = 0x23A8D8u;
    SET_GPR_U32(ctx, 31, 0x23A8E0u);
    ctx->pc = 0x23A448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A448u, 0x23A8D8u, 0x23A8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A8E0u;
label_23a8e0:
    // 0x23a8e0: 0x100000e9  b           . + 4 + (0xE9 << 2)
    ctx->pc = 0x23A8E0u;
    {
        const bool branch_taken_0x23a8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A8E0u;
        // 0x23a8e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a8e0) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23A8E8u;
label_23a8e8:
    // 0x23a8e8: 0xc1d3214  jal         func_74C850
    ctx->pc = 0x23A8E8u;
    SET_GPR_U32(ctx, 31, 0x23A8F0u);
    ctx->pc = 0x23A8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A8E8u;
    // 0x23a8ec: 0x91040000  lbu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74C850u, 0x23A8E8u, 0x23A8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A8F0u;
label_23a8f0:
    // 0x23a8f0: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x23A8F0u;
    {
        const bool branch_taken_0x23a8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A8F0u;
        // 0x23a8f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a8f0) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23A8F8u;
label_23a8f8:
    // 0x23a8f8: 0xc08e9ee  jal         func_23A7B8
    ctx->pc = 0x23A8F8u;
    SET_GPR_U32(ctx, 31, 0x23A900u);
    ctx->pc = 0x23A7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A7B8u, 0x23A8F8u, 0x23A900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A900u;
label_23a900:
    // 0x23a900: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x23A900u;
    {
        const bool branch_taken_0x23a900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A900u;
        // 0x23a904: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a900) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23A908u;
label_23a908:
    // 0x23a908: 0xc08e9f0  jal         func_23A7C0
    ctx->pc = 0x23A908u;
    SET_GPR_U32(ctx, 31, 0x23A910u);
    ctx->pc = 0x23A90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A908u;
    // 0x23a90c: 0x91040000  lbu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A7C0u, 0x23A908u, 0x23A910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A910u;
label_23a910:
    // 0x23a910: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x23A910u;
    {
        const bool branch_taken_0x23a910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A910u;
        // 0x23a914: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a910) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23A918u;
label_23a918:
    // 0x23a918: 0x9382dea2  lbu         $v0, -0x215E($gp)
    ctx->pc = 0x23a918u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958754)));
    // 0x23a91c: 0x144000da  bnez        $v0, . + 4 + (0xDA << 2)
    ctx->pc = 0x23A91Cu;
    {
        const bool branch_taken_0x23a91c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A91Cu;
        // 0x23a920: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a91c) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23A924u;
    // 0x23a924: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x23a924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23a928: 0x91060008  lbu         $a2, 0x8($t0)
    ctx->pc = 0x23a928u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x23a92c: 0xc08eb56  jal         func_23AD58
    ctx->pc = 0x23A92Cu;
    SET_GPR_U32(ctx, 31, 0x23A934u);
    ctx->pc = 0x23A930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A92Cu;
    // 0x23a930: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AD58u, 0x23A92Cu, 0x23A934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A934u;
label_23a934:
    // 0x23a934: 0xc1c484a  jal         func_712128
    ctx->pc = 0x23A934u;
    SET_GPR_U32(ctx, 31, 0x23A93Cu);
    ctx->pc = 0x23A938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A934u;
    // 0x23a938: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x23A934u, 0x23A93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A93Cu;
label_23a93c:
    // 0x23a93c: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x23A93Cu;
    {
        const bool branch_taken_0x23a93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A93Cu;
        // 0x23a940: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a93c) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23A944u;
label_23a944:
    // 0x23a944: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x23a944u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x23a948: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x23A948u;
    SET_GPR_U32(ctx, 31, 0x23A950u);
    ctx->pc = 0x23A94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A948u;
    // 0x23a94c: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x23A948u, 0x23A950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A950u;
label_23a950:
    // 0x23a950: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23a950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a954: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23a954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a958: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x23A958u;
    SET_GPR_U32(ctx, 31, 0x23A960u);
    ctx->pc = 0x23A95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A958u;
    // 0x23a95c: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x23A958u, 0x23A960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A960u;
label_23a960:
    // 0x23a960: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x23a960u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a964: 0x144000c8  bnez        $v0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x23A964u;
    {
        const bool branch_taken_0x23a964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A964u;
        // 0x23a968: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a964) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23A96Cu;
    // 0x23a96c: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x23a96cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x23a970: 0x144000c5  bnez        $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x23A970u;
    {
        const bool branch_taken_0x23a970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A970u;
        // 0x23a974: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a970) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23A978u;
    // 0x23a978: 0x8f82de3c  lw          $v0, -0x21C4($gp)
    ctx->pc = 0x23a978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958652)));
    // 0x23a97c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x23a97cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a980: 0x28631195  slti        $v1, $v1, 0x1195
    ctx->pc = 0x23a980u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4501) ? 1 : 0);
    // 0x23a984: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23a984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23a988: 0xaf82de3c  sw          $v0, -0x21C4($gp)
    ctx->pc = 0x23a988u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958652), GPR_U32(ctx, 2));
    // 0x23a98c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x23a98cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x23a990: 0xc1a0038  jal         func_6800E0
    ctx->pc = 0x23A990u;
    SET_GPR_U32(ctx, 31, 0x23A998u);
    ctx->pc = 0x23A994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A990u;
    // 0x23a994: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6800E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6800E0u, 0x23A990u, 0x23A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A998u;
label_23a998:
    // 0x23a998: 0x104000ba  beqz        $v0, . + 4 + (0xBA << 2)
    ctx->pc = 0x23A998u;
    {
        const bool branch_taken_0x23a998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A998u;
        // 0x23a99c: 0x9382de39  lbu         $v0, -0x21C7($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958649)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a998) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23A9A0u;
    // 0x23a9a0: 0x144000b9  bnez        $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x23A9A0u;
    {
        const bool branch_taken_0x23a9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A9A0u;
        // 0x23a9a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a9a0) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23A9A8u;
    // 0x23a9a8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x23a9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23a9ac: 0x104000b6  beqz        $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x23A9ACu;
    {
        const bool branch_taken_0x23a9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A9ACu;
        // 0x23a9b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a9ac) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23A9B4u;
    // 0x23a9b4: 0xc1a0024  jal         func_680090
    ctx->pc = 0x23A9B4u;
    SET_GPR_U32(ctx, 31, 0x23A9BCu);
    ctx->pc = 0x680090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680090u, 0x23A9B4u, 0x23A9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A9BCu;
label_23a9bc:
    // 0x23a9bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23a9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a9c0: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x23A9C0u;
    {
        const bool branch_taken_0x23a9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A9C0u;
        // 0x23a9c4: 0xa382de39  sb          $v0, -0x21C7($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958649), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a9c0) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23A9C8u;
label_23a9c8:
    // 0x23a9c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23a9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a9cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23a9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a9d0: 0xa382dea2  sb          $v0, -0x215E($gp)
    ctx->pc = 0x23a9d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958754), (uint8_t)GPR_U32(ctx, 2));
    // 0x23a9d4: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x23a9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23a9d8: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x23A9D8u;
    {
        const bool branch_taken_0x23a9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23a9d8) {
            ctx->pc = 0x23A9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A9D8u;
            // 0x23a9dc: 0xa382de98  sb          $v0, -0x2168($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294958744), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A9E0u;
            goto label_23a9e0;
        }
    }
    ctx->pc = 0x23A9E0u;
label_23a9e0:
    // 0x23a9e0: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x23A9E0u;
    SET_GPR_U32(ctx, 31, 0x23A9E8u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x23A9E0u, 0x23A9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A9E8u;
label_23a9e8:
    // 0x23a9e8: 0xc1c0ee8  jal         func_703BA0
    ctx->pc = 0x23A9E8u;
    SET_GPR_U32(ctx, 31, 0x23A9F0u);
    ctx->pc = 0x703BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BA0u, 0x23A9E8u, 0x23A9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A9F0u;
label_23a9f0:
    // 0x23a9f0: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x23A9F0u;
    {
        const bool branch_taken_0x23a9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A9F0u;
        // 0x23a9f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a9f0) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23A9F8u;
label_23a9f8:
    // 0x23a9f8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x23a9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23a9fc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x23a9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23aa00: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x23aa00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23aa04: 0xc08e878  jal         func_23A1E0
    ctx->pc = 0x23AA04u;
    SET_GPR_U32(ctx, 31, 0x23AA0Cu);
    ctx->pc = 0x23AA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AA04u;
    // 0x23aa08: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A1E0u, 0x23AA04u, 0x23AA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AA0Cu;
label_23aa0c:
    // 0x23aa0c: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x23AA0Cu;
    {
        const bool branch_taken_0x23aa0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA0Cu;
        // 0x23aa10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aa0c) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23AA14u;
label_23aa14:
    // 0x23aa14: 0x9382de98  lbu         $v0, -0x2168($gp)
    ctx->pc = 0x23aa14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958744)));
    // 0x23aa18: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x23aa18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x23aa1c: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x23AA1Cu;
    {
        const bool branch_taken_0x23aa1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA1Cu;
        // 0x23aa20: 0xa380de98  sb          $zero, -0x2168($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958744), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aa1c) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23AA24u;
label_23aa24:
    // 0x23aa24: 0x9382de42  lbu         $v0, -0x21BE($gp)
    ctx->pc = 0x23aa24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958658)));
    // 0x23aa28: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x23AA28u;
    {
        const bool branch_taken_0x23aa28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA28u;
        // 0x23aa2c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aa28) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23AA30u;
label_23aa30:
    // 0x23aa30: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x23aa30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23aa34: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x23AA34u;
    {
        const bool branch_taken_0x23aa34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA34u;
        // 0x23aa38: 0xa382de42  sb          $v0, -0x21BE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958658), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aa34) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23AA3Cu;
label_23aa3c:
    // 0x23aa3c: 0xc1c41ea  jal         func_7107A8
    ctx->pc = 0x23AA3Cu;
    SET_GPR_U32(ctx, 31, 0x23AA44u);
    ctx->pc = 0x7107A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7107A8u, 0x23AA3Cu, 0x23AA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AA44u;
label_23aa44:
    // 0x23aa44: 0xc1c42d0  jal         func_710B40
    ctx->pc = 0x23AA44u;
    SET_GPR_U32(ctx, 31, 0x23AA4Cu);
    ctx->pc = 0x710B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710B40u, 0x23AA44u, 0x23AA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AA4Cu;
label_23aa4c:
    // 0x23aa4c: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x23AA4Cu;
    SET_GPR_U32(ctx, 31, 0x23AA54u);
    ctx->pc = 0x23AA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AA4Cu;
    // 0x23aa50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x23AA4Cu, 0x23AA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AA54u;
label_23aa54:
    // 0x23aa54: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x23AA54u;
    {
        const bool branch_taken_0x23aa54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA54u;
        // 0x23aa58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aa54) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23AA5Cu;
label_23aa5c:
    // 0x23aa5c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x23aa5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23aa60: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x23aa60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x23aa64: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x23AA64u;
    {
        const bool branch_taken_0x23aa64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA64u;
        // 0x23aa68: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aa64) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23AA6Cu;
    // 0x23aa6c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23aa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23aa70: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x23aa70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x23aa74: 0x2442ac68  addiu       $v0, $v0, -0x5398
    ctx->pc = 0x23aa74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945896));
    // 0x23aa78: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x23aa78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x23aa7c: 0x3c110085  lui         $s1, 0x85
    ctx->pc = 0x23aa7cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)133 << 16));
    // 0x23aa80: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x23aa80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x23aa84: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x23aa84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23aa88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23aa88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23aa8c: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x23aa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23aa90: 0x10a40009  beq         $a1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23AA90u;
    {
        const bool branch_taken_0x23aa90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x23AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA90u;
        // 0x23aa94: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aa90) {
            ctx->pc = 0x23AAB8u;
            goto label_23aab8;
        }
    }
    ctx->pc = 0x23AA98u;
    // 0x23aa98: 0x262424e8  addiu       $a0, $s1, 0x24E8
    ctx->pc = 0x23aa98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9448));
    // 0x23aa9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23aa9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aaa0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x23aaa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23aaa4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x23aaa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aaa8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x23aaa8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aaac: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x23aaacu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aab0: 0xc1d4de6  jal         func_753798
    ctx->pc = 0x23AAB0u;
    SET_GPR_U32(ctx, 31, 0x23AAB8u);
    ctx->pc = 0x23AAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AAB0u;
    // 0x23aab4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753798u, 0x23AAB0u, 0x23AAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AAB8u;
label_23aab8:
    // 0x23aab8: 0x262424e8  addiu       $a0, $s1, 0x24E8
    ctx->pc = 0x23aab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 9448));
    // 0x23aabc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23aabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aac0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23aac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23aac4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x23aac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23aac8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x23aac8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aacc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x23aaccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aad0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x23aad0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aad4: 0xc1d4de6  jal         func_753798
    ctx->pc = 0x23AAD4u;
    SET_GPR_U32(ctx, 31, 0x23AADCu);
    ctx->pc = 0x23AAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AAD4u;
    // 0x23aad8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753798u, 0x23AAD4u, 0x23AADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AADCu;
label_23aadc:
    // 0x23aadc: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x23AADCu;
    {
        const bool branch_taken_0x23aadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AADCu;
        // 0x23aae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aadc) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23AAE4u;
label_23aae4:
    // 0x23aae4: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x23AAE4u;
    SET_GPR_U32(ctx, 31, 0x23AAECu);
    ctx->pc = 0x23AAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AAE4u;
    // 0x23aae8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x23AAE4u, 0x23AAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AAECu;
label_23aaec:
    // 0x23aaec: 0xc1c425e  jal         func_710978
    ctx->pc = 0x23AAECu;
    SET_GPR_U32(ctx, 31, 0x23AAF4u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x23AAECu, 0x23AAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AAF4u;
label_23aaf4:
    // 0x23aaf4: 0xc1c4278  jal         func_7109E0
    ctx->pc = 0x23AAF4u;
    SET_GPR_U32(ctx, 31, 0x23AAFCu);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x23AAF4u, 0x23AAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AAFCu;
label_23aafc:
    // 0x23aafc: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x23AAFCu;
    {
        const bool branch_taken_0x23aafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AAFCu;
        // 0x23ab00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aafc) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23AB04u;
label_23ab04:
    // 0x23ab04: 0xc08e914  jal         func_23A450
    ctx->pc = 0x23AB04u;
    SET_GPR_U32(ctx, 31, 0x23AB0Cu);
    ctx->pc = 0x23A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A450u, 0x23AB04u, 0x23AB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AB0Cu;
label_23ab0c:
    // 0x23ab0c: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x23AB0Cu;
    {
        const bool branch_taken_0x23ab0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB0Cu;
        // 0x23ab10: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab0c) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23AB14u;
label_23ab14:
    // 0x23ab14: 0xc1c0ef2  jal         func_703BC8
    ctx->pc = 0x23AB14u;
    SET_GPR_U32(ctx, 31, 0x23AB1Cu);
    ctx->pc = 0x703BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC8u, 0x23AB14u, 0x23AB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AB1Cu;
label_23ab1c:
    // 0x23ab1c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x23ab1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x23ab20: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x23AB20u;
    {
        const bool branch_taken_0x23ab20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB20u;
        // 0x23ab24: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab20) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23AB28u;
label_23ab28:
    // 0x23ab28: 0xc08e922  jal         func_23A488
    ctx->pc = 0x23AB28u;
    SET_GPR_U32(ctx, 31, 0x23AB30u);
    ctx->pc = 0x23A488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A488u, 0x23AB28u, 0x23AB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AB30u;
label_23ab30:
    // 0x23ab30: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x23AB30u;
    {
        const bool branch_taken_0x23ab30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB30u;
        // 0x23ab34: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab30) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23AB38u;
label_23ab38:
    // 0x23ab38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23ab38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ab3c: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x23AB3Cu;
    SET_GPR_U32(ctx, 31, 0x23AB44u);
    ctx->pc = 0x23AB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AB3Cu;
    // 0x23ab40: 0xaf80de44  sw          $zero, -0x21BC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958660), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x23AB3Cu, 0x23AB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AB44u;
label_23ab44:
    // 0x23ab44: 0xc1f2976  jal         func_7CA5D8
    ctx->pc = 0x23AB44u;
    SET_GPR_U32(ctx, 31, 0x23AB4Cu);
    ctx->pc = 0x23AB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AB44u;
    // 0x23ab48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA5D8u, 0x23AB44u, 0x23AB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AB4Cu;
label_23ab4c:
    // 0x23ab4c: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x23AB4Cu;
    SET_GPR_U32(ctx, 31, 0x23AB54u);
    ctx->pc = 0x23AB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AB4Cu;
    // 0x23ab50: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x23AB4Cu, 0x23AB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AB54u;
label_23ab54:
    // 0x23ab54: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x23ab54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x23ab58: 0xc1a800a  jal         func_6A0028
    ctx->pc = 0x23AB58u;
    SET_GPR_U32(ctx, 31, 0x23AB60u);
    ctx->pc = 0x23AB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AB58u;
    // 0x23ab5c: 0x24844968  addiu       $a0, $a0, 0x4968 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0028u, 0x23AB58u, 0x23AB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AB60u;
label_23ab60:
    // 0x23ab60: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x23AB60u;
    {
        const bool branch_taken_0x23ab60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB60u;
        // 0x23ab64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab60) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23AB68u;
label_23ab68:
    // 0x23ab68: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x23AB68u;
    SET_GPR_U32(ctx, 31, 0x23AB70u);
    ctx->pc = 0x23AB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AB68u;
    // 0x23ab6c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x23AB68u, 0x23AB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AB70u;
label_23ab70:
    // 0x23ab70: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x23AB70u;
    SET_GPR_U32(ctx, 31, 0x23AB78u);
    ctx->pc = 0x23AB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AB70u;
    // 0x23ab74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x23AB70u, 0x23AB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AB78u;
label_23ab78:
    // 0x23ab78: 0xc1a8018  jal         func_6A0060
    ctx->pc = 0x23AB78u;
    SET_GPR_U32(ctx, 31, 0x23AB80u);
    ctx->pc = 0x6A0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0060u, 0x23AB78u, 0x23AB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AB80u;
label_23ab80:
    // 0x23ab80: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x23AB80u;
    SET_GPR_U32(ctx, 31, 0x23AB88u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x23AB80u, 0x23AB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AB88u;
label_23ab88:
    // 0x23ab88: 0x440003f  bltz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x23AB88u;
    {
        const bool branch_taken_0x23ab88 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x23AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB88u;
        // 0x23ab8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab88) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23AB90u;
    // 0x23ab90: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x23AB90u;
    SET_GPR_U32(ctx, 31, 0x23AB98u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x23AB90u, 0x23AB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AB98u;
label_23ab98:
    // 0x23ab98: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x23ab98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23ab9c: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x23AB9Cu;
    {
        const bool branch_taken_0x23ab9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB9Cu;
        // 0x23aba0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab9c) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23ABA4u;
    // 0x23aba4: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x23ABA4u;
    SET_GPR_U32(ctx, 31, 0x23ABACu);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x23ABA4u, 0x23ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ABACu;
label_23abac:
    // 0x23abac: 0xc1f29a8  jal         func_7CA6A0
    ctx->pc = 0x23ABACu;
    SET_GPR_U32(ctx, 31, 0x23ABB4u);
    ctx->pc = 0x23ABB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ABACu;
    // 0x23abb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x23ABACu, 0x23ABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ABB4u;
label_23abb4:
    // 0x23abb4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x23ABB4u;
    {
        const bool branch_taken_0x23abb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ABB4u;
        // 0x23abb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23abb4) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23ABBCu;
label_23abbc:
    // 0x23abbc: 0x8f82de44  lw          $v0, -0x21BC($gp)
    ctx->pc = 0x23abbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958660)));
    // 0x23abc0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x23ABC0u;
    {
        const bool branch_taken_0x23abc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ABC0u;
        // 0x23abc4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23abc0) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23ABC8u;
label_23abc8:
    // 0x23abc8: 0x9382dea0  lbu         $v0, -0x2160($gp)
    ctx->pc = 0x23abc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958752)));
    // 0x23abcc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x23abccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x23abd0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x23ABD0u;
    {
        const bool branch_taken_0x23abd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ABD0u;
        // 0x23abd4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23abd0) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23ABD8u;
label_23abd8:
    // 0x23abd8: 0x9382de9b  lbu         $v0, -0x2165($gp)
    ctx->pc = 0x23abd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958747)));
    // 0x23abdc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x23ABDCu;
    {
        const bool branch_taken_0x23abdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ABDCu;
        // 0x23abe0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23abdc) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23ABE4u;
label_23abe4:
    // 0x23abe4: 0xc08e9ce  jal         func_23A738
    ctx->pc = 0x23ABE4u;
    SET_GPR_U32(ctx, 31, 0x23ABECu);
    ctx->pc = 0x23A738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A738u, 0x23ABE4u, 0x23ABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ABECu;
label_23abec:
    // 0x23abec: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x23ABECu;
    {
        const bool branch_taken_0x23abec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ABECu;
        // 0x23abf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23abec) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23ABF4u;
label_23abf4:
    // 0x23abf4: 0xc08e9de  jal         func_23A778
    ctx->pc = 0x23ABF4u;
    SET_GPR_U32(ctx, 31, 0x23ABFCu);
    ctx->pc = 0x23A778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A778u, 0x23ABF4u, 0x23ABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ABFCu;
label_23abfc:
    // 0x23abfc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x23ABFCu;
    {
        const bool branch_taken_0x23abfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ABFCu;
        // 0x23ac00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23abfc) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23AC04u;
label_23ac04:
    // 0x23ac04: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x23ac04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x23ac08: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x23ac08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23ac0c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x23ac0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23ac10: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x23ac10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23ac14: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x23ac14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23ac18: 0xc11b7e8  jal         func_46DFA0
    ctx->pc = 0x23AC18u;
    SET_GPR_U32(ctx, 31, 0x23AC20u);
    ctx->pc = 0x23AC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AC18u;
    // 0x23ac1c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DFA0u, 0x23AC18u, 0x23AC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AC20u;
label_23ac20:
    // 0x23ac20: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23AC20u;
    {
        const bool branch_taken_0x23ac20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC20u;
        // 0x23ac24: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac20) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23AC28u;
label_23ac28:
    // 0x23ac28: 0xc1c0608  jal         func_701820
    ctx->pc = 0x23AC28u;
    SET_GPR_U32(ctx, 31, 0x23AC30u);
    ctx->pc = 0x23AC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AC28u;
    // 0x23ac2c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701820u, 0x23AC28u, 0x23AC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AC30u;
label_23ac30:
    // 0x23ac30: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x23AC30u;
    {
        const bool branch_taken_0x23ac30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC30u;
        // 0x23ac34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac30) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23AC38u;
label_23ac38:
    // 0x23ac38: 0xc1d2698  jal         func_749A60
    ctx->pc = 0x23AC38u;
    SET_GPR_U32(ctx, 31, 0x23AC40u);
    ctx->pc = 0x749A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749A60u, 0x23AC38u, 0x23AC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AC40u;
label_23ac40:
    // 0x23ac40: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x23AC40u;
    {
        const bool branch_taken_0x23ac40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC40u;
        // 0x23ac44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac40) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23AC48u;
label_23ac48:
    // 0x23ac48: 0xc1b6c1e  jal         func_6DB078
    ctx->pc = 0x23AC48u;
    SET_GPR_U32(ctx, 31, 0x23AC50u);
    ctx->pc = 0x6DB078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB078u, 0x23AC48u, 0x23AC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AC50u;
label_23ac50:
    // 0x23ac50: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23ac50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23ac54: 0x3c030019  lui         $v1, 0x19
    ctx->pc = 0x23ac54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25 << 16));
    // 0x23ac58: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x23ac58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x23ac5c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x23AC5Cu;
    {
        const bool branch_taken_0x23ac5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC5Cu;
        // 0x23ac60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac5c) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23AC64u;
label_23ac64:
    // 0x23ac64: 0xc154c7a  jal         func_5531E8
    ctx->pc = 0x23AC64u;
    SET_GPR_U32(ctx, 31, 0x23AC6Cu);
    ctx->pc = 0x5531E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531E8u, 0x23AC64u, 0x23AC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AC6Cu;
label_23ac6c:
    // 0x23ac6c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x23AC6Cu;
    {
        const bool branch_taken_0x23ac6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC6Cu;
        // 0x23ac70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac6c) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23AC74u;
label_23ac74:
    // 0x23ac74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23AC74u;
    {
        const bool branch_taken_0x23ac74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC74u;
        // 0x23ac78: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac74) {
            ctx->pc = 0x23AC84u;
            goto label_23ac84;
        }
    }
    ctx->pc = 0x23AC7Cu;
label_23ac7c:
    // 0x23ac7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23AC7Cu;
    {
        const bool branch_taken_0x23ac7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC7Cu;
        // 0x23ac80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac7c) {
            ctx->pc = 0x23AC88u;
            goto label_23ac88;
        }
    }
    ctx->pc = 0x23AC84u;
label_23ac84:
    // 0x23ac84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23ac84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23ac88:
    // 0x23ac88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23ac88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ac8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23ac8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ac90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23ac90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ac94: 0x3e00008  jr          $ra
    ctx->pc = 0x23AC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC94u;
        // 0x23ac98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23AC9Cu;
    // 0x23ac9c: 0x0  nop
    ctx->pc = 0x23ac9cu;
    // NOP
}
