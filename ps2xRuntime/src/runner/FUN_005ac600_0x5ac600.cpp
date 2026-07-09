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

// Function: FUN_005ac600
// Address: 0x5ac600 - 0x5ac750
void FUN_005ac600_0x5ac600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ac600_0x5ac600");
#endif

    switch (ctx->pc) {
        case 0x5ac634u: goto label_5ac634;
        case 0x5ac644u: goto label_5ac644;
        case 0x5ac658u: goto label_5ac658;
        case 0x5ac674u: goto label_5ac674;
        case 0x5ac690u: goto label_5ac690;
        case 0x5ac698u: goto label_5ac698;
        case 0x5ac6b4u: goto label_5ac6b4;
        case 0x5ac6bcu: goto label_5ac6bc;
        case 0x5ac6d8u: goto label_5ac6d8;
        case 0x5ac6e4u: goto label_5ac6e4;
        case 0x5ac708u: goto label_5ac708;
        case 0x5ac710u: goto label_5ac710;
        default: break;
    }

    ctx->pc = 0x5ac600u;

    // 0x5ac600: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5ac600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5ac604: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x5ac604u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5ac608: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5ac608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5ac60c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5ac60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5ac610: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x5ac610u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5ac614: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5ac614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5ac618: 0x49c03  sra         $s3, $a0, 16
    ctx->pc = 0x5ac618u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 4), 16));
    // 0x5ac61c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5ac61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5ac620: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x5ac620u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5ac624: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5ac624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5ac628: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5ac628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5ac62c: 0xc16b176  jal         func_5AC5D8
    ctx->pc = 0x5AC62Cu;
    SET_GPR_U32(ctx, 31, 0x5AC634u);
    ctx->pc = 0x5AC630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC62Cu;
    // 0x5ac630: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC5D8u, 0x5AC62Cu, 0x5AC634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC634u;
label_5ac634:
    // 0x5ac634: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5ac634u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac638: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ac638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac63c: 0xc16b208  jal         func_5AC820
    ctx->pc = 0x5AC63Cu;
    SET_GPR_U32(ctx, 31, 0x5AC644u);
    ctx->pc = 0x5AC640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC63Cu;
    // 0x5ac640: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC820u, 0x5AC63Cu, 0x5AC644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC644u;
label_5ac644:
    // 0x5ac644: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x5ac644u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5ac648: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5AC648u;
    {
        const bool branch_taken_0x5ac648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AC64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC648u;
        // 0x5ac64c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac648) {
            ctx->pc = 0x5AC6A0u;
            goto label_5ac6a0;
        }
    }
    ctx->pc = 0x5AC650u;
    // 0x5ac650: 0xc16b168  jal         func_5AC5A0
    ctx->pc = 0x5AC650u;
    SET_GPR_U32(ctx, 31, 0x5AC658u);
    ctx->pc = 0x5AC654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC650u;
    // 0x5ac654: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC5A0u, 0x5AC650u, 0x5AC658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC658u;
label_5ac658:
    // 0x5ac658: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ac658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ac65c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x5ac65cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac660: 0x24a5a330  addiu       $a1, $a1, -0x5CD0
    ctx->pc = 0x5ac660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943536));
    // 0x5ac664: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5ac664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac668: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x5ac668u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac66c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5AC66Cu;
    SET_GPR_U32(ctx, 31, 0x5AC674u);
    ctx->pc = 0x5AC670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC66Cu;
    // 0x5ac670: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5AC66Cu, 0x5AC674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC674u;
label_5ac674:
    // 0x5ac674: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ac674u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ac678: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ac678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac67c: 0xa7b30004  sh          $s3, 0x4($sp)
    ctx->pc = 0x5ac67cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 19));
    // 0x5ac680: 0x24a5a388  addiu       $a1, $a1, -0x5C78
    ctx->pc = 0x5ac680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943624));
    // 0x5ac684: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ac684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac688: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5AC688u;
    SET_GPR_U32(ctx, 31, 0x5AC690u);
    ctx->pc = 0x5AC68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC688u;
    // 0x5ac68c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5AC688u, 0x5AC690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC690u;
label_5ac690:
    // 0x5ac690: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x5AC690u;
    SET_GPR_U32(ctx, 31, 0x5AC698u);
    ctx->pc = 0x5AC694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC690u;
    // 0x5ac694: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x5AC690u, 0x5AC698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC698u;
label_5ac698:
    // 0x5ac698: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5AC698u;
    {
        const bool branch_taken_0x5ac698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AC69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC698u;
        // 0x5ac69c: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac698) {
            ctx->pc = 0x5AC730u;
            goto label_5ac730;
        }
    }
    ctx->pc = 0x5AC6A0u;
label_5ac6a0:
    // 0x5ac6a0: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x5ac6a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x5ac6a4: 0xa3a00012  sb          $zero, 0x12($sp)
    ctx->pc = 0x5ac6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ac6a8: 0x2610a3a8  addiu       $s0, $s0, -0x5C58
    ctx->pc = 0x5ac6a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943656));
    // 0x5ac6ac: 0xc16b41e  jal         func_5AD078
    ctx->pc = 0x5AC6ACu;
    SET_GPR_U32(ctx, 31, 0x5AC6B4u);
    ctx->pc = 0x5AC6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC6ACu;
    // 0x5ac6b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD078u, 0x5AC6ACu, 0x5AC6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC6B4u;
label_5ac6b4:
    // 0x5ac6b4: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x5AC6B4u;
    SET_GPR_U32(ctx, 31, 0x5AC6BCu);
    ctx->pc = 0x5AC6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC6B4u;
    // 0x5ac6b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x5AC6B4u, 0x5AC6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC6BCu;
label_5ac6bc:
    // 0x5ac6bc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x5ac6bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac6c0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x5ac6c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac6c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5ac6c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac6c8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x5ac6c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac6cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5ac6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac6d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5AC6D0u;
    SET_GPR_U32(ctx, 31, 0x5AC6D8u);
    ctx->pc = 0x5AC6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC6D0u;
    // 0x5ac6d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5AC6D0u, 0x5AC6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC6D8u;
label_5ac6d8:
    // 0x5ac6d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5ac6d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac6dc: 0xc16b208  jal         func_5AC820
    ctx->pc = 0x5AC6DCu;
    SET_GPR_U32(ctx, 31, 0x5AC6E4u);
    ctx->pc = 0x5AC6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC6DCu;
    // 0x5ac6e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC820u, 0x5AC6DCu, 0x5AC6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC6E4u;
label_5ac6e4:
    // 0x5ac6e4: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x5ac6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x5ac6e8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5ac6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5ac6ec: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x5ac6ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x5ac6f0: 0x24a5a420  addiu       $a1, $a1, -0x5BE0
    ctx->pc = 0x5ac6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943776));
    // 0x5ac6f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ac6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac6f8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ac6f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac6fc: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x5ac6fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5ac700: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5AC700u;
    SET_GPR_U32(ctx, 31, 0x5AC708u);
    ctx->pc = 0x5AC704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC700u;
    // 0x5ac704: 0x27a80012  addiu       $t0, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5AC700u, 0x5AC708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC708u;
label_5ac708:
    // 0x5ac708: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x5AC708u;
    SET_GPR_U32(ctx, 31, 0x5AC710u);
    ctx->pc = 0x5AC70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC708u;
    // 0x5ac70c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x5AC708u, 0x5AC710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC710u;
label_5ac710:
    // 0x5ac710: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x5ac710u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ac714: 0x93a20012  lbu         $v0, 0x12($sp)
    ctx->pc = 0x5ac714u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x5ac718: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x5ac718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x5ac71c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5AC71Cu;
    {
        const bool branch_taken_0x5ac71c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AC720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC71Cu;
        // 0x5ac720: 0xa7a30010  sh          $v1, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac71c) {
            ctx->pc = 0x5AC72Cu;
            goto label_5ac72c;
        }
    }
    ctx->pc = 0x5AC724u;
    // 0x5ac724: 0x34620100  ori         $v0, $v1, 0x100
    ctx->pc = 0x5ac724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x5ac728: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x5ac728u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
label_5ac72c:
    // 0x5ac72c: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x5ac72cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_5ac730:
    // 0x5ac730: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5ac730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ac734: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5ac734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ac738: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5ac738u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ac73c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5ac73cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ac740: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5ac740u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ac744: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5ac744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ac748: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC748u;
        // 0x5ac74c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC750u;
}
