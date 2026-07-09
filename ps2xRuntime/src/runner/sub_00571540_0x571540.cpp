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

// Function: sub_00571540
// Address: 0x571540 - 0x5717f0
void sub_00571540_0x571540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00571540_0x571540");
#endif

    switch (ctx->pc) {
        case 0x571558u: goto label_571558;
        case 0x571560u: goto label_571560;
        case 0x571578u: goto label_571578;
        case 0x5715bcu: goto label_5715bc;
        case 0x5715ccu: goto label_5715cc;
        case 0x5715e4u: goto label_5715e4;
        case 0x5715f4u: goto label_5715f4;
        case 0x57160cu: goto label_57160c;
        case 0x571614u: goto label_571614;
        case 0x571620u: goto label_571620;
        case 0x571628u: goto label_571628;
        case 0x571634u: goto label_571634;
        case 0x571644u: goto label_571644;
        case 0x571658u: goto label_571658;
        case 0x571668u: goto label_571668;
        case 0x57167cu: goto label_57167c;
        case 0x57168cu: goto label_57168c;
        case 0x5716a0u: goto label_5716a0;
        case 0x5716b0u: goto label_5716b0;
        case 0x5716c4u: goto label_5716c4;
        case 0x5716d4u: goto label_5716d4;
        case 0x5716e8u: goto label_5716e8;
        case 0x5716f8u: goto label_5716f8;
        case 0x57170cu: goto label_57170c;
        case 0x57171cu: goto label_57171c;
        case 0x571730u: goto label_571730;
        case 0x571740u: goto label_571740;
        case 0x571758u: goto label_571758;
        case 0x571768u: goto label_571768;
        case 0x571780u: goto label_571780;
        case 0x571790u: goto label_571790;
        case 0x5717a4u: goto label_5717a4;
        case 0x5717bcu: goto label_5717bc;
        case 0x5717d8u: goto label_5717d8;
        default: break;
    }

    ctx->pc = 0x571540u;

    // 0x571540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x571540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x571544: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x571544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x571548: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x571548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57154c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57154cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x571550: 0xc159a50  jal         func_566940
    ctx->pc = 0x571550u;
    SET_GPR_U32(ctx, 31, 0x571558u);
    ctx->pc = 0x566940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x566940u, 0x571550u, 0x571558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571558u;
label_571558:
    // 0x571558: 0xc15709a  jal         func_55C268
    ctx->pc = 0x571558u;
    SET_GPR_U32(ctx, 31, 0x571560u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x571558u, 0x571560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571560u;
label_571560:
    // 0x571560: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x571560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x571564: 0x1443009d  bne         $v0, $v1, . + 4 + (0x9D << 2)
    ctx->pc = 0x571564u;
    {
        const bool branch_taken_0x571564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x571568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571564u;
        // 0x571568: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571564) {
            ctx->pc = 0x5717DCu;
            goto label_5717dc;
        }
    }
    ctx->pc = 0x57156Cu;
    // 0x57156c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x57156cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571570: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x571570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x571574: 0x0  nop
    ctx->pc = 0x571574u;
    // NOP
label_571578:
    // 0x571578: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x571578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x57157c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x57157cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x571580: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x571580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x571584: 0x8c630104  lw          $v1, 0x104($v1)
    ctx->pc = 0x571584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x571588: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x571588u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x57158c: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x57158Cu;
    {
        const bool branch_taken_0x57158c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x571590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57158Cu;
        // 0x571590: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57158c) {
            ctx->pc = 0x5717A4u;
            goto label_5717a4;
        }
    }
    ctx->pc = 0x571594u;
    // 0x571594: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x571594u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x571598: 0x24426e60  addiu       $v0, $v0, 0x6E60
    ctx->pc = 0x571598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28256));
    // 0x57159c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x57159cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5715a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5715a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5715a4: 0x800008  jr          $a0
    ctx->pc = 0x5715A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5715ACu: goto label_5715ac;
            case 0x57163Cu: goto label_57163c;
            case 0x571660u: goto label_571660;
            case 0x571684u: goto label_571684;
            case 0x5716A8u: goto label_5716a8;
            case 0x5716CCu: goto label_5716cc;
            case 0x5716F0u: goto label_5716f0;
            case 0x571714u: goto label_571714;
            case 0x571738u: goto label_571738;
            case 0x571760u: goto label_571760;
            case 0x571788u: goto label_571788;
            case 0x5717A4u: goto label_5717a4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5715A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5715ACu;
label_5715ac:
    // 0x5715ac: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x5715acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x5715b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5715b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5715b4: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5715B4u;
    SET_GPR_U32(ctx, 31, 0x5715BCu);
    ctx->pc = 0x5715B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5715B4u;
    // 0x5715b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5715B4u, 0x5715BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5715BCu;
label_5715bc:
    // 0x5715bc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5715BCu;
    {
        const bool branch_taken_0x5715bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5715bc) {
            ctx->pc = 0x5715ECu;
            goto label_5715ec;
        }
    }
    ctx->pc = 0x5715C4u;
    // 0x5715c4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5715C4u;
    SET_GPR_U32(ctx, 31, 0x5715CCu);
    ctx->pc = 0x5715C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5715C4u;
    // 0x5715c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5715C4u, 0x5715CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5715CCu;
label_5715cc:
    // 0x5715cc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5715ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5715d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5715d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5715d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5715d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5715d8: 0x24060096  addiu       $a2, $zero, 0x96
    ctx->pc = 0x5715d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x5715dc: 0xc15b94a  jal         func_56E528
    ctx->pc = 0x5715DCu;
    SET_GPR_U32(ctx, 31, 0x5715E4u);
    ctx->pc = 0x5715E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5715DCu;
    // 0x5715e0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56E528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E528u, 0x5715DCu, 0x5715E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5715E4u;
label_5715e4:
    // 0x5715e4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5715E4u;
    {
        const bool branch_taken_0x5715e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5715e4) {
            ctx->pc = 0x57160Cu;
            goto label_57160c;
        }
    }
    ctx->pc = 0x5715ECu;
label_5715ec:
    // 0x5715ec: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5715ECu;
    SET_GPR_U32(ctx, 31, 0x5715F4u);
    ctx->pc = 0x5715F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5715ECu;
    // 0x5715f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5715ECu, 0x5715F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5715F4u;
label_5715f4:
    // 0x5715f4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5715f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5715f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5715f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5715fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5715fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571600: 0x24060097  addiu       $a2, $zero, 0x97
    ctx->pc = 0x571600u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    // 0x571604: 0xc15b94a  jal         func_56E528
    ctx->pc = 0x571604u;
    SET_GPR_U32(ctx, 31, 0x57160Cu);
    ctx->pc = 0x571608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571604u;
    // 0x571608: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56E528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E528u, 0x571604u, 0x57160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57160Cu;
label_57160c:
    // 0x57160c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x57160Cu;
    SET_GPR_U32(ctx, 31, 0x571614u);
    ctx->pc = 0x571610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57160Cu;
    // 0x571610: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x57160Cu, 0x571614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571614u;
label_571614:
    // 0x571614: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x571614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571618: 0xc15bc46  jal         func_56F118
    ctx->pc = 0x571618u;
    SET_GPR_U32(ctx, 31, 0x571620u);
    ctx->pc = 0x57161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571618u;
    // 0x57161c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56F118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56F118u, 0x571618u, 0x571620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571620u;
label_571620:
    // 0x571620: 0xc159f26  jal         func_567C98
    ctx->pc = 0x571620u;
    SET_GPR_U32(ctx, 31, 0x571628u);
    ctx->pc = 0x571624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571620u;
    // 0x571624: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x571620u, 0x571628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571628u;
label_571628:
    // 0x571628: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x571628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57162c: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x57162Cu;
    SET_GPR_U32(ctx, 31, 0x571634u);
    ctx->pc = 0x571630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57162Cu;
    // 0x571630: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x57162Cu, 0x571634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571634u;
label_571634:
    // 0x571634: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x571634u;
    {
        const bool branch_taken_0x571634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571634u;
        // 0x571638: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571634) {
            ctx->pc = 0x5717A8u;
            goto label_5717a8;
        }
    }
    ctx->pc = 0x57163Cu;
label_57163c:
    // 0x57163c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x57163Cu;
    SET_GPR_U32(ctx, 31, 0x571644u);
    ctx->pc = 0x571640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57163Cu;
    // 0x571640: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x57163Cu, 0x571644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571644u;
label_571644:
    // 0x571644: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x571644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x571648: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x571648u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x57164c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x57164cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571650: 0xc15abe6  jal         func_56AF98
    ctx->pc = 0x571650u;
    SET_GPR_U32(ctx, 31, 0x571658u);
    ctx->pc = 0x571654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571650u;
    // 0x571654: 0x2405006a  addiu       $a1, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56AF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56AF98u, 0x571650u, 0x571658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571658u;
label_571658:
    // 0x571658: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x571658u;
    {
        const bool branch_taken_0x571658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571658u;
        // 0x57165c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571658) {
            ctx->pc = 0x5717A8u;
            goto label_5717a8;
        }
    }
    ctx->pc = 0x571660u;
label_571660:
    // 0x571660: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x571660u;
    SET_GPR_U32(ctx, 31, 0x571668u);
    ctx->pc = 0x571664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571660u;
    // 0x571664: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x571660u, 0x571668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571668u;
label_571668:
    // 0x571668: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x571668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x57166c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x57166cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x571670: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x571670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571674: 0xc15ae34  jal         func_56B8D0
    ctx->pc = 0x571674u;
    SET_GPR_U32(ctx, 31, 0x57167Cu);
    ctx->pc = 0x571678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571674u;
    // 0x571678: 0x2405006a  addiu       $a1, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56B8D0u, 0x571674u, 0x57167Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57167Cu;
label_57167c:
    // 0x57167c: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x57167Cu;
    {
        const bool branch_taken_0x57167c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57167Cu;
        // 0x571680: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57167c) {
            ctx->pc = 0x5717A8u;
            goto label_5717a8;
        }
    }
    ctx->pc = 0x571684u;
label_571684:
    // 0x571684: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x571684u;
    SET_GPR_U32(ctx, 31, 0x57168Cu);
    ctx->pc = 0x571688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571684u;
    // 0x571688: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x571684u, 0x57168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57168Cu;
label_57168c:
    // 0x57168c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57168cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x571690: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x571690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x571694: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x571694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571698: 0xc15aef2  jal         func_56BBC8
    ctx->pc = 0x571698u;
    SET_GPR_U32(ctx, 31, 0x5716A0u);
    ctx->pc = 0x57169Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571698u;
    // 0x57169c: 0x2405006a  addiu       $a1, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56BBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56BBC8u, 0x571698u, 0x5716A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5716A0u;
label_5716a0:
    // 0x5716a0: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x5716A0u;
    {
        const bool branch_taken_0x5716a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5716A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5716A0u;
        // 0x5716a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5716a0) {
            ctx->pc = 0x5717A8u;
            goto label_5717a8;
        }
    }
    ctx->pc = 0x5716A8u;
label_5716a8:
    // 0x5716a8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5716A8u;
    SET_GPR_U32(ctx, 31, 0x5716B0u);
    ctx->pc = 0x5716ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5716A8u;
    // 0x5716ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5716A8u, 0x5716B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5716B0u;
label_5716b0:
    // 0x5716b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5716b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5716b4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5716b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5716b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5716b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5716bc: 0xc15af60  jal         func_56BD80
    ctx->pc = 0x5716BCu;
    SET_GPR_U32(ctx, 31, 0x5716C4u);
    ctx->pc = 0x5716C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5716BCu;
    // 0x5716c0: 0x24050072  addiu       $a1, $zero, 0x72 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56BD80u, 0x5716BCu, 0x5716C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5716C4u;
label_5716c4:
    // 0x5716c4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x5716C4u;
    {
        const bool branch_taken_0x5716c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5716C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5716C4u;
        // 0x5716c8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5716c4) {
            ctx->pc = 0x5717A8u;
            goto label_5717a8;
        }
    }
    ctx->pc = 0x5716CCu;
label_5716cc:
    // 0x5716cc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5716CCu;
    SET_GPR_U32(ctx, 31, 0x5716D4u);
    ctx->pc = 0x5716D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5716CCu;
    // 0x5716d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5716CCu, 0x5716D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5716D4u;
label_5716d4:
    // 0x5716d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5716d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5716d8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5716d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5716dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5716dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5716e0: 0xc15b01e  jal         func_56C078
    ctx->pc = 0x5716E0u;
    SET_GPR_U32(ctx, 31, 0x5716E8u);
    ctx->pc = 0x5716E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5716E0u;
    // 0x5716e4: 0x24050072  addiu       $a1, $zero, 0x72 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56C078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56C078u, 0x5716E0u, 0x5716E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5716E8u;
label_5716e8:
    // 0x5716e8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x5716E8u;
    {
        const bool branch_taken_0x5716e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5716ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5716E8u;
        // 0x5716ec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5716e8) {
            ctx->pc = 0x5717A8u;
            goto label_5717a8;
        }
    }
    ctx->pc = 0x5716F0u;
label_5716f0:
    // 0x5716f0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5716F0u;
    SET_GPR_U32(ctx, 31, 0x5716F8u);
    ctx->pc = 0x5716F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5716F0u;
    // 0x5716f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5716F0u, 0x5716F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5716F8u;
label_5716f8:
    // 0x5716f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5716f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5716fc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5716fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x571700: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x571700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571704: 0xc15b144  jal         func_56C510
    ctx->pc = 0x571704u;
    SET_GPR_U32(ctx, 31, 0x57170Cu);
    ctx->pc = 0x571708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571704u;
    // 0x571708: 0x2405008e  addiu       $a1, $zero, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56C510u, 0x571704u, 0x57170Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57170Cu;
label_57170c:
    // 0x57170c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x57170Cu;
    {
        const bool branch_taken_0x57170c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57170Cu;
        // 0x571710: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57170c) {
            ctx->pc = 0x5717A8u;
            goto label_5717a8;
        }
    }
    ctx->pc = 0x571714u;
label_571714:
    // 0x571714: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x571714u;
    SET_GPR_U32(ctx, 31, 0x57171Cu);
    ctx->pc = 0x571718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571714u;
    // 0x571718: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x571714u, 0x57171Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57171Cu;
label_57171c:
    // 0x57171c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57171cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x571720: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x571720u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x571724: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x571724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571728: 0xc15b3f2  jal         func_56CFC8
    ctx->pc = 0x571728u;
    SET_GPR_U32(ctx, 31, 0x571730u);
    ctx->pc = 0x57172Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571728u;
    // 0x57172c: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56CFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56CFC8u, 0x571728u, 0x571730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571730u;
label_571730:
    // 0x571730: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x571730u;
    {
        const bool branch_taken_0x571730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571730u;
        // 0x571734: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571730) {
            ctx->pc = 0x5717A8u;
            goto label_5717a8;
        }
    }
    ctx->pc = 0x571738u;
label_571738:
    // 0x571738: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x571738u;
    SET_GPR_U32(ctx, 31, 0x571740u);
    ctx->pc = 0x57173Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571738u;
    // 0x57173c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x571738u, 0x571740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571740u;
label_571740:
    // 0x571740: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x571740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x571744: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x571744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x571748: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x571748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57174c: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x57174cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x571750: 0xc15b29a  jal         func_56CA68
    ctx->pc = 0x571750u;
    SET_GPR_U32(ctx, 31, 0x571758u);
    ctx->pc = 0x571754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571750u;
    // 0x571754: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56CA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56CA68u, 0x571750u, 0x571758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571758u;
label_571758:
    // 0x571758: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x571758u;
    {
        const bool branch_taken_0x571758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571758u;
        // 0x57175c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571758) {
            ctx->pc = 0x5717A8u;
            goto label_5717a8;
        }
    }
    ctx->pc = 0x571760u;
label_571760:
    // 0x571760: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x571760u;
    SET_GPR_U32(ctx, 31, 0x571768u);
    ctx->pc = 0x571764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571760u;
    // 0x571764: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x571760u, 0x571768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571768u;
label_571768:
    // 0x571768: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x571768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x57176c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x57176cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x571770: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x571770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571774: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x571774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x571778: 0xc15b29a  jal         func_56CA68
    ctx->pc = 0x571778u;
    SET_GPR_U32(ctx, 31, 0x571780u);
    ctx->pc = 0x57177Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571778u;
    // 0x57177c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56CA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56CA68u, 0x571778u, 0x571780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571780u;
label_571780:
    // 0x571780: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x571780u;
    {
        const bool branch_taken_0x571780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571780u;
        // 0x571784: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571780) {
            ctx->pc = 0x5717A8u;
            goto label_5717a8;
        }
    }
    ctx->pc = 0x571788u;
label_571788:
    // 0x571788: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x571788u;
    SET_GPR_U32(ctx, 31, 0x571790u);
    ctx->pc = 0x57178Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571788u;
    // 0x57178c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x571788u, 0x571790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571790u;
label_571790:
    // 0x571790: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x571790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x571794: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x571794u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x571798: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x571798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57179c: 0xc15b46a  jal         func_56D1A8
    ctx->pc = 0x57179Cu;
    SET_GPR_U32(ctx, 31, 0x5717A4u);
    ctx->pc = 0x5717A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57179Cu;
    // 0x5717a0: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56D1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56D1A8u, 0x57179Cu, 0x5717A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5717A4u;
label_5717a4:
    // 0x5717a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5717a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5717a8:
    // 0x5717a8: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x5717a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5717ac: 0x1440ff72  bnez        $v0, . + 4 + (-0x8E << 2)
    ctx->pc = 0x5717ACu;
    {
        const bool branch_taken_0x5717ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5717B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5717ACu;
        // 0x5717b0: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5717ac) {
            ctx->pc = 0x571578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_571578;
        }
    }
    ctx->pc = 0x5717B4u;
    // 0x5717b4: 0xc15c660  jal         func_571980
    ctx->pc = 0x5717B4u;
    SET_GPR_U32(ctx, 31, 0x5717BCu);
    ctx->pc = 0x571980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571980u, 0x5717B4u, 0x5717BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5717BCu;
label_5717bc:
    // 0x5717bc: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5717bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5717c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5717c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5717c4: 0x9043029a  lbu         $v1, 0x29A($v0)
    ctx->pc = 0x5717c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 666)));
    // 0x5717c8: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5717C8u;
    {
        const bool branch_taken_0x5717c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5717CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5717C8u;
        // 0x5717cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5717c8) {
            ctx->pc = 0x5717DCu;
            goto label_5717dc;
        }
    }
    ctx->pc = 0x5717D0u;
    // 0x5717d0: 0xc159e46  jal         func_567918
    ctx->pc = 0x5717D0u;
    SET_GPR_U32(ctx, 31, 0x5717D8u);
    ctx->pc = 0x567918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567918u, 0x5717D0u, 0x5717D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5717D8u;
label_5717d8:
    // 0x5717d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5717d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5717dc:
    // 0x5717dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5717dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5717e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5717e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5717e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5717E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5717E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5717E4u;
        // 0x5717e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5717E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5717ECu;
    // 0x5717ec: 0x0  nop
    ctx->pc = 0x5717ecu;
    // NOP
}
