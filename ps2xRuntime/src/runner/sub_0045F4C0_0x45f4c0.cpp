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

// Function: sub_0045F4C0
// Address: 0x45f4c0 - 0x45f668
void sub_0045F4C0_0x45f4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045F4C0_0x45f4c0");
#endif

    switch (ctx->pc) {
        case 0x45f4c0u: goto label_45f4c0;
        case 0x45f4c4u: goto label_45f4c4;
        case 0x45f4c8u: goto label_45f4c8;
        case 0x45f4ccu: goto label_45f4cc;
        case 0x45f4d0u: goto label_45f4d0;
        case 0x45f4d4u: goto label_45f4d4;
        case 0x45f4d8u: goto label_45f4d8;
        case 0x45f4dcu: goto label_45f4dc;
        case 0x45f4e0u: goto label_45f4e0;
        case 0x45f4e4u: goto label_45f4e4;
        case 0x45f4e8u: goto label_45f4e8;
        case 0x45f4ecu: goto label_45f4ec;
        case 0x45f4f0u: goto label_45f4f0;
        case 0x45f4f4u: goto label_45f4f4;
        case 0x45f4f8u: goto label_45f4f8;
        case 0x45f4fcu: goto label_45f4fc;
        case 0x45f500u: goto label_45f500;
        case 0x45f504u: goto label_45f504;
        case 0x45f508u: goto label_45f508;
        case 0x45f50cu: goto label_45f50c;
        case 0x45f510u: goto label_45f510;
        case 0x45f514u: goto label_45f514;
        case 0x45f518u: goto label_45f518;
        case 0x45f51cu: goto label_45f51c;
        case 0x45f520u: goto label_45f520;
        case 0x45f524u: goto label_45f524;
        case 0x45f528u: goto label_45f528;
        case 0x45f52cu: goto label_45f52c;
        case 0x45f530u: goto label_45f530;
        case 0x45f534u: goto label_45f534;
        case 0x45f538u: goto label_45f538;
        case 0x45f53cu: goto label_45f53c;
        case 0x45f540u: goto label_45f540;
        case 0x45f544u: goto label_45f544;
        case 0x45f548u: goto label_45f548;
        case 0x45f54cu: goto label_45f54c;
        case 0x45f550u: goto label_45f550;
        case 0x45f554u: goto label_45f554;
        case 0x45f558u: goto label_45f558;
        case 0x45f55cu: goto label_45f55c;
        case 0x45f560u: goto label_45f560;
        case 0x45f564u: goto label_45f564;
        case 0x45f568u: goto label_45f568;
        case 0x45f56cu: goto label_45f56c;
        case 0x45f570u: goto label_45f570;
        case 0x45f574u: goto label_45f574;
        case 0x45f578u: goto label_45f578;
        case 0x45f57cu: goto label_45f57c;
        case 0x45f580u: goto label_45f580;
        case 0x45f584u: goto label_45f584;
        case 0x45f588u: goto label_45f588;
        case 0x45f58cu: goto label_45f58c;
        case 0x45f590u: goto label_45f590;
        case 0x45f594u: goto label_45f594;
        case 0x45f598u: goto label_45f598;
        case 0x45f59cu: goto label_45f59c;
        case 0x45f5a0u: goto label_45f5a0;
        case 0x45f5a4u: goto label_45f5a4;
        case 0x45f5a8u: goto label_45f5a8;
        case 0x45f5acu: goto label_45f5ac;
        case 0x45f5b0u: goto label_45f5b0;
        case 0x45f5b4u: goto label_45f5b4;
        case 0x45f5b8u: goto label_45f5b8;
        case 0x45f5bcu: goto label_45f5bc;
        case 0x45f5c0u: goto label_45f5c0;
        case 0x45f5c4u: goto label_45f5c4;
        case 0x45f5c8u: goto label_45f5c8;
        case 0x45f5ccu: goto label_45f5cc;
        case 0x45f5d0u: goto label_45f5d0;
        case 0x45f5d4u: goto label_45f5d4;
        case 0x45f5d8u: goto label_45f5d8;
        case 0x45f5dcu: goto label_45f5dc;
        case 0x45f5e0u: goto label_45f5e0;
        case 0x45f5e4u: goto label_45f5e4;
        case 0x45f5e8u: goto label_45f5e8;
        case 0x45f5ecu: goto label_45f5ec;
        case 0x45f5f0u: goto label_45f5f0;
        case 0x45f5f4u: goto label_45f5f4;
        case 0x45f5f8u: goto label_45f5f8;
        case 0x45f5fcu: goto label_45f5fc;
        case 0x45f600u: goto label_45f600;
        case 0x45f604u: goto label_45f604;
        case 0x45f608u: goto label_45f608;
        case 0x45f60cu: goto label_45f60c;
        case 0x45f610u: goto label_45f610;
        case 0x45f614u: goto label_45f614;
        case 0x45f618u: goto label_45f618;
        case 0x45f61cu: goto label_45f61c;
        case 0x45f620u: goto label_45f620;
        case 0x45f624u: goto label_45f624;
        case 0x45f628u: goto label_45f628;
        case 0x45f62cu: goto label_45f62c;
        case 0x45f630u: goto label_45f630;
        case 0x45f634u: goto label_45f634;
        case 0x45f638u: goto label_45f638;
        case 0x45f63cu: goto label_45f63c;
        case 0x45f640u: goto label_45f640;
        case 0x45f644u: goto label_45f644;
        case 0x45f648u: goto label_45f648;
        case 0x45f64cu: goto label_45f64c;
        case 0x45f650u: goto label_45f650;
        case 0x45f654u: goto label_45f654;
        case 0x45f658u: goto label_45f658;
        case 0x45f65cu: goto label_45f65c;
        case 0x45f660u: goto label_45f660;
        case 0x45f664u: goto label_45f664;
        default: break;
    }

    ctx->pc = 0x45f4c0u;

label_45f4c0:
    // 0x45f4c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45f4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_45f4c4:
    // 0x45f4c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45f4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_45f4c8:
    // 0x45f4c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45f4cc:
    // 0x45f4cc: 0xc118b12  jal         func_462C48
label_45f4d0:
    if (ctx->pc == 0x45F4D0u) {
        ctx->pc = 0x45F4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F4CCu;
        // 0x45f4d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F4D4u;
        goto label_45f4d4;
    }
    ctx->pc = 0x45F4CCu;
    SET_GPR_U32(ctx, 31, 0x45F4D4u);
    ctx->pc = 0x45F4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F4CCu;
    // 0x45f4d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x462C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x462C48u, 0x45F4CCu, 0x45F4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F4D4u;
label_45f4d4:
    // 0x45f4d4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45f4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45f4d8:
    // 0x45f4d8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45f4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45f4dc:
    // 0x45f4dc: 0x24636070  addiu       $v1, $v1, 0x6070
    ctx->pc = 0x45f4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24688));
label_45f4e0:
    // 0x45f4e0: 0x244260a0  addiu       $v0, $v0, 0x60A0
    ctx->pc = 0x45f4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24736));
label_45f4e4:
    // 0x45f4e4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x45f4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_45f4e8:
    // 0x45f4e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45f4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45f4ec:
    // 0x45f4ec: 0xc118b52  jal         func_462D48
label_45f4f0:
    if (ctx->pc == 0x45F4F0u) {
        ctx->pc = 0x45F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F4ECu;
        // 0x45f4f0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F4F4u;
        goto label_45f4f4;
    }
    ctx->pc = 0x45F4ECu;
    SET_GPR_U32(ctx, 31, 0x45F4F4u);
    ctx->pc = 0x45F4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F4ECu;
    // 0x45f4f0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x462D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x462D48u, 0x45F4ECu, 0x45F4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F4F4u;
label_45f4f4:
    // 0x45f4f4: 0xc0fef80  jal         func_3FBE00
label_45f4f8:
    if (ctx->pc == 0x45F4F8u) {
        ctx->pc = 0x45F4FCu;
        goto label_45f4fc;
    }
    ctx->pc = 0x45F4F4u;
    SET_GPR_U32(ctx, 31, 0x45F4FCu);
    ctx->pc = 0x3FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE00u, 0x45F4F4u, 0x45F4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F4FCu;
label_45f4fc:
    // 0x45f4fc: 0x3c056d69  lui         $a1, 0x6D69
    ctx->pc = 0x45f4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28009 << 16));
label_45f500:
    // 0x45f500: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45f500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f504:
    // 0x45f504: 0x34a56372  ori         $a1, $a1, 0x6372
    ctx->pc = 0x45f504u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25458);
label_45f508:
    // 0x45f508: 0xc0ff07c  jal         func_3FC1F0
label_45f50c:
    if (ctx->pc == 0x45F50Cu) {
        ctx->pc = 0x45F50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F508u;
        // 0x45f50c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F510u;
        goto label_45f510;
    }
    ctx->pc = 0x45F508u;
    SET_GPR_U32(ctx, 31, 0x45F510u);
    ctx->pc = 0x45F50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F508u;
    // 0x45f50c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC1F0u, 0x45F508u, 0x45F510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F510u;
label_45f510:
    // 0x45f510: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45f510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45f514:
    // 0x45f514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45f518:
    // 0x45f518: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45f518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45f51c:
    // 0x45f51c: 0x3e00008  jr          $ra
label_45f520:
    if (ctx->pc == 0x45F520u) {
        ctx->pc = 0x45F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F51Cu;
        // 0x45f520: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F524u;
        goto label_45f524;
    }
    ctx->pc = 0x45F51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F51Cu;
        // 0x45f520: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F51Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F524u;
label_45f524:
    // 0x45f524: 0x0  nop
    ctx->pc = 0x45f524u;
    // NOP
label_45f528:
    // 0x45f528: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45f528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45f52c:
    // 0x45f52c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45f52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45f530:
    // 0x45f530: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45f530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45f534:
    // 0x45f534: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45f534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45f538:
    // 0x45f538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45f538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45f53c:
    // 0x45f53c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45f53cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45f540:
    // 0x45f540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45f544:
    // 0x45f544: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45f544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45f548:
    // 0x45f548: 0x24426070  addiu       $v0, $v0, 0x6070
    ctx->pc = 0x45f548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24688));
label_45f54c:
    // 0x45f54c: 0x246360a0  addiu       $v1, $v1, 0x60A0
    ctx->pc = 0x45f54cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24736));
label_45f550:
    // 0x45f550: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x45f550u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_45f554:
    // 0x45f554: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x45f554u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_45f558:
    // 0x45f558: 0xc118b24  jal         func_462C90
label_45f55c:
    if (ctx->pc == 0x45F55Cu) {
        ctx->pc = 0x45F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F558u;
        // 0x45f55c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F560u;
        goto label_45f560;
    }
    ctx->pc = 0x45F558u;
    SET_GPR_U32(ctx, 31, 0x45F560u);
    ctx->pc = 0x45F55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F558u;
    // 0x45f55c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x462C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x462C90u, 0x45F558u, 0x45F560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F560u;
label_45f560:
    // 0x45f560: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x45f560u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_45f564:
    // 0x45f564: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_45f568:
    if (ctx->pc == 0x45F568u) {
        ctx->pc = 0x45F568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F564u;
        // 0x45f568: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F56Cu;
        goto label_45f56c;
    }
    ctx->pc = 0x45F564u;
    {
        const bool branch_taken_0x45f564 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F564u;
        // 0x45f568: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f564) {
            ctx->pc = 0x45F578u;
            goto label_45f578;
        }
    }
    ctx->pc = 0x45F56Cu;
label_45f56c:
    // 0x45f56c: 0xc115cfa  jal         func_4573E8
label_45f570:
    if (ctx->pc == 0x45F570u) {
        ctx->pc = 0x45F570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F56Cu;
        // 0x45f570: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F574u;
        goto label_45f574;
    }
    ctx->pc = 0x45F56Cu;
    SET_GPR_U32(ctx, 31, 0x45F574u);
    ctx->pc = 0x45F570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F56Cu;
    // 0x45f570: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45F56Cu, 0x45F574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F574u;
label_45f574:
    // 0x45f574: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45f574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45f578:
    // 0x45f578: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45f578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45f57c:
    // 0x45f57c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45f580:
    // 0x45f580: 0x3e00008  jr          $ra
label_45f584:
    if (ctx->pc == 0x45F584u) {
        ctx->pc = 0x45F584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F580u;
        // 0x45f584: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F588u;
        goto label_45f588;
    }
    ctx->pc = 0x45F580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F580u;
        // 0x45f584: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F588u;
label_45f588:
    // 0x45f588: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45f588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_45f58c:
    // 0x45f58c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x45f58cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45f590:
    // 0x45f590: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45f590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_45f594:
    // 0x45f594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45f598:
    // 0x45f598: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45f598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45f59c:
    // 0x45f59c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x45f59cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_45f5a0:
    // 0x45f5a0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x45f5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_45f5a4:
    // 0x45f5a4: 0x40f809  jalr        $v0
label_45f5a8:
    if (ctx->pc == 0x45F5A8u) {
        ctx->pc = 0x45F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5A4u;
        // 0x45f5a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F5ACu;
        goto label_45f5ac;
    }
    ctx->pc = 0x45F5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45F5ACu);
        ctx->pc = 0x45F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5A4u;
        // 0x45f5a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F5A4u, 0x45F5ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F5ACu;
label_45f5ac:
    // 0x45f5ac: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x45f5acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_45f5b0:
    // 0x45f5b0: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_45f5b4:
    if (ctx->pc == 0x45F5B4u) {
        ctx->pc = 0x45F5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5B0u;
        // 0x45f5b4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F5B8u;
        goto label_45f5b8;
    }
    ctx->pc = 0x45F5B0u;
    {
        const bool branch_taken_0x45f5b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45F5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5B0u;
        // 0x45f5b4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f5b0) {
            ctx->pc = 0x45F640u;
            goto label_45f640;
        }
    }
    ctx->pc = 0x45F5B8u;
label_45f5b8:
    // 0x45f5b8: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x45f5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45f5bc:
    // 0x45f5bc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45f5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45f5c0:
    // 0x45f5c0: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x45f5c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_45f5c4:
    // 0x45f5c4: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x45f5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_45f5c8:
    // 0x45f5c8: 0x40f809  jalr        $v0
label_45f5cc:
    if (ctx->pc == 0x45F5CCu) {
        ctx->pc = 0x45F5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5C8u;
        // 0x45f5cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F5D0u;
        goto label_45f5d0;
    }
    ctx->pc = 0x45F5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45F5D0u);
        ctx->pc = 0x45F5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5C8u;
        // 0x45f5cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F5C8u, 0x45F5D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F5D0u;
label_45f5d0:
    // 0x45f5d0: 0xc1169d8  jal         func_45A760
label_45f5d4:
    if (ctx->pc == 0x45F5D4u) {
        ctx->pc = 0x45F5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5D0u;
        // 0x45f5d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F5D8u;
        goto label_45f5d8;
    }
    ctx->pc = 0x45F5D0u;
    SET_GPR_U32(ctx, 31, 0x45F5D8u);
    ctx->pc = 0x45F5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F5D0u;
    // 0x45f5d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A760u, 0x45F5D0u, 0x45F5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F5D8u;
label_45f5d8:
    // 0x45f5d8: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_45f5dc:
    if (ctx->pc == 0x45F5DCu) {
        ctx->pc = 0x45F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5D8u;
        // 0x45f5dc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F5E0u;
        goto label_45f5e0;
    }
    ctx->pc = 0x45F5D8u;
    {
        const bool branch_taken_0x45f5d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5D8u;
        // 0x45f5dc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f5d8) {
            ctx->pc = 0x45F640u;
            goto label_45f640;
        }
    }
    ctx->pc = 0x45F5E0u;
label_45f5e0:
    // 0x45f5e0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x45f5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45f5e4:
    // 0x45f5e4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x45f5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_45f5e8:
    // 0x45f5e8: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x45f5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_45f5ec:
    // 0x45f5ec: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x45f5ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_45f5f0:
    // 0x45f5f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45f5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45f5f4:
    // 0x45f5f4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x45f5f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_45f5f8:
    // 0x45f5f8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x45f5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_45f5fc:
    // 0x45f5fc: 0x40f809  jalr        $v0
label_45f600:
    if (ctx->pc == 0x45F600u) {
        ctx->pc = 0x45F600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5FCu;
        // 0x45f600: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F604u;
        goto label_45f604;
    }
    ctx->pc = 0x45F5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45F604u);
        ctx->pc = 0x45F600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F5FCu;
        // 0x45f600: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F5FCu, 0x45F604u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F604u;
label_45f604:
    // 0x45f604: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_45f608:
    if (ctx->pc == 0x45F608u) {
        ctx->pc = 0x45F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F604u;
        // 0x45f608: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F60Cu;
        goto label_45f60c;
    }
    ctx->pc = 0x45F604u;
    {
        const bool branch_taken_0x45f604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45f604) {
            ctx->pc = 0x45F608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F604u;
            // 0x45f608: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F640u;
            goto label_45f640;
        }
    }
    ctx->pc = 0x45F60Cu;
label_45f60c:
    // 0x45f60c: 0xc0fef80  jal         func_3FBE00
label_45f610:
    if (ctx->pc == 0x45F610u) {
        ctx->pc = 0x45F614u;
        goto label_45f614;
    }
    ctx->pc = 0x45F60Cu;
    SET_GPR_U32(ctx, 31, 0x45F614u);
    ctx->pc = 0x3FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE00u, 0x45F60Cu, 0x45F614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F614u;
label_45f614:
    // 0x45f614: 0xc0ff02c  jal         func_3FC0B0
label_45f618:
    if (ctx->pc == 0x45F618u) {
        ctx->pc = 0x45F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F614u;
        // 0x45f618: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F61Cu;
        goto label_45f61c;
    }
    ctx->pc = 0x45F614u;
    SET_GPR_U32(ctx, 31, 0x45F61Cu);
    ctx->pc = 0x45F618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F614u;
    // 0x45f618: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC0B0u, 0x45F614u, 0x45F61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F61Cu;
label_45f61c:
    // 0x45f61c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x45f61cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
label_45f620:
    // 0x45f620: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_45f624:
    if (ctx->pc == 0x45F624u) {
        ctx->pc = 0x45F624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F620u;
        // 0x45f624: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F628u;
        goto label_45f628;
    }
    ctx->pc = 0x45F620u;
    {
        const bool branch_taken_0x45f620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45f620) {
            ctx->pc = 0x45F624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F620u;
            // 0x45f624: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F640u;
            goto label_45f640;
        }
    }
    ctx->pc = 0x45F628u;
label_45f628:
    // 0x45f628: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x45f628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45f62c:
    // 0x45f62c: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x45f62cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_45f630:
    // 0x45f630: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x45f630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_45f634:
    // 0x45f634: 0x60f809  jalr        $v1
label_45f638:
    if (ctx->pc == 0x45F638u) {
        ctx->pc = 0x45F638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F634u;
        // 0x45f638: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F63Cu;
        goto label_45f63c;
    }
    ctx->pc = 0x45F634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45F63Cu);
        ctx->pc = 0x45F638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F634u;
        // 0x45f638: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F634u, 0x45F63Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F63Cu;
label_45f63c:
    // 0x45f63c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45f63cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45f640:
    // 0x45f640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45f644:
    // 0x45f644: 0x3e00008  jr          $ra
label_45f648:
    if (ctx->pc == 0x45F648u) {
        ctx->pc = 0x45F648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F644u;
        // 0x45f648: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F64Cu;
        goto label_45f64c;
    }
    ctx->pc = 0x45F644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F644u;
        // 0x45f648: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F64Cu;
label_45f64c:
    // 0x45f64c: 0x0  nop
    ctx->pc = 0x45f64cu;
    // NOP
label_45f650:
    // 0x45f650: 0x3e00008  jr          $ra
label_45f654:
    if (ctx->pc == 0x45F654u) {
        ctx->pc = 0x45F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F650u;
        // 0x45f654: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F658u;
        goto label_45f658;
    }
    ctx->pc = 0x45F650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F650u;
        // 0x45f654: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F658u;
label_45f658:
    // 0x45f658: 0x3e00008  jr          $ra
label_45f65c:
    if (ctx->pc == 0x45F65Cu) {
        ctx->pc = 0x45F660u;
        goto label_45f660;
    }
    ctx->pc = 0x45F658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F660u;
label_45f660:
    // 0x45f660: 0x3e00008  jr          $ra
label_45f664:
    if (ctx->pc == 0x45F664u) {
        ctx->pc = 0x45F668u;
        goto label_fallthrough_0x45f660;
    }
    ctx->pc = 0x45F660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45f660:
    ctx->pc = 0x45F668u;
}
