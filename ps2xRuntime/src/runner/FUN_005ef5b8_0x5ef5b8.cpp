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

// Function: FUN_005ef5b8
// Address: 0x5ef5b8 - 0x5ef794
void FUN_005ef5b8_0x5ef5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ef5b8_0x5ef5b8");
#endif

    switch (ctx->pc) {
        case 0x5ef5d4u: goto label_5ef5d4;
        case 0x5ef5e4u: goto label_5ef5e4;
        case 0x5ef5f4u: goto label_5ef5f4;
        case 0x5ef600u: goto label_5ef600;
        case 0x5ef614u: goto label_5ef614;
        case 0x5ef620u: goto label_5ef620;
        case 0x5ef630u: goto label_5ef630;
        case 0x5ef63cu: goto label_5ef63c;
        case 0x5ef648u: goto label_5ef648;
        case 0x5ef654u: goto label_5ef654;
        case 0x5ef65cu: goto label_5ef65c;
        case 0x5ef6a8u: goto label_5ef6a8;
        case 0x5ef6b0u: goto label_5ef6b0;
        case 0x5ef6bcu: goto label_5ef6bc;
        case 0x5ef6d4u: goto label_5ef6d4;
        case 0x5ef6e8u: goto label_5ef6e8;
        case 0x5ef6f8u: goto label_5ef6f8;
        case 0x5ef700u: goto label_5ef700;
        case 0x5ef714u: goto label_5ef714;
        case 0x5ef71cu: goto label_5ef71c;
        case 0x5ef734u: goto label_5ef734;
        case 0x5ef744u: goto label_5ef744;
        case 0x5ef74cu: goto label_5ef74c;
        case 0x5ef754u: goto label_5ef754;
        case 0x5ef75cu: goto label_5ef75c;
        case 0x5ef768u: goto label_5ef768;
        case 0x5ef770u: goto label_5ef770;
        case 0x5ef778u: goto label_5ef778;
        case 0x5ef780u: goto label_5ef780;
        default: break;
    }

    ctx->pc = 0x5ef5b8u;

    // 0x5ef5b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5ef5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5ef5bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5ef5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5ef5c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5ef5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5ef5c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5ef5c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef5c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5ef5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5ef5cc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EF5CCu;
    SET_GPR_U32(ctx, 31, 0x5EF5D4u);
    ctx->pc = 0x5EF5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF5CCu;
    // 0x5ef5d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EF5CCu, 0x5EF5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF5D4u;
label_5ef5d4:
    // 0x5ef5d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5ef5d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef5d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ef5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef5dc: 0xc147406  jal         func_51D018
    ctx->pc = 0x5EF5DCu;
    SET_GPR_U32(ctx, 31, 0x5EF5E4u);
    ctx->pc = 0x5EF5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF5DCu;
    // 0x5ef5e0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x5EF5DCu, 0x5EF5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF5E4u;
label_5ef5e4:
    // 0x5ef5e4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5ef5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5ef5e8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x5ef5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x5ef5ec: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EF5ECu;
    SET_GPR_U32(ctx, 31, 0x5EF5F4u);
    ctx->pc = 0x5EF5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF5ECu;
    // 0x5ef5f0: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EF5ECu, 0x5EF5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF5F4u;
label_5ef5f4:
    // 0x5ef5f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5ef5f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef5f8: 0xc147514  jal         func_51D450
    ctx->pc = 0x5EF5F8u;
    SET_GPR_U32(ctx, 31, 0x5EF600u);
    ctx->pc = 0x5EF5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF5F8u;
    // 0x5ef5fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x5EF5F8u, 0x5EF600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF600u;
label_5ef600:
    // 0x5ef600: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x5ef600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x5ef604: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x5ef604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x5ef608: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x5ef608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x5ef60c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EF60Cu;
    SET_GPR_U32(ctx, 31, 0x5EF614u);
    ctx->pc = 0x5EF610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF60Cu;
    // 0x5ef610: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EF60Cu, 0x5EF614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF614u;
label_5ef614:
    // 0x5ef614: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ef614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef618: 0xc148036  jal         func_5200D8
    ctx->pc = 0x5EF618u;
    SET_GPR_U32(ctx, 31, 0x5EF620u);
    ctx->pc = 0x5EF61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF618u;
    // 0x5ef61c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x5EF618u, 0x5EF620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF620u;
label_5ef620:
    // 0x5ef620: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ef620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ef624: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x5ef624u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x5ef628: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x5EF628u;
    SET_GPR_U32(ctx, 31, 0x5EF630u);
    ctx->pc = 0x5EF62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF628u;
    // 0x5ef62c: 0xa2220020  sb          $v0, 0x20($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x5EF628u, 0x5EF630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF630u;
label_5ef630:
    // 0x5ef630: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ef630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ef634: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5EF634u;
    SET_GPR_U32(ctx, 31, 0x5EF63Cu);
    ctx->pc = 0x5EF638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF634u;
    // 0x5ef638: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EF634u, 0x5EF63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF63Cu;
label_5ef63c:
    // 0x5ef63c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ef63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef640: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5EF640u;
    SET_GPR_U32(ctx, 31, 0x5EF648u);
    ctx->pc = 0x5EF644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF640u;
    // 0x5ef644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EF640u, 0x5EF648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF648u;
label_5ef648:
    // 0x5ef648: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5ef648u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5ef64c: 0xc10f684  jal         func_43DA10
    ctx->pc = 0x5EF64Cu;
    SET_GPR_U32(ctx, 31, 0x5EF654u);
    ctx->pc = 0x5EF650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF64Cu;
    // 0x5ef650: 0x248471b8  addiu       $a0, $a0, 0x71B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA10u, 0x5EF64Cu, 0x5EF654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF654u;
label_5ef654:
    // 0x5ef654: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EF654u;
    SET_GPR_U32(ctx, 31, 0x5EF65Cu);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EF654u, 0x5EF65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF65Cu;
label_5ef65c:
    // 0x5ef65c: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x5EF65Cu;
    {
        const bool branch_taken_0x5ef65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ef65c) {
            ctx->pc = 0x5EF73Cu;
            goto label_5ef73c;
        }
    }
    ctx->pc = 0x5EF664u;
    // 0x5ef664: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5ef664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5ef668: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x5ef668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5ef66c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5ef66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ef670: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5ef670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5ef674: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5ef674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5ef678: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5ef678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ef67c: 0x2c630258  sltiu       $v1, $v1, 0x258
    ctx->pc = 0x5ef67cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)600) ? 1 : 0);
    // 0x5ef680: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x5EF680u;
    {
        const bool branch_taken_0x5ef680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ef680) {
            ctx->pc = 0x5EF6F0u;
            goto label_5ef6f0;
        }
    }
    ctx->pc = 0x5EF688u;
    // 0x5ef688: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x5ef688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5ef68c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EF68Cu;
    {
        const bool branch_taken_0x5ef68c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef68c) {
            ctx->pc = 0x5EF6A0u;
            goto label_5ef6a0;
        }
    }
    ctx->pc = 0x5EF694u;
    // 0x5ef694: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5ef694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5ef698: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5ef698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5ef69c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5ef69cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_5ef6a0:
    // 0x5ef6a0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EF6A0u;
    SET_GPR_U32(ctx, 31, 0x5EF6A8u);
    ctx->pc = 0x5EF6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF6A0u;
    // 0x5ef6a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EF6A0u, 0x5EF6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF6A8u;
label_5ef6a8:
    // 0x5ef6a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EF6A8u;
    SET_GPR_U32(ctx, 31, 0x5EF6B0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EF6A8u, 0x5EF6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF6B0u;
label_5ef6b0:
    // 0x5ef6b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ef6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef6b4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EF6B4u;
    SET_GPR_U32(ctx, 31, 0x5EF6BCu);
    ctx->pc = 0x5EF6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF6B4u;
    // 0x5ef6b8: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EF6B4u, 0x5EF6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF6BCu;
label_5ef6bc:
    // 0x5ef6bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ef6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef6c0: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x5ef6c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x5ef6c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EF6C4u;
    {
        const bool branch_taken_0x5ef6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EF6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF6C4u;
        // 0x5ef6c8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ef6c4) {
            ctx->pc = 0x5EF6D4u;
            goto label_5ef6d4;
        }
    }
    ctx->pc = 0x5EF6CCu;
    // 0x5ef6cc: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5EF6CCu;
    SET_GPR_U32(ctx, 31, 0x5EF6D4u);
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5EF6CCu, 0x5EF6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF6D4u;
label_5ef6d4:
    // 0x5ef6d4: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5ef6d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ef6d8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5EF6D8u;
    {
        const bool branch_taken_0x5ef6d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ef6d8) {
            ctx->pc = 0x5EF6A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ef6a8;
        }
    }
    ctx->pc = 0x5EF6E0u;
    // 0x5ef6e0: 0xc105dd2  jal         func_417748
    ctx->pc = 0x5EF6E0u;
    SET_GPR_U32(ctx, 31, 0x5EF6E8u);
    ctx->pc = 0x5EF6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF6E0u;
    // 0x5ef6e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x5EF6E0u, 0x5EF6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF6E8u;
label_5ef6e8:
    // 0x5ef6e8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x5EF6E8u;
    {
        const bool branch_taken_0x5ef6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef6e8) {
            ctx->pc = 0x5EF778u;
            goto label_5ef778;
        }
    }
    ctx->pc = 0x5EF6F0u;
label_5ef6f0:
    // 0x5ef6f0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EF6F0u;
    SET_GPR_U32(ctx, 31, 0x5EF6F8u);
    ctx->pc = 0x5EF6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF6F0u;
    // 0x5ef6f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EF6F0u, 0x5EF6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF6F8u;
label_5ef6f8:
    // 0x5ef6f8: 0x24110009  addiu       $s1, $zero, 0x9
    ctx->pc = 0x5ef6f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5ef6fc: 0x0  nop
    ctx->pc = 0x5ef6fcu;
    // NOP
label_5ef700:
    // 0x5ef700: 0x52110007  beql        $s0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EF700u;
    {
        const bool branch_taken_0x5ef700 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x5ef700) {
            ctx->pc = 0x5EF704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EF700u;
            // 0x5ef704: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EF720u;
            goto label_5ef720;
        }
    }
    ctx->pc = 0x5EF708u;
    // 0x5ef708: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ef708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ef70c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5EF70Cu;
    SET_GPR_U32(ctx, 31, 0x5EF714u);
    ctx->pc = 0x5EF710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF70Cu;
    // 0x5ef710: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5EF70Cu, 0x5EF714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF714u;
label_5ef714:
    // 0x5ef714: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5EF714u;
    SET_GPR_U32(ctx, 31, 0x5EF71Cu);
    ctx->pc = 0x5EF718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF714u;
    // 0x5ef718: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5EF714u, 0x5EF71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF71Cu;
label_5ef71c:
    // 0x5ef71c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5ef71cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5ef720:
    // 0x5ef720: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5ef720u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ef724: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5EF724u;
    {
        const bool branch_taken_0x5ef724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ef724) {
            ctx->pc = 0x5EF700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ef700;
        }
    }
    ctx->pc = 0x5EF72Cu;
    // 0x5ef72c: 0xc105dd2  jal         func_417748
    ctx->pc = 0x5EF72Cu;
    SET_GPR_U32(ctx, 31, 0x5EF734u);
    ctx->pc = 0x5EF730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF72Cu;
    // 0x5ef730: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x5EF72Cu, 0x5EF734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF734u;
label_5ef734:
    // 0x5ef734: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5EF734u;
    {
        const bool branch_taken_0x5ef734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ef734) {
            ctx->pc = 0x5EF778u;
            goto label_5ef778;
        }
    }
    ctx->pc = 0x5EF73Cu;
label_5ef73c:
    // 0x5ef73c: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EF73Cu;
    SET_GPR_U32(ctx, 31, 0x5EF744u);
    ctx->pc = 0x5EF740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF73Cu;
    // 0x5ef740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EF73Cu, 0x5EF744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF744u;
label_5ef744:
    // 0x5ef744: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EF744u;
    SET_GPR_U32(ctx, 31, 0x5EF74Cu);
    ctx->pc = 0x5EF748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF744u;
    // 0x5ef748: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EF744u, 0x5EF74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF74Cu;
label_5ef74c:
    // 0x5ef74c: 0xc105eb0  jal         func_417AC0
    ctx->pc = 0x5EF74Cu;
    SET_GPR_U32(ctx, 31, 0x5EF754u);
    ctx->pc = 0x417AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AC0u, 0x5EF74Cu, 0x5EF754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF754u;
label_5ef754:
    // 0x5ef754: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x5EF754u;
    SET_GPR_U32(ctx, 31, 0x5EF75Cu);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x5EF754u, 0x5EF75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF75Cu;
label_5ef75c:
    // 0x5ef75c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5ef75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ef760: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x5EF760u;
    SET_GPR_U32(ctx, 31, 0x5EF768u);
    ctx->pc = 0x5EF764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF760u;
    // 0x5ef764: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x5EF760u, 0x5EF768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF768u;
label_5ef768:
    // 0x5ef768: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x5EF768u;
    SET_GPR_U32(ctx, 31, 0x5EF770u);
    ctx->pc = 0x5EF76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF768u;
    // 0x5ef76c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x5EF768u, 0x5EF770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF770u;
label_5ef770:
    // 0x5ef770: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x5EF770u;
    SET_GPR_U32(ctx, 31, 0x5EF778u);
    ctx->pc = 0x5EF774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EF770u;
    // 0x5ef774: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x5EF770u, 0x5EF778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF778u;
label_5ef778:
    // 0x5ef778: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x5EF778u;
    SET_GPR_U32(ctx, 31, 0x5EF780u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x5EF778u, 0x5EF780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EF780u;
label_5ef780:
    // 0x5ef780: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5ef780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ef784: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5ef784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ef788: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5ef788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ef78c: 0x3e00008  jr          $ra
    ctx->pc = 0x5EF78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EF790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EF78Cu;
        // 0x5ef790: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EF78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EF794u;
}
