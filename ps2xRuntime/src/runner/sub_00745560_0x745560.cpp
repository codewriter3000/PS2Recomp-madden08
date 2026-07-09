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

// Function: sub_00745560
// Address: 0x745560 - 0x745730
void sub_00745560_0x745560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00745560_0x745560");
#endif

    switch (ctx->pc) {
        case 0x745598u: goto label_745598;
        case 0x7455b8u: goto label_7455b8;
        case 0x7455ecu: goto label_7455ec;
        case 0x745600u: goto label_745600;
        case 0x745614u: goto label_745614;
        case 0x74562cu: goto label_74562c;
        case 0x745644u: goto label_745644;
        case 0x745654u: goto label_745654;
        case 0x745674u: goto label_745674;
        case 0x7456a8u: goto label_7456a8;
        case 0x7456bcu: goto label_7456bc;
        case 0x7456d0u: goto label_7456d0;
        case 0x745714u: goto label_745714;
        case 0x745724u: goto label_745724;
        default: break;
    }

    ctx->pc = 0x745560u;

    // 0x745560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x745560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x745564: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x745564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x745568: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x745568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x74556c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74556cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x745570: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x745570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745574: 0x8e020e50  lw          $v0, 0xE50($s0)
    ctx->pc = 0x745574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3664)));
    // 0x745578: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x745578u;
    {
        const bool branch_taken_0x745578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x74557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745578u;
        // 0x74557c: 0x2442fffe  addiu       $v0, $v0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745578) {
            ctx->pc = 0x7455A0u;
            goto label_7455a0;
        }
    }
    ctx->pc = 0x745580u;
    // 0x745580: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x745580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x745584: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x745584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x745588: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x745588u;
    {
        const bool branch_taken_0x745588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x745588) {
            ctx->pc = 0x74558Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x745588u;
            // 0x74558c: 0x8e020e50  lw          $v0, 0xE50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3664)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74559Cu;
            goto label_74559c;
        }
    }
    ctx->pc = 0x745590u;
    // 0x745590: 0xc1d14a2  jal         func_745288
    ctx->pc = 0x745590u;
    SET_GPR_U32(ctx, 31, 0x745598u);
    ctx->pc = 0x745594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745590u;
    // 0x745594: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745288u, 0x745590u, 0x745598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745598u;
label_745598:
    // 0x745598: 0x8e020e50  lw          $v0, 0xE50($s0)
    ctx->pc = 0x745598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3664)));
label_74559c:
    // 0x74559c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x74559cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_7455a0:
    // 0x7455a0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7455a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7455a4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7455A4u;
    {
        const bool branch_taken_0x7455a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7455A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7455A4u;
        // 0x7455a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7455a4) {
            ctx->pc = 0x745614u;
            goto label_745614;
        }
    }
    ctx->pc = 0x7455ACu;
    // 0x7455ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7455acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7455b0: 0xc1d0a64  jal         func_742990
    ctx->pc = 0x7455B0u;
    SET_GPR_U32(ctx, 31, 0x7455B8u);
    ctx->pc = 0x7455B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7455B0u;
    // 0x7455b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742990u, 0x7455B0u, 0x7455B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7455B8u;
label_7455b8:
    // 0x7455b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7455b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7455bc: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x7455bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x7455c0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7455C0u;
    {
        const bool branch_taken_0x7455c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7455C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7455C0u;
        // 0x7455c4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7455c0) {
            ctx->pc = 0x745614u;
            goto label_745614;
        }
    }
    ctx->pc = 0x7455C8u;
    // 0x7455c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7455c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7455cc: 0x2442ad70  addiu       $v0, $v0, -0x5290
    ctx->pc = 0x7455ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946160));
    // 0x7455d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7455d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7455d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7455d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7455d8: 0x800008  jr          $a0
    ctx->pc = 0x7455D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7455E0u: goto label_7455e0;
            case 0x7455F4u: goto label_7455f4;
            case 0x745608u: goto label_745608;
            case 0x745614u: goto label_745614;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7455D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7455E0u;
label_7455e0:
    // 0x7455e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7455e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7455e4: 0xc1d14a2  jal         func_745288
    ctx->pc = 0x7455E4u;
    SET_GPR_U32(ctx, 31, 0x7455ECu);
    ctx->pc = 0x7455E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7455E4u;
    // 0x7455e8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745288u, 0x7455E4u, 0x7455ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7455ECu;
label_7455ec:
    // 0x7455ec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7455ECu;
    {
        const bool branch_taken_0x7455ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7455F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7455ECu;
        // 0x7455f0: 0x8e030e50  lw          $v1, 0xE50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7455ec) {
            ctx->pc = 0x745618u;
            goto label_745618;
        }
    }
    ctx->pc = 0x7455F4u;
label_7455f4:
    // 0x7455f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7455f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7455f8: 0xc1d14a2  jal         func_745288
    ctx->pc = 0x7455F8u;
    SET_GPR_U32(ctx, 31, 0x745600u);
    ctx->pc = 0x7455FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7455F8u;
    // 0x7455fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745288u, 0x7455F8u, 0x745600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745600u;
label_745600:
    // 0x745600: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x745600u;
    {
        const bool branch_taken_0x745600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745600u;
        // 0x745604: 0x8e030e50  lw          $v1, 0xE50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745600) {
            ctx->pc = 0x745618u;
            goto label_745618;
        }
    }
    ctx->pc = 0x745608u;
label_745608:
    // 0x745608: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x745608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74560c: 0xc1d14a2  jal         func_745288
    ctx->pc = 0x74560Cu;
    SET_GPR_U32(ctx, 31, 0x745614u);
    ctx->pc = 0x745610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74560Cu;
    // 0x745610: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745288u, 0x74560Cu, 0x745614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745614u;
label_745614:
    // 0x745614: 0x8e030e50  lw          $v1, 0xE50($s0)
    ctx->pc = 0x745614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3664)));
label_745618:
    // 0x745618: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x745618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x74561c: 0x5462000e  bnel        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x74561Cu;
    {
        const bool branch_taken_0x74561c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x74561c) {
            ctx->pc = 0x745620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74561Cu;
            // 0x745620: 0x8e030e50  lw          $v1, 0xE50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3664)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x745658u;
            goto label_745658;
        }
    }
    ctx->pc = 0x745624u;
    // 0x745624: 0xc1d14fa  jal         func_7453E8
    ctx->pc = 0x745624u;
    SET_GPR_U32(ctx, 31, 0x74562Cu);
    ctx->pc = 0x745628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745624u;
    // 0x745628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7453E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7453E8u, 0x745624u, 0x74562Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74562Cu;
label_74562c:
    // 0x74562c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x74562Cu;
    {
        const bool branch_taken_0x74562c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74562Cu;
        // 0x745630: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74562c) {
            ctx->pc = 0x745654u;
            goto label_745654;
        }
    }
    ctx->pc = 0x745634u;
    // 0x745634: 0x8e050e58  lw          $a1, 0xE58($s0)
    ctx->pc = 0x745634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3672)));
    // 0x745638: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x745638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74563c: 0xc1d09d4  jal         func_742750
    ctx->pc = 0x74563Cu;
    SET_GPR_U32(ctx, 31, 0x745644u);
    ctx->pc = 0x745640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74563Cu;
    // 0x745640: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742750u, 0x74563Cu, 0x745644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745644u;
label_745644:
    // 0x745644: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x745644u;
    {
        const bool branch_taken_0x745644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745644u;
        // 0x745648: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745644) {
            ctx->pc = 0x745654u;
            goto label_745654;
        }
    }
    ctx->pc = 0x74564Cu;
    // 0x74564c: 0xc1d14a2  jal         func_745288
    ctx->pc = 0x74564Cu;
    SET_GPR_U32(ctx, 31, 0x745654u);
    ctx->pc = 0x745650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74564Cu;
    // 0x745650: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745288u, 0x74564Cu, 0x745654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745654u;
label_745654:
    // 0x745654: 0x8e030e50  lw          $v1, 0xE50($s0)
    ctx->pc = 0x745654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3664)));
label_745658:
    // 0x745658: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x745658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x74565c: 0x5462001d  bnel        $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x74565Cu;
    {
        const bool branch_taken_0x74565c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x74565c) {
            ctx->pc = 0x745660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74565Cu;
            // 0x745660: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7456D4u;
            goto label_7456d4;
        }
    }
    ctx->pc = 0x745664u;
    // 0x745664: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x745664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745668: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x745668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74566c: 0xc1d0a64  jal         func_742990
    ctx->pc = 0x74566Cu;
    SET_GPR_U32(ctx, 31, 0x745674u);
    ctx->pc = 0x745670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74566Cu;
    // 0x745670: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742990u, 0x74566Cu, 0x745674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745674u;
label_745674:
    // 0x745674: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x745674u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745678: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x745678u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x74567c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x74567Cu;
    {
        const bool branch_taken_0x74567c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74567Cu;
        // 0x745680: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74567c) {
            ctx->pc = 0x7456D0u;
            goto label_7456d0;
        }
    }
    ctx->pc = 0x745684u;
    // 0x745684: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x745684u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x745688: 0x2442ad90  addiu       $v0, $v0, -0x5270
    ctx->pc = 0x745688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946192));
    // 0x74568c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74568cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x745690: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x745690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x745694: 0x800008  jr          $a0
    ctx->pc = 0x745694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x74569Cu: goto label_74569c;
            case 0x7456B0u: goto label_7456b0;
            case 0x7456C4u: goto label_7456c4;
            case 0x7456D0u: goto label_7456d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745694u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x74569Cu;
label_74569c:
    // 0x74569c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x74569cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7456a0: 0xc1d14a2  jal         func_745288
    ctx->pc = 0x7456A0u;
    SET_GPR_U32(ctx, 31, 0x7456A8u);
    ctx->pc = 0x7456A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7456A0u;
    // 0x7456a4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745288u, 0x7456A0u, 0x7456A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7456A8u;
label_7456a8:
    // 0x7456a8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7456A8u;
    {
        const bool branch_taken_0x7456a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7456ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7456A8u;
        // 0x7456ac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7456a8) {
            ctx->pc = 0x7456D4u;
            goto label_7456d4;
        }
    }
    ctx->pc = 0x7456B0u;
label_7456b0:
    // 0x7456b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7456b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7456b4: 0xc1d14a2  jal         func_745288
    ctx->pc = 0x7456B4u;
    SET_GPR_U32(ctx, 31, 0x7456BCu);
    ctx->pc = 0x7456B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7456B4u;
    // 0x7456b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745288u, 0x7456B4u, 0x7456BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7456BCu;
label_7456bc:
    // 0x7456bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7456BCu;
    {
        const bool branch_taken_0x7456bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7456C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7456BCu;
        // 0x7456c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7456bc) {
            ctx->pc = 0x7456D4u;
            goto label_7456d4;
        }
    }
    ctx->pc = 0x7456C4u;
label_7456c4:
    // 0x7456c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7456c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7456c8: 0xc1d14a2  jal         func_745288
    ctx->pc = 0x7456C8u;
    SET_GPR_U32(ctx, 31, 0x7456D0u);
    ctx->pc = 0x7456CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7456C8u;
    // 0x7456cc: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745288u, 0x7456C8u, 0x7456D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7456D0u;
label_7456d0:
    // 0x7456d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7456d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7456d4:
    // 0x7456d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7456d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7456d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7456D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7456DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7456D8u;
        // 0x7456dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7456D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7456E0u;
    // 0x7456e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7456e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7456e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7456e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7456e8: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7456E8u;
    {
        const bool branch_taken_0x7456e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7456ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7456E8u;
        // 0x7456ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7456e8) {
            ctx->pc = 0x74570Cu;
            goto label_74570c;
        }
    }
    ctx->pc = 0x7456F0u;
    // 0x7456f0: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x7456f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x7456f4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7456F4u;
    {
        const bool branch_taken_0x7456f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7456F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7456F4u;
        // 0x7456f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7456f4) {
            ctx->pc = 0x745728u;
            goto label_745728;
        }
    }
    ctx->pc = 0x7456FCu;
    // 0x7456fc: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7456FCu;
    {
        const bool branch_taken_0x7456fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7456fc) {
            ctx->pc = 0x74571Cu;
            goto label_74571c;
        }
    }
    ctx->pc = 0x745704u;
    // 0x745704: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x745704u;
    {
        const bool branch_taken_0x745704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x745704) {
            ctx->pc = 0x745728u;
            goto label_745728;
        }
    }
    ctx->pc = 0x74570Cu;
label_74570c:
    // 0x74570c: 0xc1d15cc  jal         func_745730
    ctx->pc = 0x74570Cu;
    SET_GPR_U32(ctx, 31, 0x745714u);
    ctx->pc = 0x745710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74570Cu;
    // 0x745710: 0x8f84cd8c  lw          $a0, -0x3274($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745730u, 0x74570Cu, 0x745714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745714u;
label_745714:
    // 0x745714: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x745714u;
    {
        const bool branch_taken_0x745714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745714u;
        // 0x745718: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745714) {
            ctx->pc = 0x745728u;
            goto label_745728;
        }
    }
    ctx->pc = 0x74571Cu;
label_74571c:
    // 0x74571c: 0xc1d15e0  jal         func_745780
    ctx->pc = 0x74571Cu;
    SET_GPR_U32(ctx, 31, 0x745724u);
    ctx->pc = 0x745720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74571Cu;
    // 0x745720: 0x8f84cd8c  lw          $a0, -0x3274($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745780u, 0x74571Cu, 0x745724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745724u;
label_745724:
    // 0x745724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x745724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_745728:
    // 0x745728: 0x3e00008  jr          $ra
    ctx->pc = 0x745728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745728u;
        // 0x74572c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x745730u;
}
