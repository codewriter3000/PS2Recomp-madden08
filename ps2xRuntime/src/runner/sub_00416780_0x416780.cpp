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

// Function: sub_00416780
// Address: 0x416780 - 0x416870
void sub_00416780_0x416780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00416780_0x416780");
#endif

    switch (ctx->pc) {
        case 0x4167acu: goto label_4167ac;
        case 0x4167bcu: goto label_4167bc;
        case 0x4167c4u: goto label_4167c4;
        case 0x4167d4u: goto label_4167d4;
        case 0x4167dcu: goto label_4167dc;
        case 0x4167ecu: goto label_4167ec;
        case 0x4167fcu: goto label_4167fc;
        case 0x416808u: goto label_416808;
        case 0x416810u: goto label_416810;
        case 0x416820u: goto label_416820;
        case 0x416828u: goto label_416828;
        case 0x416838u: goto label_416838;
        case 0x416840u: goto label_416840;
        case 0x416848u: goto label_416848;
        case 0x416850u: goto label_416850;
        case 0x416858u: goto label_416858;
        default: break;
    }

    ctx->pc = 0x416780u;

    // 0x416780: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x416780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x416784: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x416784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x416788: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x416788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41678c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x41678cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x416790: 0x24707ca0  addiu       $s0, $v1, 0x7CA0
    ctx->pc = 0x416790u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 31904));
    // 0x416794: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x416794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x416798: 0x9202008d  lbu         $v0, 0x8D($s0)
    ctx->pc = 0x416798u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x41679c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x41679Cu;
    {
        const bool branch_taken_0x41679c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4167A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41679Cu;
        // 0x4167a0: 0x309100ff  andi        $s1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41679c) {
            ctx->pc = 0x416858u;
            goto label_416858;
        }
    }
    ctx->pc = 0x4167A4u;
    // 0x4167a4: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x4167A4u;
    SET_GPR_U32(ctx, 31, 0x4167ACu);
    ctx->pc = 0x4167A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4167A4u;
    // 0x4167a8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x4167A4u, 0x4167ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4167ACu;
label_4167ac:
    // 0x4167ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4167acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4167b0: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x4167b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x4167b4: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x4167B4u;
    SET_GPR_U32(ctx, 31, 0x4167BCu);
    ctx->pc = 0x4167B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4167B4u;
    // 0x4167b8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x4167B4u, 0x4167BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4167BCu;
label_4167bc:
    // 0x4167bc: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x4167BCu;
    SET_GPR_U32(ctx, 31, 0x4167C4u);
    ctx->pc = 0x4167C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4167BCu;
    // 0x4167c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x4167BCu, 0x4167C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4167C4u;
label_4167c4:
    // 0x4167c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4167c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4167c8: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x4167c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x4167cc: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x4167CCu;
    SET_GPR_U32(ctx, 31, 0x4167D4u);
    ctx->pc = 0x4167D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4167CCu;
    // 0x4167d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x4167CCu, 0x4167D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4167D4u;
label_4167d4:
    // 0x4167d4: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x4167D4u;
    SET_GPR_U32(ctx, 31, 0x4167DCu);
    ctx->pc = 0x4167D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4167D4u;
    // 0x4167d8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x4167D4u, 0x4167DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4167DCu;
label_4167dc:
    // 0x4167dc: 0xae020054  sw          $v0, 0x54($s0)
    ctx->pc = 0x4167dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    // 0x4167e0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4167e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4167e4: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x4167E4u;
    SET_GPR_U32(ctx, 31, 0x4167ECu);
    ctx->pc = 0x4167E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4167E4u;
    // 0x4167e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x4167E4u, 0x4167ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4167ECu;
label_4167ec:
    // 0x4167ec: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4167ECu;
    {
        const bool branch_taken_0x4167ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4167ec) {
            ctx->pc = 0x416808u;
            goto label_416808;
        }
    }
    ctx->pc = 0x4167F4u;
    // 0x4167f4: 0xc1a55b4  jal         func_6956D0
    ctx->pc = 0x4167F4u;
    SET_GPR_U32(ctx, 31, 0x4167FCu);
    ctx->pc = 0x6956D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6956D0u, 0x4167F4u, 0x4167FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4167FCu;
label_4167fc:
    // 0x4167fc: 0xa2020088  sb          $v0, 0x88($s0)
    ctx->pc = 0x4167fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 136), (uint8_t)GPR_U32(ctx, 2));
    // 0x416800: 0xc1a55b2  jal         func_6956C8
    ctx->pc = 0x416800u;
    SET_GPR_U32(ctx, 31, 0x416808u);
    ctx->pc = 0x416804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416800u;
    // 0x416804: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6956C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6956C8u, 0x416800u, 0x416808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416808u;
label_416808:
    // 0x416808: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x416808u;
    SET_GPR_U32(ctx, 31, 0x416810u);
    ctx->pc = 0x41680Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416808u;
    // 0x41680c: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x416808u, 0x416810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416810u;
label_416810:
    // 0x416810: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x416810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416814: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x416814u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x416818: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x416818u;
    SET_GPR_U32(ctx, 31, 0x416820u);
    ctx->pc = 0x41681Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416818u;
    // 0x41681c: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x416818u, 0x416820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416820u;
label_416820:
    // 0x416820: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x416820u;
    SET_GPR_U32(ctx, 31, 0x416828u);
    ctx->pc = 0x416824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416820u;
    // 0x416824: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x416820u, 0x416828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416828u;
label_416828:
    // 0x416828: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x416828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x41682c: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x41682cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x416830: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x416830u;
    SET_GPR_U32(ctx, 31, 0x416838u);
    ctx->pc = 0x416834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416830u;
    // 0x416834: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x416830u, 0x416838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416838u;
label_416838:
    // 0x416838: 0xc105bf2  jal         func_416FC8
    ctx->pc = 0x416838u;
    SET_GPR_U32(ctx, 31, 0x416840u);
    ctx->pc = 0x416FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FC8u, 0x416838u, 0x416840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416840u;
label_416840:
    // 0x416840: 0xc1056cc  jal         func_415B30
    ctx->pc = 0x416840u;
    SET_GPR_U32(ctx, 31, 0x416848u);
    ctx->pc = 0x415B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415B30u, 0x416840u, 0x416848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416848u;
label_416848:
    // 0x416848: 0xc1051e4  jal         func_414790
    ctx->pc = 0x416848u;
    SET_GPR_U32(ctx, 31, 0x416850u);
    ctx->pc = 0x414790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414790u, 0x416848u, 0x416850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416850u;
label_416850:
    // 0x416850: 0xc10f40c  jal         func_43D030
    ctx->pc = 0x416850u;
    SET_GPR_U32(ctx, 31, 0x416858u);
    ctx->pc = 0x43D030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D030u, 0x416850u, 0x416858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416858u;
label_416858:
    // 0x416858: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x416858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41685c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x41685cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x416860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x416860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x416864: 0x3e00008  jr          $ra
    ctx->pc = 0x416864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416864u;
        // 0x416868: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41686Cu;
    // 0x41686c: 0x0  nop
    ctx->pc = 0x41686cu;
    // NOP
}
